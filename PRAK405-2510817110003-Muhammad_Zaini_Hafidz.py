n, k = map(int, input().split())
total = 0
for i in range(1, n + 1):
    line_sum = 0
    parts = []
    for j in range(i, 0, -1):
        parts.append("(" + str(j) + " * " + str(k) + ")")
        line_sum += j * k
    print(" + ".join(parts), "=", line_sum)
    total += line_sum
print(total)