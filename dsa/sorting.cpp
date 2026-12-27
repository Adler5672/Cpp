#include <iterator>
#include <print>
#include <vector>

template <typename T>
auto bubbleSort(std::vector<T>& data) -> void {
  auto n = std::ssize(data);
  for (int i = 0; i < n - 1; ++i) {
    for (int j = 0; j < n - i - 1; ++j) {
      if (data[j] > data[j + 1]) {
        std::swap(data[j], data[j + 1]);
      }
    }
  }
}

auto main() -> int {
  auto data = std::vector<int>{4, 2, 7, 1, 3};
  std::println("Unsorted array: {}", data);
  bubbleSort(data);
  std::println("Sorted array: {}", data);
}
