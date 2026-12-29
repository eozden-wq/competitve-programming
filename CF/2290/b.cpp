#include <iostream>

int main() {
  int t;
  std::cin >> t;

  while (t--) {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    int res = 0;
    bool status = false; // false - red, true - blue

    for (const char &s_i : s) {
      if ((s_i == 'R' && status == true) || (s_i == 'B' && status == false)) {
        res++;
        status ^= 1;
      }
      status ^= 1;
    }

    std::cout << res << std::endl;
  }
}
