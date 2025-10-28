x = int(input('Nilai Pertama : '))
y = int(input('Nilai Kedua   : '))
z = int(input('Nilai Ketiga  : '))

if x < y and x < z:
    if y < z:
        urutan = x, y, z
    else:
        urutan = x, z, y    
elif y < x and y < z:
    if x < z:
        urutan = y, x, z
    else:
        urutan = y, z, x            
elif z < y and z < x:
    if y < x:
        urutan = z, y, x
    else:
        urutan = z, x, y
            
print(f"hasil urutan : {urutan}")