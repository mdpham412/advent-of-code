#include <bits/stdc++.h>

using namespace std;

int main() {
  freopen("input-01", "r", stdin);

  unordered_map<long long, int> counts;
  long long id;

  while (cin >> id) {
    ++counts[id];
  }

  vector<pair<long long, int>> ranked(counts.begin(), counts.end());
  sort(ranked.begin(), ranked.end(),
       [](const auto& a, const auto& b) { return a.second > b.second; });

  cout << ranked[ranked.size() - 1].first * ranked[ranked.size() - 2].first *
              ranked[ranked.size() - 3].first
       << '\n';
}
