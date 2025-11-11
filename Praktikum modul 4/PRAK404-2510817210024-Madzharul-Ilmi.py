keluar = 0
while (keluar == 0):
    print("Pilihan Program")
    print("1. Penjumalahan")
    print("2. Pengurangan")
    print("3. Perkalian")
    print("4. Pembagian")
    print("5. Exit")
    pilihan = int(input("Masukkan Pilihan: "))

    match pilihan:
        case 1:
            nilai_pertama = float(input("Masukkan nilai pertama: "))
            nilai_kedua = float(input("Masukkan nilai kedua: "))
            print(f"Hasil penjumlahan antara {nilai_pertama:.2f} dengan {nilai_kedua:.2f} adalah {nilai_pertama + nilai_kedua:.2f}")

        case 2:
            nilai_pertama = float(input("Masukkan nilai pertama: "))
            nilai_kedua = float(input("Masukkan nilai kedua: "))
            print(f"Hasil pengurangan antara {nilai_pertama:.2f} dengan {nilai_kedua:.2f} adalah {nilai_pertama - nilai_kedua:.2f}")

        case 3:
            nilai_pertama = float(input("Masukkan nilai pertama: "))
            nilai_kedua = float(input("Masukkan nilai kedua: "))
            print(f"Hasil perkalian antara {nilai_pertama:.2f} dengan {nilai_kedua:.2f} adalah {nilai_pertama * nilai_kedua:.2f}")

        case 4:
            nilai_pertama = float(input("Masukkan nilai pertama: "))
            nilai_kedua = float(input("Masukkan nilai kedua: "))
            print(f"Hasil pembagian antara {nilai_pertama:.2f} dengan {nilai_kedua:.2f} adalah {nilai_pertama / nilai_kedua:.2f}")

        case 5:
            print("Terimakasih, telah menggunakan kalkulator DENNYSIGMANONCHALANT")
            keluar = True

        case _:
            print("Input anda salah, silahkan coba lagi")

    print()
