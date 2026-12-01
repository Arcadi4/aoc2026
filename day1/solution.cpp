#include <array>
#include <fstream>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

int main() {
  ifstream file("input");
  unordered_map<string, int> numbers;

  string line;
  while (getline(file, line)) {
    numbers[line]++;
  }

  array<vector<string>, 1000> freq_bucket;
  for (const auto &pair : numbers) {
    freq_bucket[pair.second].push_back(pair.first);
  }

  int top_three_common_product = 1;
  for (int i = 999, k = 0; i >= 0 && k < 3; --i) {
    if (!freq_bucket[i].empty())
      for (const auto &s : freq_bucket[i]) {
        top_three_common_product *= stoi(s);
        k++;
        if (k == 3)
          break;
      }
  }

  int top_three_uncommon_product = 1;
  for (int i = 0, k = 0; i < 1000 && k < 3; ++i) {
    if (!freq_bucket[i].empty())
      for (const auto &s : freq_bucket[i]) {
        top_three_uncommon_product *= stoi(s);
        k++;
        if (k == 3)
          break;
      }
  }

  cout << top_three_common_product << endl
       << top_three_uncommon_product << endl;
}
