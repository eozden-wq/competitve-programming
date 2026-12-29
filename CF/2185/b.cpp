#include <iostream>
#include <vector>

int main() {
  int t;
  std::cin >> t;

  while (t--) {
    int n;
    std::cin >> n;

    int max = 0;

    std::vector<int> a(n);
    for (int &a_i : a) {
      std::cin >> a_i;
      if (a_i > max)
        max = a_i;
    }

    std::cout << max * n << std::endl;
  }
}
