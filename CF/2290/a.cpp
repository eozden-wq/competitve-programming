#include <iostream>

int main() {
  int t;
  std::cin >> t;

  while (t--) {
    int a, b, c;
    std::cin >> a >> b >> c;

    std::cout << (a + 1 == b && b + 1 == c ? "YES" : "NO") << std::endl;
  }
}
