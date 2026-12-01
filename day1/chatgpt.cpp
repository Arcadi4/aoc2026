// ChatGPT's answer. Generated after I finished the problem.
// Using chatgpt.com with high effort.
//
// Prompt:
//
//   Write an efficient and minimal self-contained .cpp solution for the
//   following AOC problem:
//   ```
//   <problem>
//   ```

#include <algorithm>
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int main() {
  unordered_map<long long, int> freq;
  long long id;

  while (cin >> id)
    ++freq[id];

  vector<pair<int, long long>> v;
  for (auto [id, count] : freq)
    v.emplace_back(count, id);

  sort(v.begin(), v.end());

  long long p1 = 1, p2 = 1;
  for (int i = 0; i < 3; ++i) {
    p1 *= v[v.size() - 1 - i].second;
    p2 *= v[i].second;
  }

  cout << p1 << '\n' << p2 << '\n';
}
