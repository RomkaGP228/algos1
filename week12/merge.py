import sys


class Node:
    def __init__(self, data):
        self.data = data
        self.next = None


class SinglyLinkedList:
    def __init__(self):
        self.head = None
        self.tail = None
        self._size = 0

    def append(self, data):
        new_node = Node(data)
        if not self.head:
            self.head = self.tail = new_node
        else:
            self.tail.next = new_node
            self.tail = new_node
        self._size += 1

    def prepend(self, data):
        new_node = Node(data)
        new_node.next = self.head
        self.head = new_node
        if not self.tail:
            self.tail = new_node
        self._size += 1

    def insert(self, index, data):
        if index < 0 or index > self._size:
            raise IndexError("Index out of range")
        if index == 0:
            self.prepend(data)
            return
        if index == self._size:
            self.append(data)
            return

        new_node = Node(data)
        current = self.head
        for _ in range(index - 1):
            current = current.next

        new_node.next = current.next
        current.next = new_node
        self._size += 1

    def delete(self, data):
        if not self.head:
            raise ValueError("List is empty")
        if self.head.data == data:
            self.head = self.head.next
            if not self.head:
                self.tail = None
            self._size -= 1
            return
        current = self.head
        while current.next:
            if current.next.data == data:
                if current.next == self.tail:
                    self.tail = current
                current.next = current.next.next
                self._size -= 1
                return
            current = current.next
        raise ValueError(f"Element {data} not found")

    def find(self, data):
        current = self.head
        index = 0
        while current:
            if current.data == data:
                return index
            current = current.next
            index += 1
        return -1

    def is_empty(self):
        return self.head is None

    def size(self):
        return self._size

    def get_first(self):
        if not self.head:
            raise ValueError("List is empty")
        return self.head.data

    def get_last(self):
        if not self.tail:
            raise ValueError("List is empty")
        return self.tail.data

    def __str__(self):
        result = []
        current = self.head
        while current:
            result.append(str(current.data))
            current = current.next
        return " -> ".join(result) + " -> None"

    def reverse(self):
        prev = None
        current = self.head
        self.tail = self.head
        while current is not None:
            new = current.next
            current.next = prev
            prev = current
            current = new
        self.head = prev


def main():
    data = sys.stdin.buffer.read().split()
    n = int(data[0])
    lst = SinglyLinkedList()
    for x in map(int, data[1 : 1 + n]):
        lst.append(x)
    lst.reverse()
    node = lst.head
    while node is not None:
        print(str(node.data), end=" ")
        node = node.next
    print()


main()
