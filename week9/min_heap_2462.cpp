#include <iostream>
#include <vector>

void sift_up_min(std::vector<int> &arr, int i) {
  int parent = (i - 1) / 2;
  if (i > 0 && arr[i] < arr[parent]) {
    int temp = arr[i];
    arr[i] = arr[parent];
    arr[parent] = temp;
    sift_up_min(arr, parent);
  }
}

void sift_down_min(std::vector<int> &arr, int n, int i) {
  int smallest = i;
  int left = 2 * i + 1;
  int right = 2 * i + 2;
  if (left < n && arr[left] < arr[smallest]) {
    smallest = left;
  }
  if (right < n && arr[right] < arr[smallest]) {
    smallest = right;
  }
  if (smallest != i) {
    int temp = arr[i];
    arr[i] = arr[smallest];
    arr[smallest] = temp;
    sift_down_min(arr, n, smallest);
  }
}

int main() {
  int n, k, m;
  std::cin >> n >> k >> m;
  std::vector<int> heap1;
  std::vector<int> heap2;
  std::vector<int> arr(n, 0);
  int total_cou = 0;
  long long sum = 0;
  for (int i = 0; i < n; ++i) {
    std::cin >> arr[i];
  }
  int ptr1 = 0;
  int ptr2 = n - 1;
  for (int i = 0; i < m; ++i) {
    if (ptr1 <= ptr2) {
      heap1.push_back(arr[ptr1++]);
      sift_up_min(heap1, heap1.size() - 1);
    }
    if (ptr1 <= ptr2) {
      heap2.push_back(arr[ptr2--]);
      sift_up_min(heap2, heap2.size() - 1);
    }
  }
  for (int i = 0; i < k; ++i) {
    if (!heap1.empty() && (heap2.empty() || heap1[0] <= heap2[0])) {
      sum += (long long)heap1[0];
      total_cou++;
      heap1[0] = heap1[heap1.size() - 1];
      heap1.pop_back();
      sift_down_min(heap1, heap1.size(), 0);

      if (ptr1 <= ptr2) {
        heap1.push_back(arr[ptr1++]);
        sift_up_min(heap1, heap1.size() - 1);
      }
    } else {
      sum += (long long)heap2[0];
      total_cou++;
      heap2[0] = heap2[heap2.size() - 1];
      heap2.pop_back();
      sift_down_min(heap2, heap2.size(), 0);
      if (ptr1 <= ptr2) {
        heap2.push_back(arr[ptr2--]);
        sift_up_min(heap2, heap2.size() - 1);
      }
    }
  }
  std::cout << sum << std::endl;
}
