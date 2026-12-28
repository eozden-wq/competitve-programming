#include <iostream>

int main() {
  int t;
  std::cin >> t;

  for (int _ = 0; _ < t; _++) {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    for (int i = n - 2; i >= 0; i--)
      while (s[i] != s[i + 1] && i + 1 < n) {
        s.erase(s.begin() + i + 1);
        n--;
      }

    std::cout << n << std::endl;
  }

  return 0;
}
