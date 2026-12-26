#include <print>
#include <vector>

template <typename T>
auto linearSearch(const std::vector<T>& data, const T& target) -> int {
  for (const auto& i : data) {
    if (data[i] == target) {
      return static_cast<int>(i); // Return the index of the found element
    }
  }
  return -1; // Return -1 if the target is not found
}

template <typename T>
auto binarySearch(const std::vector<T>& data, const T& target) -> int {
  int left = 0;
  int right = static_cast<int>(data.size()) - 1;
  while (left <= right) {
    int mid = left + (right - left) / 2;
    if (data[mid] == target) {
      return mid; // Return the index of the found element
    } else if (data[mid] < target) {
      left = mid + 1; // Search in the right half
    } else {
      right = mid - 1; // Search in the left half
    }
  }
  return -1; // Return -1 if the target is not found
}

auto main() -> int {
  std::vector<int> data = {4, 2, 7, 1, 3};
  int target = 7;
  int result = linearSearch(data, target);
  (result != -1) ? std::println("Element found at index: {}", result)
                  : std::println("Element not found");
  return 0;
}
