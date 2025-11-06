#ifndef VEKTOR_H
#define VEKTOR_H

#include "Matrix.h"

class Vektor : public Matrix {
public:
    Vektor();

    // Berechnet den Betrag (Euklidische Norm) des Vektors
    float betrag() const;
};

#endif // VEKTOR_H