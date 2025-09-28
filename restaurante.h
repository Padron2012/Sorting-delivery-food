#ifndef RESTAURANTE_H
#define RESTAURANTE_H

// Restaurante.h Header File for class and properties
#include <iostream>

class Restaurante {
    private:
        std::string month;
        int time;
        std::string restaurant;
        std::string order;
        int price;
        
    public:
        Restaurante();
        Restaurante(std::string, int, std::string, std::string, int);
        ~Restaurante();
        void Mostrardatos();
};

#endif // RESTAURANTE.H