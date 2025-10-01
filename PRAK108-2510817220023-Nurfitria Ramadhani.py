import math

pi = math.pi
putaran, jarak = 5, 14
keliling = jarak / putaran
r = keliling / (2*pi) #k=2*pi*r

print(f"Diketahui : ")
print(f"Pak Dengklek mengelilingi taman = {putaran} Putaran")
print(f"Jarak tempuh Pak Dengklek = {jarak} Kilometer\n")
print(f"Jawaban : ")
print(f"Jari-jari taman yang dikelilingi Pak Dengklek adalah {r:.2f} Kilometer")