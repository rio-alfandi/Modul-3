waktu = int(input())

hari = waktu // 86400
jam = waktu % 86400 // 3600
menit = waktu % 3600 // 60
detik = waktu % 60

if hari > 0:
    print(f"{hari} hari {jam:02d}:{menit:02d}:{detik:02d}")
else:
    print(f"{jam:02d}:{menit:02d}:{detik:02d}")
