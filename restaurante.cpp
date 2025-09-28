#include <iostream>
#include "Restaurante.h"

//cpp file for Restaurant methods, constructors and destructors
Restaurante::Restaurante() {
    this->month = "";
    this->time = 0;
    this->restaurant = "";
    this->order = "";
    this->price = 0;
};

Restaurante::Restaurante(std::string month, int time, std::string restaurant, std::string order, int price) {
    this->month = month;
    this->time = time;
    this->restaurant = restaurant;
    this->order = order;
    this->price = price;
};

Restaurante::~Restaurante() {};


void Restaurante::Mostrardatos(){
    std::cout << month << " " << time << " R: " << restaurant << " O: " << order << " " << price; 
    
};
