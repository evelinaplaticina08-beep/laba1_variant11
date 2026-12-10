#include "OcheredChisel.h"
#include <iostream>

OcheredChisel::OcheredChisel()
{
    std::cout << "OcheredChisel: vyzvan konstruktor." << std::endl;
}

OcheredChisel::~OcheredChisel()
{
    std::cout << "OcheredChisel: vyzvan destruktor." << std::endl;
}

void OcheredChisel::pokazat() const
{
    std::cout << "[ dannye poka ne realizovany ]" << std::endl;
}