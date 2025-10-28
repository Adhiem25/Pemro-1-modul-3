nilai = int(input('Nilai Mahasiswa : '))

if nilai >= 80:
    print('Dapat Grade = A')
elif nilai >= 70:
    print('Dapat Grade = B')    
elif nilai >= 60:
    print('Dapat Grade = C')
elif nilai >= 50:
    print('Dapat Grade = D')
elif nilai < 50:
    print('Dapat Grade = E')
else:
    print('Tidak valid ygy')                