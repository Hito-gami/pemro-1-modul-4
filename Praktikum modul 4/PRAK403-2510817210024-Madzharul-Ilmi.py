angka_pertama, angka_kedua = map(int,input().split())

less = 0
it = 0

if angka_pertama < angka_kedua:
    less = 1
    it = angka_kedua-angka_pertama
else:
    less = 0
    it = angka_pertama-angka_kedua

for i in range(it +1):
    if i != it:
        print(f"{angka_pertama} {angka_kedua} -",end= " ")
    else:
        print(f"{angka_pertama} {angka_kedua}")

    if less == 1:
        angka_kedua -= 1
        angka_pertama += 1
    else:
        angka_kedua +=1
        angka_pertama -= 1
