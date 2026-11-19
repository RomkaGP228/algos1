#include <iostream>
#include <vector>

int main() {
  int n, k, m;
  std::cin >> n >> k >> m;
  std::vector<int> arr(n + 1, 0);
  arr[0] = 0;
  for (int i = 1; i < n + 1; ++i) {
    int t = 0;
    std::cin >> t;
    arr[i] = t + arr[i - 1];
    if (i - k - 1 >= 0) {
      if (arr[i] - arr[i - 1 - k] == m) {
        std::cout << i - k << std::endl;
        return 0;
      }
    }
  }
  std::cout << 0 << std::endl;
  return 0;
}