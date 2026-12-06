import sys


def evaluate_postfix(expression):
    stack = []

    for token in expression.split():
        if token in ["+", "-", "*", "∕"]:
            b = stack.pop()
            a = stack.pop()
            result = eval(f"{a} {token} {b}")
            stack.append(result)
        else:
            stack.append(float(token))

    return int(stack[0])


def main():
    line = sys.stdin.readline().rstrip("\n")
    a = evaluate_postfix(line)
    print(a)
    return 0


main()
