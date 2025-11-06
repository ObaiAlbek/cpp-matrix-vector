#ifndef MATRIX_H
#define MATRIX_H

class Matrix {
protected:
    int m_Zeilen;
    int m_Spalten;
    // Festgelegte Größe für diese Übung (wird später dynamisch)
    float m_Element[2];

public:
    // Standardkonstruktor
    Matrix();

    // Methode zur Ausgabe der Matrixelemente
    void ausgabe() const;
};

#endif // MATRIX_H