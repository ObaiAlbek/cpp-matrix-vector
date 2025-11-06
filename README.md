# C++ Übung: Klassen und Vererbung

Dieses Projekt ist eine Implementierung einer grundlegenden Matrix- und Vektorklassen-Hierarchie in C++. 
Es demonstriert die Verwendung von Vererbung, Konstruktoren und protected Membern.

## Struktur
- `Matrix`: Basisklasse mit fester 2x1 Größe (für diese Übung).
- `Vektor`: Erbt von Matrix, fügt Betragsberechnung hinzu.
- `Vektor2D`: Erbt von Vektor, fügt spezifische 2D-Operationen (Addition) hinzu.

## Build & Run

Voraussetzung: CMake und ein C++ Compiler.

```bash
mkdir build
cd build
cmake ..
make
./Klassenuebung1
