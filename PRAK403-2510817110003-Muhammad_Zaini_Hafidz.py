a, b = map(int, input().split())
selisih = abs(a - b) + 1
for i in range(selisih):
    if a > b:
        print(f"{a - i} {b + i}", end="")
    else:
        print(f"{a + i} {b - i}", end="")
    if i != selisih - 1:
        print(" - ", end="")
