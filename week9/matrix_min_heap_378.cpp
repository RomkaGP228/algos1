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
  int n, k;
  std::cin >> n >> k;
  std::vector<std::vector<int>> matrix(n, std::vector<int>(n, 0));
  for (int i = 0; i < n; ++i) {
    for (int j = 0; j < n; ++j) {
      std::cin >> matrix[i][j];
    }
  }
  std::vector<int> heap;
  std::vector<int> posit(n, 0);
  for (int i = 0; i < n; ++i) {
    heap.push_back(i);
    sift_up_min(heap, heap.size() - 1);
  }
  for (int i = 0; i < k - 1; ++i) {
    int row = heap[0];
    posit[row]++;
    if (posit[row] == n) {
      heap[0] = heap[heap.size() - 1];
      heap.pop_back();
    }
    sift_down_min(heap, heap.size(), 0);
  }
  std::cout << matrix[heap[0]][posit[heap[0]]] << std::endl;
}
