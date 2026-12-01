baris, kolom = map(int, input().split())
angka = list(map(int, input().split()))

matriks = [[0] * kolom for _ in range(baris)]
k = 0

for i in range(baris):
    for j in range(kolom):
        matriks[i][j] = angka[k]
        k += 1

for i in range(baris):
    print(*matriks[i])