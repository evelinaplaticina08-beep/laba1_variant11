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