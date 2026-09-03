import random

pares = 0
impares = 0

for i in range(500):
    valor = random.randint(50, 100)

    if valor % 2 == 0:
        pares += 1
    else:
        impares += 1

print("cantidad de pares:", pares)
print("cantidad de impares:", impares)