nilai, simbol = input().split(" ")

for i in range(1, 51):
    if i % int(nilai) == 0:
        print(f"{simbol}", end = " ")
    else:        
        print(f"{i}", end = " ")