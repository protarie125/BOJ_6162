#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll K;
  cin >> K;
  for (auto x = 1; x <= K; ++x) {
    cout << "Data Set " << x << ":\n";

    ll E, A;
    cin >> E >> A;

    ll counter = 0;
    while (A < E) {
      A *= 5;
      ++counter;
    }

    if (counter == 0) {
      cout << "no drought\n\n";
      continue;
    }

    for (auto i = 1; i < counter; ++i) {
      cout << "mega ";
    }

    cout << "drought\n\n";
  }

  return 0;
}
