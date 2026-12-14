#include <print>

auto main() -> int {
  int nilai{3};

  switch (nilai) {
    case 4:
      std::println("Amat baik");
      break;
    case 3:
      std::println("Baik");
      break;
    case 2:
      std::println("Cukup");
      break;
    case 1:
      std::println("Kurang");
      break;
    default:
      std::println("Nilai di luar pilihan");
  }
}
