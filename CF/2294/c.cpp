#include <iostream>
#include <map>
#include <vector>

#define int long long

signed main() {
  int t;
  std::cin >> t;

  for (int _ = 0; _ < t; _++) {
    int n;
    std::cin >> n;

    std::vector<int> a(n + 1);
    for (int i = 1; i <= n; i++) std::cin >> a[i];

    std::vector<int> prefix_sum(n + 1, 0);
    for (int i = 1; i <= n; i++) prefix_sum[i] = prefix_sum[i - 1] + a[i];

    int s = prefix_sum[n];
    int suffix = 0, res = 0;
    std::map<int, int> count;

    for (int i = n - 2; i >= 1; i--) {
      suffix += a[i + 2];
      count[suffix]++;

      int l = prefix_sum[i];
      if (l + 1 == 0) { if (s + 1 == 0) res += n - i - 1; }
      else if ((s + 1) % (l + 1) == 0) {
        int r = (s + 1) / (l + 1) - 1;
        if (count.count(r)) res += count[r];
      }
    }

    std::cout << res << std::endl;
  }
}
