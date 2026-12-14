#include <array>
#include <iostream>
#include <print>
#include <string_view>
#include <utility>

struct MenuItem {
  std::string_view name;
  int price;
};

auto main() -> int {
  constexpr std::array<MenuItem, 7> menu{{
      {.name="AYAM GORENG", .price=10000},
      {.name="NASI GORENG", .price=8000},
      {.name="MIE PANGSIT", .price=10000},
      {.name="NASI BALAP PUYUNG", .price=12000},
      {.name="NASI CAMPUR", .price=8000},
      {.name="JUS JERUK", .price=6000},
      {.name="AIR GELAS", .price=500},
  }};

  char again{'Y'};

  do {
    std::println("                RUMAH MAKAN");
    std::println("         WARUNG UNIT PRODUKSI PPLG");
    std::println("       Aplikasi kasir rumah makan");
    std::println("============================================");
    std::println("");
    std::println("Menu Makanan              Harga");
    std::println("1. AYAM GORENG            Rp. 10.000");
    std::println("2. NASI GORENG            Rp.  8.000");
    std::println("3. MIE PANGSIT            Rp. 10.000");
    std::println("4. NASI BALAP PUYUNG      Rp. 12.000");
    std::println("5. NASI CAMPUR            Rp.  8.000");
    std::println("6. JUS JERUK              Rp.  6.000");
    std::println("7. AIR GELAS              Rp.      500");

    std::print("\nMASUKKAN PILIHAN ANDA : ");
    int code{};
    std::cin >> code;

    if (code >= 1 && std::cmp_less_equal(code ,menu.size())) {
      const MenuItem& item = menu.at(static_cast<std::size_t>(code - 1));

      std::println("\n{}", item.name);
      std::print("Masukkan Jumlah : ");

      int quantity{};
      std::cin >> quantity;

      if (quantity <= 0) {
        std::println("Jumlah harus lebih dari nol");
      } else {
        const int total = item.price * quantity;
        std::println("Total harganya yaitu : Rp. {}", total);

        std::print("DIBAYAR : Rp. ");
        int payment{};
        std::cin >> payment;

        if (payment < total) {
          std::println("Uang pembayaran kurang");
        } else {
          std::println("KEMBALI : Rp. {}", payment - total);
        }
      }
    } else {
      std::println("Kode yang anda masukkan tidak ada");
    }

    std::print("Masih ada lagi [Y/T] : ");
    std::cin >> again;
  } while (again == 'y' || again == 'Y');

  std::println("Terimakasih Atas Kunjungan Anda");
  return 0;
}
