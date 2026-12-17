# Ejercicios de Python y C++

Cuatro ejercicios resueltos en dos lenguajes permiten comparar cómo se generan datos, se recorren colecciones y se calculan resultados.

## Capturas / Demo

Una ejecución del ejercicio 2 produjo estos resultados.

| Lenguaje | Pares | Impares | Total |
|---|---:|---:|---:|
| Python | 260 | 240 | 500 |
| C++ | 267 | 233 | 500 |

Los números cambian en cada ejecución. Para verificar el conteo, suma los pares y los impares. El total siempre debe ser 500.

## Funcionalidad

- [x] `act_clase` suma 10 y 20. [Commit](https://github.com/brichang625/comp_py_cpp/commit/5a0588916d056daf9a1d7044ef054edc2b82fe2b)
- [x] `ejercicio1` calcula la suma y el promedio de diez valores aleatorios. [Commit](https://github.com/brichang625/comp_py_cpp/commit/5a0588916d056daf9a1d7044ef054edc2b82fe2b)
- [x] `ejercicio2` clasifica 500 enteros por paridad. [Commit](https://github.com/brichang625/comp_py_cpp/commit/5a0588916d056daf9a1d7044ef054edc2b82fe2b)
- [x] `ejercicio3` muestra las sucursales que superan el promedio de ventas de 25 sucursales. [Commit](https://github.com/brichang625/comp_py_cpp/commit/5a0588916d056daf9a1d7044ef054edc2b82fe2b)

## Tecnologías

Python 3 · C++17 · Clang++ o G++

## Ejecución

Con Python 3 y un compilador de C++ instalados, ejecuta en macOS o Linux

```bash
git clone https://github.com/brichang625/comp_py_cpp.git
cd comp_py_cpp
python3 ejercicio2.py
clang++ -std=c++17 ejercicio2.cpp -o ejercicio2
./ejercicio2
```

Para probar otro ejercicio, cambia `ejercicio2` por el nombre correspondiente en los tres comandos. Si usas GCC, sustituye `clang++` por `g++`.

## Métricas de Progreso

| Indicador | Valor |
|---|---|
| Commits al añadir este README | 2 |
| Issues / PRs fusionados | [Issues](https://github.com/brichang625/comp_py_cpp/issues) · [PRs fusionados](https://github.com/brichang625/comp_py_cpp/pulls?q=is%3Apr+is%3Amerged) |
| Cobertura de pruebas | Sin medir |
| Verificación manual | 4 programas ejecutados en cada lenguaje |
| Última actualización | 2026-12-16 |

## Reflexión y Aprendizajes

Comparar los resultados permitió identificar una diferencia en los datos de entrada. En el ejercicio 2, Python genera valores de 50 a 100 y C++ de 1 a 100. La comprobación útil es que cada valor se clasifique una sola vez y que el total coincida con el tamaño de la muestra.

Para comparar ambos algoritmos con mayor precisión, se podría usar la misma lista de entrada y probar casos con todos los valores pares, todos impares y una mezcla de ambos.
