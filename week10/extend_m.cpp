#include <iostream>

int main() {
  long long x = 0;
  std::cin >> x;
  long long i = 1;
  long long j = 1;
  long long cur = 0;
  for (int k = 0; k < x; ++k) {
    long long a = i * i;
    long long b = j * j * j;
    if (a < b) {
      cur = a;
      i++;
    } else if (b < a) {
      cur = b;
      j++;
    } else {
      cur = a;
      i++;
      j++;
    }
  }
  std::cout << cur << std::endl;
}