#include <stdio.h>
#include <stdlib.h>

#define LIMIT 10

int numbers_are_distinct(int first, int second, int third, int fourth, int fifth, int sixth, int seventh, int eighth, int ninth)
{
    return first != second && first != third && first != fourth &&
           first != fifth && first != sixth && first != seventh &&
           first != eighth && first != ninth &&
           second != third && second != fourth && second != fifth &&
           second != sixth && second != seventh && second != eighth &&
           second != ninth &&
           third != fourth && third != fifth && third != sixth &&
           third != seventh && third != eighth && third != ninth &&
           fourth != fifth && fourth != sixth && fourth != seventh &&
           fourth != eighth && fourth != ninth &&
           fifth != sixth && fifth != seventh && fifth != eighth &&
           fifth != ninth &&
           sixth != seventh && sixth != eighth && sixth != ninth &&
           seventh != eighth && seventh != ninth &&
           eighth != ninth;
}

int sums_are_equal(int first, int second, int third, int fourth, int fifth, int sixth, int seventh, int eighth, int ninth)
{
    int top_row_sum = first + second + third;
    int middle_row_sum = fourth + fifth + sixth;
    int bottom_row_sum = seventh + eighth + ninth;

    if (top_row_sum != middle_row_sum || top_row_sum != bottom_row_sum)
    {
        return 0;
    }

    int left_column_sum = first + fourth + seventh;
    int middle_column_sum = second + fifth + eighth;
    int right_column_sum = third + sixth + ninth;

    if (top_row_sum != left_column_sum || top_row_sum != middle_column_sum || top_row_sum != right_column_sum)
    {
        return 0;
    }

    int top_left_bottom_right_sum = first + fifth + ninth;
    int top_right_bottom_left_sum = third + fifth + seventh;

    return top_row_sum == top_left_bottom_right_sum && top_row_sum == top_right_bottom_left_sum;
}

int main(void)
{
    int *squareNumbers = (int *)malloc(LIMIT * sizeof(int));
    if (squareNumbers == NULL)
    {
        printf("Failed to allocate memory for \"squareNumbers\"\n");
        return 1;
    }

    for (int i = 0; i < LIMIT; i++)
    {
        // squareNumbers[i] = (i + 1) * (i + 1);
        squareNumbers[i] = i + 1;
    }

    for (int first = 0; first < LIMIT; first++)
    {
        for (int second = 0; second < LIMIT; second++)
        {
            for (int third = 0; third < LIMIT; third++)
            {
                for (int fourth = 0; fourth < LIMIT; fourth++)
                {
                    for (int fifth = 0; fifth < LIMIT; fifth++)
                    {
                        for (int sixth = 0; sixth < LIMIT; sixth++)
                        {
                            for (int seventh = 0; seventh < LIMIT; seventh++)
                            {
                                for (int eighth = 0; eighth < LIMIT; eighth++)
                                {
                                    for (int ninth = 0; ninth < LIMIT; ninth++)
                                    {
                                        if (!numbers_are_distinct(squareNumbers[first], squareNumbers[second], squareNumbers[third], squareNumbers[fourth], squareNumbers[fifth], squareNumbers[sixth], squareNumbers[seventh], squareNumbers[eighth], squareNumbers[ninth]))
                                        {
                                            continue;
                                        }

                                        if (!sums_are_equal(squareNumbers[first], squareNumbers[second], squareNumbers[third], squareNumbers[fourth], squareNumbers[fifth], squareNumbers[sixth], squareNumbers[seventh], squareNumbers[eighth], squareNumbers[ninth]))
                                        {
                                            continue;
                                        }

                                        printf("Magic square found!\n");
                                        printf("\n\n%d %d %d\n%d %d %d\n%d %d %d\n\n", squareNumbers[first], squareNumbers[second], squareNumbers[third], squareNumbers[fourth], squareNumbers[fifth], squareNumbers[sixth], squareNumbers[seventh], squareNumbers[eighth], squareNumbers[ninth]);

                                        free(squareNumbers);

                                        return 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }

        printf("%d/%d\n", first + 1, LIMIT);
    }

    free(squareNumbers);

    return 0;
}