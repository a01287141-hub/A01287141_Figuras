#include "Rectangulo.hpp"

using namespace std;

Rectangulo::Rectangulo():Figura(){
    ancho = 2;
    largo = 3;
}

Rectangulo::Rectangulo(int x_, int y_, std::string color_, int largo_, int ancho_):Figura(x_, y_, color_){
    largo = largo_;
    ancho = ancho_;
}

Rectangulo::Rectangulo(int ancho_, int largo_):Figura(){
    largo = largo_;
    ancho = ancho_;
}

Rectangulo::Rectangulo(int x_, int y_, std::string color_):Figura(x_,y_, color_){
    ancho = 2;
    largo = 3;

}

void Rectangulo::setLargo(int largo_){
    largo = largo_;
}

void Rectangulo::setAncho(int ancho_){
    ancho = ancho_;
}

int Rectangulo::perimetro(){
    int p = 0;
    p = (ancho*2)+(largo*2);
    return p;
}

int Rectangulo::getLargo(){
    return largo;
}

int Rectangulo::getAncho(){
    return ancho;
}

/*void Rectangulo::dibuja(){
    std::cout << "Soy un rectángulo de color " << getColor() << " con el centro en (" <<std::to_string(getX())<< "," <<
    std::to_string(getY()) << ") de largo = " << std::to_string(largo) << " y de ancho de = "
    << std::to_string(ancho) << " y con un perímetro de " << std::to_string(perimetro()) << "." << std::endl;
}*/

std::string Rectangulo::dibuja(){
    return "Soy un rectangulo";
}

double Rectangulo::area() {
    return largo * ancho;
}