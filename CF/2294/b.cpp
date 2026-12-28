#include <iostream>

int main() {
  int t;
  std::cin >> t;

  for (int _ = 0; _ < t; _++)  {
    int x, k;
    std::cin >> x >> k;

    int l = k + (k >> 1), r = 2 * k + (k % 2 == 0 ? k >> 1 : (k >> 1) + 1);
    std::cout << (l <=x && x <= r ? "YES" : "NO") << std::endl;
  }
}
