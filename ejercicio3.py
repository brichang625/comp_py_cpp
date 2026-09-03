import random

N = 25

sucursales = [f"sucursal {i}" for i in range(1, N + 1)]

ventas = [random.randint(1000, 10000) for _ in range(N)]

promedio = sum(ventas) / N

print("promedio de ventas:", promedio)

print("\nsucursales por encima del promedio:")

for sucursal, venta in zip(sucursales, ventas):
    if venta > promedio:
        print(sucursal, ":", venta)