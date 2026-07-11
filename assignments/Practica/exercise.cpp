#include <iostream>
#include "Figura.hpp"
using namespace std;


void explorarDireccionesSimples() {
    cout << "===== PARTE 1: Direcciones con tipos simples =====" << endl;

    int edad = 20;

    // TODO 1
    int* pEdad = &edad;

    // TODO 2
    cout << edad << &edad << pEdad << *pEdad << endl;

    // TODO 3
    *pEdad = 25;

    // TODO 4
    cout << edad << endl;

    // TODO 5
    double altura = 1.75;
    double* pAltura = &altura;

    cout << edad << &edad << pEdad << *pEdad << endl;

    *pAltura = 1.80;

    cout << altura << endl;
}

void explorarFigura() {
    cout << "\n===== PARTE 2: Apuntadores a objetos Figura =====" << endl;

    Figura f1(3, 4, "Azul");

    cout << "f1: " << f1.dibuja() << endl;

    // TODO 1
    Figura* pf1 = &f1;

    // TODO 2
    cout << "&f1 = " << &f1 << endl;
    cout << "pf1 = " << pf1 << endl;

    // TODO 3
    cout << "(*pf1).getX() = " << (*pf1).getX() << endl;
    cout << "pf1->getX() = " << pf1->getX() << endl;

    // TODO 4
    pf1->setColor("Verde");

    // TODO 5
    cout << f1.dibuja() << endl;
}

void intentaCambiarColorPorValor(Figura f, string nuevoColor) {
    // TODO 1
    f.setColor(nuevoColor);
}

void cambiarColorPorApuntador(Figura* pf, string nuevoColor) {
    // TODO 2
    pf->setColor(nuevoColor);
}

void compararPasoPorValorYApuntador() {
    cout << "\n===== PARTE 3: paso por valor vs. por apuntador =====" << endl;

    Figura f2(0, 0, "Blanco");

    cout << "Antes: " << f2.dibuja() << endl;

    intentaCambiarColorPorValor(f2, "Rojo");

    cout << "Despues de pasar POR VALOR: " << f2.dibuja() << endl;

    // TODO 3
    cambiarColorPorApuntador(&f2, "Rojo");

    cout << "Despues de pasar POR APUNTADOR: " << f2.dibuja() << endl;
}

void arregloDeApuntadores() {
    cout << "\n===== PARTE 4 (Reto): arreglo de apuntadores =====" << endl;

    Figura a(1, 1, "Rojo");
    Figura b(2, 2, "Verde");
    Figura c(3, 3, "Azul");

    // TODO 1
    Figura* figuras[3];

    // TODO 2
    figuras[0] = &a;
    figuras[1] = &b;
    figuras[2] = &c;

    // TODO 3
    for (int i = 0; i < 3; i++) {
        cout << figuras[i]->dibuja() << endl;
    }
}

void figuraEnMemoriaDinamica() {
    cout << "\n===== PARTE 5 (Bonus): memoria dinamica =====" << endl;

    // TODO 1
    Figura* pDinamica = new Figura(5, 5, "Negro");

    // TODO 2
    cout << pDinamica->dibuja() << endl;

    // TODO 3
    delete pDinamica;
}

int main() 
{
    explorarDireccionesSimples();
    explorarFigura();
    compararPasoPorValorYApuntador();
    arregloDeApuntadores(); // reto
    figuraEnMemoriaDinamica(); // bonus
    return 0;
}
