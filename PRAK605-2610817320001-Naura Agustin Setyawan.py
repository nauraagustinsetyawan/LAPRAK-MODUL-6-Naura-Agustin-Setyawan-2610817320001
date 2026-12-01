n = int(input())

# kumpulkan semua angka (matriks A lalu matriks B)
angka = []
while len(angka) < 2 * n * n:
    for x in input().split():
        if x.isdigit():
            angka.append(int(x))

A = angka[:n*n]
B = angka[n*n:]

# kalikan A x B
for i in range(n):
    baris = []
    for j in range(n):
        total = 0
        for k in range(n):
            total += A[i*n + k] * B[k*n + j]
        baris.append(str(total))
    print(" ".join(baris))