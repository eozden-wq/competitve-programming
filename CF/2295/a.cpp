#include <climits>
#include <iostream>
#include <vector>

int main() {
  int t;
  std::cin >> t;

  while (t--) {
    int n;
    std::cin >> n;

    std::vector<int> a(n);
    for (int &a_i : a)
      std::cin >> a_i;

    int res = INT_MAX;
    for (const int &a_i : a)
      if ((a_i % 3 == 0 || a_i % 3 == 1) && a_i < res)
        res = a_i;

    std::cout << (res == INT_MAX ? -1 : res) << std::endl;
  }
}
