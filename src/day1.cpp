#include <vector>
#include <ranges>
#include <unordered_map>
#include <queue>
#include <tuple>

int solution(std::vector<int> input) {
  int res = 1;
  std::unordered_map<int, int> counts;
  std::priority_queue<std::tuple<int, int>> heap;

  // count up all occurances
  for (int x: input) {
    if (counts.contains(x)) {
      counts[x] += 1;
    } else {
      counts[x] = 1;
    }
  }
  
  // build a max heap of tuples (count, id)
  for (const auto& [id, count] : counts) {
    auto t = std::make_tuple(count, id);
    heap.push(t);
  }

  for (auto _ : std::views::iota(0, 3)) {
    auto [_1, id] = heap.top();
    heap.pop();
    res *= id;
  }
  return res;
}
