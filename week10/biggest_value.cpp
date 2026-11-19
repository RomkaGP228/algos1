#include <iostream>
#include <vector>

int main() {
  int n = 0;
  std::cin >> n;
  std::vector<int> arr(n, 0);
  for (int i = 0; i < n; ++i) {
    std::cin >> arr[i];
  }
  long cur = 0;
  long cur_s = 0;
  long best = arr[0];
  long best_l = 0;
  long best_r = 0;
  for (int i = 0; i < n; ++i) {
    if (cur < 0) {
      cur = 0;
      cur_s = i;
    }
    cur += arr[i];
    if (cur > best) {
      best = cur;
      best_l = cur_s;
      best_r = i;
    }
  }
  std::cout << best_l + 1 << " " << best_r + 1 << " " << best << std::endl;
}