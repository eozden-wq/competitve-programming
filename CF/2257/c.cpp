#include <iostream>
#include <utility>
#include <vector>

std::pair<int, std::vector<int>> solve(int n, std::vector<int> p, int m,
                                       std::vector<int> a) {}

int main() {
  int t;
  std::cin >> t;

  while (t--) {
    int n;
    std::cin >> n;

    std::vector<int> p(n - 1);
    for (int &p_i : p)
      std::cin >> p_i;

    int m;
    std::cin >> m;

    std::vector<int> a(m);
    for (int &a_i : a)
      std::cin >> a_i;

    auto res = solve(n, p, m, a);
    std::cout << res.first << " ";
    for (const int &u : res.second)
      std::cout << u << " ";
    std::cout << std::endl;
  }
}
