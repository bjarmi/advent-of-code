struct IngredientIdRange {
    from: u64,
    to: u64,
}

impl IngredientIdRange {
    pub fn new(range: &String) -> Self {
        let mut parts = range.split('-');
        let from = parts.next().unwrap().parse::<u64>().unwrap();
        let to = parts.next().unwrap().parse::<u64>().unwrap();

        Self { from, to }
    }

    pub fn contains(&self, id: u64) -> bool {
        id >= self.from && id <= self.to
    }
}

pub fn solve_part1(input: &[String]) -> u64 {
    let mut fresh_ingredient_ranges = Vec::new();
    let mut num_fresh_ingredient_ids = 0;
    let mut has_parsed_ranges = false;

    for line in input {
        if line.is_empty() {
            has_parsed_ranges = true;
            continue;
        }

        if !has_parsed_ranges {
            fresh_ingredient_ranges.push(IngredientIdRange::new(line));
            continue;
        }

        let id = line.parse::<u64>().unwrap();

        for range in &fresh_ingredient_ranges {
            if range.contains(id) {
                num_fresh_ingredient_ids += 1;
                break;
            }
        }
    }

    num_fresh_ingredient_ids
}
