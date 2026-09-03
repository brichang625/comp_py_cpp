import random

suma = 0

print("10 valores generados:")

for i in range(10):
    valor = random.randint(1, 100)
    print(valor)
    suma += valor

promedio = suma / 10

print("Suma:", suma)
print("Promedio:", promedio)