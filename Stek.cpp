#include "Stek.h"
#include <iostream>

Stek::Stek()
{
    std::cout << "Stek: vyzvan konstruktor." << std::endl;
}

Stek::Stek(const Stek& drugoi)
    : Base(drugoi), dannye(drugoi.dannye)
{
    std::cout << "Stek: vyzvan konstruktor kopirovaniya." << std::endl;
}

Stek::~Stek()
{
    std::cout << "Stek: vyzvan destruktor." << std::endl;
}

std::string Stek::poluchit_tip() const
{
    return "Stek";
}

void Stek::pokazat() const
{
    std::cout << "Tip obekta: Stek" << std::endl;
    std::cout << "Dannye steka: ";
    dannye.pokazat();
}

void Stek::menu_raboty()
{
    std::cout << "Menu steka poka ne realizovano." << std::endl;
}

Base* Stek::kopirovat() const
{
    return new Stek(*this);
}