mod p_3195_find_the_minimum_area_to_cover_all_ones_i;

fn main() {
    let v = vec![vec![0, 1, 0], vec![1, 0, 1]];

    let r = p_3195_find_the_minimum_area_to_cover_all_ones_i::minimum_area(v);

    println!("Result: {}", r);

}