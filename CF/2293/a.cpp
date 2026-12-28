#include <iostream>

int main() {
  int t;
  std::cin >> t;

  while (t--) {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    int i = 0, res = 0;
    while (i < n) {
      if (s[i] == s[i + 1]) {
        while (i < n && s[i] == s[i + 1])
          i++;
        res++;
        continue;
      }
      i++;
    }

    std::cout << res << std::endl;
  }

  return 0;
}
