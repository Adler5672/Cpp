#include <print>

auto main() -> int {
  int angka{21};

  if (angka % 2 == 0) {
    std::println("Bilangan Genap");
  } else {
    std::println("Bilangan Ganjil");
  }
}
