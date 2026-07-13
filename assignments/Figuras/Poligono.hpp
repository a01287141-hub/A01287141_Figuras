#include "Figura.hpp"
#pragma once

class Poligono : public Figura {
    public:
        Poligono();
        Poligono(int, int, int, double, std::string);
        std::string dibuja() override;
        double area() override;
    private:
        int lados;
        double longitud_lados;
};