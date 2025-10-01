import math

pi = math.pi
alas, tinggi = 5, 12
miring = math.sqrt(alas**2 + tinggi**2)
keliling = alas + tinggi + miring
luas = alas * tinggi / 2

print(f"Diketahui : ")
print(f"Alas = {alas} cm")
print(f"Tinggi = {tinggi} cm\n")
print(f"Jawab : ")
print(f"Sisi A = {tinggi} cm")
print(f"Sisi B = {miring:.0f} cm")
print(f"Sisi c = {alas} cm")
print(f"Keliling = {keliling:.0f} cm")
print(f"luas = {luas:.0f} cm")