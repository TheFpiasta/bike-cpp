# bike-cpp
Ein kleines C++ Projekt aus dem Studium um Radumfang und Geschwindigkeit von fiktiven Fahrrädern zu berechnen

## Kompilieren und Ausführen

```bash
mkdir build
cd build
cmake ..
cmake --build .
./bike_cpp
```

### Alternativen ohne CMake

Mit g++ direkt:

```bashg++ -std=c++14 pch.cpp main.cpp -o bike_cpp
./bike_cpp
```

Mit clang++ direkt:

```bash
clang++ -std=c++14 pch.cpp main.cpp -o bike_cpp
./bike_cpp
```

Hinweis: Da du Windows verwendest, muss bei direkter Kompilierung mit g++ oder clang++
die ausführbare Datei bike_cpp.exe heißen und mit .\bike_cpp.exe ausgeführt werden.

