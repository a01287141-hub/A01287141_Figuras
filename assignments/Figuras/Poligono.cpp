#include "Poligono.hpp"
#include <cmath>


Poligono::Poligono() : Figura(), lados(0) {
}

Poligono::Poligono(int x, int y, int lados, double longitud_lados, std::string color) : Figura(x, y, color) {
    this->lados = lados;
    this->longitud_lados=longitud_lados;
}

std::string Poligono::dibuja() {
    return "Soy un polígono de " + std::to_string(lados) + " lados.";
}

double Poligono::area() {
    return (lados * longitud_lados * longitud_lados) / (4 * tan(M_PI / lados));
}