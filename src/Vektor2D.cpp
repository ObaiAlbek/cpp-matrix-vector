#include "include/Vektor2D.h"

Vektor2D::Vektor2D() : Vektor() {
    // Standardkonstruktor, Basisklassen initialisieren alles auf 0
}

Vektor2D::Vektor2D(float x, float y) : Vektor() {
    // Basisklasse wurde aufgerufen, jetzt überschreiben wir die Werte
    // Da m_Element protected in Matrix ist, dürfen wir hier zugreifen.
    m_Element[0] = x;
    m_Element[1] = y;
}

void Vektor2D::addiere(Vektor2D v) {
    // Wir addieren die Elemente des übergebenen Vektors zu unseren eigenen.
    // Achtung: Hier wird davon ausgegangen, dass beide Vektoren die gleiche Größe haben (2x1).
    for (int i = 0; i < m_Zeilen * m_Spalten; ++i) {
        m_Element[i] += v.m_Element[i];
    }
}