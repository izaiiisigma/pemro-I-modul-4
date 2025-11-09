while True:
     print("\nPilih program")
     print("1. Penjumlahan")
     print("2. Pengurangan")
     print("3. Perkalian")
     print("4. Pembagian")
     print("5. Exit")
     pilihan = int(input("Masukkan Pilihan : "))
     if pilihan == 5:
          print("Terimakasih, telah menggunakan kalkulator MUHAMMAD ZAINI HAFIDZ")
          break
     if pilihan < 1 or pilihan > 5:
          print("Input anda salah, silahkan coba lagi")
          continue
     a = float(input("Masukkan nilai pertama : "))
     b = float(input("Masukkan nilai kedua : "))
     if pilihan == 1:
          hasil = a + b
          print(f"Hasil Penjumlahan antara {a:.2f} dengan {b:.2f} adalah {hasil:.2f}")
     elif pilihan == 2:
          hasil = a - b
          print(f"Hasil Pengurangan antara {a:.2f} dengan {b:.2f} adalah {hasil:.2f}")
     elif  pilihan == 3:
          hasil = a * b
          print(f"Hasil Perkalian antara {a:.2f} dengan {b:.2f} adalah {hasil:.2f}")
     elif  pilihan == 4:
          if b == 0:
            print("Pembagian dengan nol tidak diperbolehkan")
          else:
            hasil = a / b
            print(f"Hasil Pembagian antara {a:.2f} dengan {b:.2f} adalah {hasil:.2f}")
        