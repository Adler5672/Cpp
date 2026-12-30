#include <algorithm>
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

template <typename T>
auto selectionSort(std::vector<T>& data) -> void {
  for(auto it = std::begin(data); it != std::end(data); ++it){
    std::iter_swap(it, std::min_element(it, std::end(data)));
  }
}

template <typename T>
auto mergeSort(std::vector<T>& data) -> void {
  if (data.size() <= 1) {
    return;
  }
  auto mid = data.size() / 2;
  auto left = std::vector<T>(data.begin(), data.begin() + mid);
  auto right = std::vector<T>(data.begin() + mid, data.end());
  mergeSort(left);
  mergeSort(right);
  std::merge(left.begin(), left.end(), right.begin(), right.end(), data.begin());
}
auto main() -> int {
  auto data = std::vector<int>{4, 2, 7, 1, 3};
  std::println("Unsorted array: {}", data);
  bubbleSort(data);
  std::println("Sorted array: {}", data);

  // Using std::sort from the standard library
  std::ranges::sort(data);
  std::println("Sorted array (using std::ranges::sort): {}", data);

  // Using selection sort
  selectionSort(data);
  std::println("Sorted array (using selection sort): {}", data);

  // Using merge sort
  mergeSort(data);
  std::println("Sorted array (using merge sort): {}", data);

  return 0;
}
