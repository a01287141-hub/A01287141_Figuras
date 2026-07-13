#pragma once
#include "Figura.hpp"

class Circulo : public Figura{
    private:
    int radio;
    public:
    Circulo();
    Circulo(int, int, std::string, int);
    Circulo(int);
    Circulo(int, int, std::string);
    void setRadio(int);
    int getRadio() const;
    double circunferencia();
    //void dibuja();
    std::string dibuja() override;
    double area() override;
};