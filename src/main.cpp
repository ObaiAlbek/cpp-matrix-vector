#include <iostream>
#include "Vektor2D.h"

int main() {
    std::cout << "--- Start des Programms ---" << std::endl;

    // 4. Testprogramm zu Vektor2D
    // a) Anlegen der Vektoren
    std::cout << "\n[Init] Lege Vektoren a(3,1), b(1,2) und c(Standard) an:" << std::endl;
    Vektor2D a(3.0f, 1.0f);
    Vektor2D b(1.0f, 2.0f);
    Vektor2D c; // Ruft Standardkonstruktor auf

    std::cout << "Vektor a: " << std::endl;
    a.ausgabe();
    std::cout << "Vektor b: " << std::endl;
    b.ausgabe();
    std::cout << "Vektor c (vor Addition): " << std::endl;
    c.ausgabe();

    // b) c = c + a
    std::cout << "\n[Rechnung] Addiere a zu c..." << std::endl;
    c.addiere(a);
    std::cout << "Vektor c (nach Addition von a): " << std::endl;
    c.ausgabe();

    // c) b = b + c
    // c ist jetzt (3, 1). b war (1, 2).
    // b + c sollte (1+3, 2+1) = (4, 3) ergeben.
    std::cout << "\n[Rechnung] Addiere c zu b..." << std::endl;
    b.addiere(c);
    std::cout << "Vektor b (nach Addition von c): " << std::endl;
    b.ausgabe();

    // d) Betrag der Summe (in b gespeichert) berechnen und ausgeben
    // Der Betrag von (4, 3) sollte 5 sein (Wurzel aus 4^2 + 3^2 = Wurzel aus 16+9 = Wurzel 25 = 5)
    std::cout << "\n[Ergebnis] Betrag des finalen Vektors b: " << b.betrag() << std::endl;

    std::cout << "\n--- Ende des Programms ---" << std::endl;
    return 0;
}