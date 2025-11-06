#ifndef VEKTOR2D_H
#define VEKTOR2D_H

#include "Vektor.h"

class Vektor2D : public Vektor {
public:
    // Standardkonstruktor
    Vektor2D();

    // Parameterisierter Konstruktor
    Vektor2D(float x, float y);

    // Addiert einen anderen Vektor zu diesem Vektor
    void addiere(Vektor2D v);
};

#endif // VEKTOR2D_H