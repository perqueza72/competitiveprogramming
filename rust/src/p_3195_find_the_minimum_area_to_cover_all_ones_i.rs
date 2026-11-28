pub fn minimum_area(grid: Vec<Vec<i32>>) -> i32 {

    let mut xmin = 1e9 as i32;
    let mut xmax = 0;
    let mut ymin = 1e9 as i32;
    let mut ymax = 0;
    for i in 0..grid.len() {
        for j in 0..grid[0].len() {
            let v = grid[i][j];
            if v > 0 {
                xmin = std::cmp::min(i as i32, xmin);
                xmax = std::cmp::max(i as i32, xmax);

                ymin = std::cmp::min(j as i32, ymin);
                ymax = std::cmp::max(j as i32, ymax);
            }
        }
    }

    return (xmax - xmin + 1) * (ymax - ymin + 1);
}