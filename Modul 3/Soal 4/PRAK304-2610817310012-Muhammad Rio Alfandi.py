angka = int(input())

if angka < 0 or angka >= 100:
    print("Anda Menginput Melebihi Limit Bilangan")
elif angka >= 20 or angka == 10:
    print("Puluhan")
elif angka >= 11:
    print("Belasan")
elif angka > 0:
    print("Satuan")
else:
    print("Nol")
