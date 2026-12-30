use std::process::exit;

fn numbers_are_distinct(square: &Square) -> bool {
    square.first != square.second
        && square.first != square.third
        && square.first != square.fourth
        && square.first != square.fifth
        && square.first != square.sixth
        && square.first != square.seventh
        && square.first != square.eighth
        && square.first != square.ninth
        && square.second != square.third
        && square.second != square.fourth
        && square.second != square.fifth
        && square.second != square.sixth
        && square.second != square.seventh
        && square.second != square.eighth
        && square.second != square.ninth
        && square.third != square.fourth
        && square.third != square.fifth
        && square.third != square.sixth
        && square.third != square.seventh
        && square.third != square.eighth
        && square.third != square.ninth
        && square.fourth != square.fifth
        && square.fourth != square.sixth
        && square.fourth != square.seventh
        && square.fourth != square.eighth
        && square.fourth != square.ninth
        && square.fifth != square.sixth
        && square.fifth != square.seventh
        && square.fifth != square.eighth
        && square.fifth != square.ninth
        && square.sixth != square.seventh
        && square.sixth != square.eighth
        && square.sixth != square.ninth
        && square.seventh != square.eighth
        && square.seventh != square.ninth
        && square.eighth != square.ninth
}

fn sums_are_equal(square: &Square) -> bool {
    let top_row_sum: i32 = square.first + square.second + square.third;
    let middle_row_sum: i32 = square.fourth + square.fifth + square.sixth;
    let bottom_row_sum: i32 = square.seventh + square.eighth + square.ninth;

    if top_row_sum != middle_row_sum || top_row_sum != bottom_row_sum {
        return false;
    }

    let left_column_sum: i32 = square.first + square.fourth + square.seventh;
    let middle_column_sum: i32 = square.second + square.fifth + square.eighth;
    let right_column_sum: i32 = square.third + square.sixth + square.ninth;

    if top_row_sum != left_column_sum
        || top_row_sum != middle_column_sum
        || top_row_sum != right_column_sum
    {
        return false;
    }

    let top_left_bottom_right_sum: i32 = square.first + square.fifth + square.ninth;
    let top_right_bottom_left_sum: i32 = square.third + square.fifth + square.seventh;

    top_row_sum == top_left_bottom_right_sum && top_row_sum == top_right_bottom_left_sum
}

struct Square {
    first: i32,
    second: i32,
    third: i32,
    fourth: i32,
    fifth: i32,
    sixth: i32,
    seventh: i32,
    eighth: i32,
    ninth: i32,
}

fn main() {
    const LIMIT: i32 = 10;

    let square_numbers: Vec<i32> = (1..=LIMIT).collect();

    for first in 0..LIMIT {
        for second in 0..LIMIT {
            for third in 0..LIMIT {
                for fourth in 0..LIMIT {
                    for fifth in 0..LIMIT {
                        for sixth in 0..LIMIT {
                            for seventh in 0..LIMIT {
                                for eighth in 0..LIMIT {
                                    for ninth in 0..LIMIT {
                                        let square: Square = Square {
                                            first,
                                            second,
                                            third,
                                            fourth,
                                            fifth,
                                            sixth,
                                            seventh,
                                            eighth,
                                            ninth,
                                        };

                                        if !numbers_are_distinct(&square) {
                                            continue;
                                        }

                                        if !sums_are_equal(&square) {
                                            continue;
                                        }

                                        println!("Magic square found!");
                                        println!(
                                            "\n\n{} {} {}\n{} {} {}\n{} {} {}\n",
                                            square_numbers[first as usize],
                                            square_numbers[second as usize],
                                            square_numbers[third as usize],
                                            square_numbers[fourth as usize],
                                            square_numbers[fifth as usize],
                                            square_numbers[sixth as usize],
                                            square_numbers[seventh as usize],
                                            square_numbers[eighth as usize],
                                            square_numbers[ninth as usize],
                                        );

                                        exit(0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }

        println!("{}/{}", first + 1, LIMIT);
    }
}
