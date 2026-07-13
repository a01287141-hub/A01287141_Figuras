#include <vector>
#include "Figura.hpp"
#include "Circulo.hpp"
#include "Rectangulo.hpp"
#include "Poligono.hpp"

int main() {
    std::vector<Figura*> figuras;
    figuras.push_back(new Circulo(2, 2, "Rojo", 4));
    figuras.push_back(new Rectangulo(1, 2, "Azul", 5, 6));
    figuras.push_back(new Circulo(4, 2, "Verde", 1));
    figuras.push_back(new Rectangulo(1, 2, "Amarillo", 7, 8));
    figuras.push_back(new Rectangulo(1, 2, "Aqua", 10, 11));
    figuras.push_back(new Rectangulo(1, 2, "Morado", 3, 4));
    figuras.push_back(new Rectangulo(1, 2, "Naranja", 5, 9));
    figuras.push_back(new Poligono(1, 2, 3, 4, "Café"));
    figuras.push_back(new Poligono(4, 5, 6, 7, "Azul cielo"));
    figuras.push_back(new Poligono(7, 8, 9, 10, "Rosa"));
    figuras.push_back(new Poligono(1, 3, 5, 7, "Negro"));
    
    for (Figura* f : figuras) {
    std::cout << f->area() << std::endl;
}
}
