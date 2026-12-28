#include <iostream>
#include <list>
#include <map>
#include <vector>

#define Graph std::vector<std::list<int>>

class DSU {
private:
  std::vector<int> e;

public:
  DSU(int n) : e(n, -1) {}

  bool same_set(int a, int b) { return (find_set(a) == find_set(b)); }

  int find_set(int a) { return e[a] < 0 ? a : e[a] = this->find_set(e[a]); }
  int size(int a) { return -e[this->find_set(a)]; }

  bool join(int a, int b) {
    a = this->find_set(a);
    b = this->find_set(b);
    if (a == b)
      return false;
    if (e[a] > e[b])
      std::swap(a, b);
    e[a] += e[b];
    e[b] = a;
    return true;
  }
};

int cyclic_components(Graph &g, int n, int m) {
  DSU *dsu = new DSU(n);
  std::vector<int> deg(n);

  for (int i = 0; i < n; i++)
    for (const int &adj : g[i])
      dsu->join(i, adj);

  for (int i = 0; i < n; i++)
    deg[i] = g[i].size();

  std::map<int, bool> components;

  for (int i = 0; i < n; i++)
    components[dsu->find_set(i)] = (dsu->size(i) > 2);

  for (int i = 0; i < n; i++)
    if (deg[i] != 2)
      components[dsu->find_set(i)] = false;

  int res = 0;
  for (const auto &c : components) {
    if (c.second)
      res++;
  }

  return res;
}

int main() {
  int n, m;
  std::cin >> n >> m;

  Graph adj_list(n, std::list<int>());

  for (int i = 0; i < m; i++) {
    int u, v;
    std::cin >> u >> v;
    adj_list[u - 1].push_back(v - 1);
    adj_list[v - 1].push_back(u - 1);
  }

  std::cout << cyclic_components(adj_list, n, m) << std::endl;

  return 0;
}
