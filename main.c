#include <stdio.h>
#include <stdlib.h>

#define LIMIT 10

int numbers_are_distinct(int *numbers)
{
    for (int i = 0; i < LIMIT; i++)
    {
        for (int j = i + 1; j < LIMIT; j++)
        {
            if (numbers[i] == numbers[j])
            {
                return 0;
            }
        }
    }

    return 1;
}

int sums_are_equal(int *numbers)
{
    int top_row_sum = numbers[0] + numbers[1] + numbers[2];
    int middle_row_sum = numbers[3] + numbers[4] + numbers[5];
    int bottom_row_sum = numbers[6] + numbers[7] + numbers[8];

    if (top_row_sum != middle_row_sum || top_row_sum != bottom_row_sum)
    {
        return 0;
    }

    int left_column_sum = numbers[0] + numbers[3] + numbers[6];
    int middle_column_sum = numbers[1] + numbers[4] + numbers[7];
    int right_column_sum = numbers[2] + numbers[5] + numbers[8];

    if (top_row_sum != left_column_sum || top_row_sum != middle_column_sum || top_row_sum != right_column_sum)
    {
        return 0;
    }

    int top_left_bottom_right_sum = numbers[0] + numbers[4] + numbers[8];
    int top_right_bottom_left_sum = numbers[2] + numbers[4] + numbers[6];

    return top_row_sum == top_left_bottom_right_sum && top_row_sum == top_right_bottom_left_sum;
}

int main(void)
{
    int *squareNumbers = (int *)malloc(LIMIT * sizeof(int));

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
                                        int square[9] = {squareNumbers[first], squareNumbers[second], squareNumbers[third], squareNumbers[fourth], squareNumbers[fifth], squareNumbers[sixth], squareNumbers[seventh], squareNumbers[eighth], squareNumbers[ninth]};

                                        if (!numbers_are_distinct(square))
                                        {
                                            continue;
                                        }

                                        if (!sums_are_equal(square))
                                        {
                                            continue;
                                        }

                                        printf("Magic square found!\n");
                                        printf("\n\n%d %d %d\n%d %d %d\n%d %d %d\n\n", square[0], square[1], square[2], square[3], square[4], square[5], square[6], square[7], square[8]);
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

    return 0;
}