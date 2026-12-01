baris, kolom = map(int, input().split())
angka = input().split()

for i in range(baris):
    # ambil angka untuk baris ke-i
    print(" ".join(angka[i*kolom : (i+1)*kolom]))