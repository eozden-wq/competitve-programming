#include <cmath>
#include <iostream>
#include <map>
#include <vector>

int main() {
  int t;
  std::cin >> t;

  while (t--) {
    int n;
    std::cin >> n;

    std::map<int, int> pos;

    std::vector<int> a(n);
    for (int i = 0; i < n; i++) {
      std::cin >> a[i];
      pos[a[i]] = i;
    }

    long long total_distance = 0;
    int cur_pos = 0;

    for (int i = n; i >= 1; i--) {
      total_distance += std::abs(cur_pos - pos[i]);
      cur_pos = pos[i];
    }

    std::cout << total_distance << std::endl;
  }
}
