import sys


def is_balanced_parentheses(expression):
    stack = []
    opening = {"(", "[", "{"}
    closing = {")", "]", "}"}
    pairs = {"(": ")", "[": "]", "{": "}"}

    for char in expression:
        if char in opening:
            stack.append(char)
        elif char in closing:
            if not stack:
                return False

            last_opening = stack.pop()
            if pairs[last_opening] != char:
                return False
    return len(stack) == 0


def main():
    line = sys.stdin.readline().rstrip("\n")
    bebe = is_balanced_parentheses(line)
    if bebe:
        print("YES")
    else:
        print("NO")
    return 0


main()
