# Sesión 3 — Sobrecarga de operadores en C++

Este entregable contiene:

- `docs/analisis_sesion3.md`: análisis técnico de los seis ejemplos principales.
- `ejercicios_resueltos/complejo_suma.cpp`
- `ejercicios_resueltos/punto_eq.cpp`
- `ejercicios_resueltos/empleado_io.cpp`
- `ejercicios_resueltos/contador_inc.cpp`
- `ejercicios_resueltos/buffer_asign.cpp`

## Comandos para compilar los ejercicios en Windows PowerShell

```powershell
mkdir bin

g++ -std=c++17 -Wall -Wextra ejercicios_resueltos/complejo_suma.cpp -o bin/complejo_suma.exe
.in\complejo_suma.exe

g++ -std=c++17 -Wall -Wextra ejercicios_resueltos/punto_eq.cpp -o bin/punto_eq.exe
.in\punto_eq.exe

g++ -std=c++17 -Wall -Wextra ejercicios_resueltos/empleado_io.cpp -o bin/empleado_io.exe
.in\empleado_io.exe

g++ -std=c++17 -Wall -Wextra ejercicios_resueltos/contador_inc.cpp -o bin/contador_inc.exe
.in\contador_inc.exe

g++ -std=c++17 -Wall -Wextra ejercicios_resueltos/buffer_asign.cpp -o bin/buffer_asign.exe
.inuffer_asign.exe
```

## Comando para compilar todos en Windows PowerShell

```powershell
$archivos = "complejo_suma", "punto_eq", "empleado_io", "contador_inc", "buffer_asign"

foreach ($archivo in $archivos) {
    g++ -std=c++17 -Wall -Wextra "ejercicios_resueltos/$archivo.cpp" -o "bin/$archivo.exe"
    & "./bin/$archivo.exe"
}
```
