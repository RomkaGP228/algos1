#include <iostream>
#include <vector>

int main() {
  int n = 0;
  std::cin >> n;
  std::vector<int> arr(n + 1, 0);
  int t = 0;
  for (int i = 1; i < n + 1; ++i) {
    std::cin >> t;
    arr[i] = arr[i - 1];
    if (t == 0) {
      arr[i]++;
    }
  }
  int k = 0;
  std::cin >> k;
  int l, r;
  for (int i = 0; i < k; ++i) {
    std::cin >> l >> r;
    std::cout << arr.at(r) - arr.at(l - 1) << " ";
  }
  std::cout << std::endl;
}