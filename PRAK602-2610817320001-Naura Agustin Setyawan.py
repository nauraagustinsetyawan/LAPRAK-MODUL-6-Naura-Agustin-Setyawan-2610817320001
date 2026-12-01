n = int(input())
zetsu = input().split()

hasil = []
for i in range(n):
    hasil.append(str(int(zetsu[i]) * (i + 1)))

print(" ".join(hasil))