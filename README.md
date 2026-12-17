# Ejercicios de Python y C++

Materia: Lenguajes de Programación | Periodo: 2026-2 | Estado: Completado

## Capturas / Demo

![Vista de los resultados de ejecución](docs/screenshots/main.png)

Una ejecución del ejercicio 2 produjo estos resultados.

| Lenguaje | Pares | Impares | Total |
|---|---:|---:|---:|
| Python | 259 | 241 | 500 |
| C++ | 273 | 227 | 500 |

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
|---|---:|
| [Commits totales](https://github.com/brichang625/comp_py_cpp/commits/main/) | 3 |
| [Issues](https://github.com/brichang625/comp_py_cpp/issues?q=is%3Aissue) / [PRs fusionados](https://github.com/brichang625/comp_py_cpp/pulls?q=is%3Apr+is%3Amerged) | 0 / 1 |
| Cobertura de pruebas | Sin medir |
| Última actualización | 2026-12-17 |

Rama `main`. Incluye la integración de esta documentación.

## Reflexión y Aprendizajes

- **Habilidades desarrolladas.** Aprendí a comparar un algoritmo entre lenguajes separando los datos de entrada de la lógica de conteo.

- **Qué funcionó bien.** La suma de pares e impares fue 500 en ambas ejecuciones. Esta comprobación funciona incluso cuando cambian los números generados.

- **Qué se podría mejorar.** Python genera valores entre 50 y 100 y C++ entre 1 y 100 en el ejercicio 2. Usaría una entrada común para comparar las salidas elemento por elemento.

- **Conceptos clave aplicados.** Bucles, condición de paridad, acumuladores, arreglos y listas.
