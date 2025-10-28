bilangan = int(input('masukkan Bilangan Cacah : '))

if bilangan > 0 and bilangan < 10:
    print('Bernilai Satuan')
elif bilangan == 0: 
    print('Bernilai Nol')
elif bilangan >= 100:
    print('Anda Menginput Melebihi Limit Bilangan')
elif bilangan > 19 and bilangan < 100:
    print('Bernilai puluhan')
elif bilangan > 10 and bilangan < 20:
    print('Bernilai Belasan')
else:
    print('tidak valid coy')                