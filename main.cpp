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

  string A, B;
  cin >> A >> B;
  const auto& p = abs(A[0] - B[0]);
  const auto& q = abs(A[1] - B[1]);

  const auto& x = min(p, q);
  const auto& y = max(p, q);

  cout << x << ' ' << y;

  return 0;
}
