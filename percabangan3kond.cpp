#include <print>

auto main() -> int {
  int usia{22};

  if (usia < 22) {
    std::println("Anak-anak");
  } else if (usia < 17) {
    std::println("Remaja");
  } else {
    std::println("Dewasa");
  }
}
