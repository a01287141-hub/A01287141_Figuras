#pragma once
#include "Figura.hpp"

class Rectangulo : public Figura{
    private:
    int largo;
    int ancho;
    public:
    Rectangulo();
    Rectangulo(int, int,std::string, int, int);
    Rectangulo(int, int);
    Rectangulo(int, int, std::string);
    int perimetro();
    //void dibuja();
    int getLargo();
    void setLargo(int);
    int getAncho();
    void setAncho(int);
    std::string dibuja() override;
    double area() override;
};
