#include "include/Matrix.h"
#include <iostream>

Matrix::Matrix() : m_Zeilen(2), m_Spalten(1) {
    // Initialisierung der festen 2x1 Matrix mit 0
    m_Element[0] = 0.0f;
    m_Element[1] = 0.0f;
    std::cout << "Standardkonstruktor von Matrix wurde aufgerufen" << std::endl;
}

void Matrix::ausgabe() const {
    for (int i = 0; i < m_Zeilen; ++i) {
        for (int j = 0; j < m_Spalten; ++j) {
            // Berechnet den linearen Index im 1D-Array: zeile * spalten_breite + spalte
            int index = i * m_Spalten + j;
            std::cout << m_Element[index] << (j < m_Spalten - 1 ? "\t" : "");
        }
        std::cout << std::endl;
    }
}