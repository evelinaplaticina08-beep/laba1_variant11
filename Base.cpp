#include "Base.h"
#include <iostream>

Base::Base()
{
    std::cout << "Base: vyzvan konstruktor." << std::endl;
}

Base::~Base()
{
    std::cout << "Base: vyzvan destruktor." << std::endl;
}

void Base::menu_raboty()
{
    std::cout << "Funkcii raboty s etim obektom poka ne realizovany." << std::endl;
}