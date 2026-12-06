use std::collections::HashSet;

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
}


struct Ranges {
    ranges: Vec<IngredientIdRange>,
}

impl Ranges {
    pub fn new() -> Self {
        Self { ranges: Vec::new() }
    }

    pub fn add_range(&mut self, range: &String) {
        let new_range = IngredientIdRange::new(range);

        for range in &mut self.ranges {
            if range.from <= new_range.to && range.to >= new_range.from {
                range.from = range.from.min(new_range.from);
                range.to = range.to.max(new_range.to);
            }

    }

    fn merge_ranges(&mut self) {
        self.ranges.sort_by_key(|r| r.from);
        self.ranges.sort_by_key(|r| r.to);


    }
}

pub fn solve_part2(input: &[String]) -> usize {
    for line in input {
        if line.is_empty() {
            break;
        }

        let range = IngredientIdRange::new(line);
    }

    fresh_ingredient_ids.len()
}
