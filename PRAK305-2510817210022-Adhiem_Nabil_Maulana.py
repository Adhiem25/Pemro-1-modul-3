x = int(input('jumlah detik : '))

hari = x // 86400
sisa_detik_1 = x % 86400

jam = sisa_detik_1 // 3600
sisa_detik_2 = sisa_detik_1 % 3600

menit = sisa_detik_2 // 60
sisa_detik_3 = sisa_detik_2 % 60

waktu = (f'{jam:02}:{menit:02}:{sisa_detik_3:02}')

if hari > 0:
    print(f'{hari} hari {waktu}')

else:
    print(f'{waktu}')    
