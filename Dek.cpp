#include "Dek.h"
#include <iostream>

Dek::Dek()
{
    std::cout << "Dek: vyzvan konstruktor." << std::endl;
}

Dek::Dek(const Dek& drugoi)
    : Base(drugoi), dannye(drugoi.dannye)
{
    std::cout << "Dek: vyzvan konstruktor kopirovaniya." << std::endl;
}

Dek::~Dek()
{
    std::cout << "Dek: vyzvan destruktor." << std::endl;
}

std::string Dek::poluchit_tip() const
{
    return "Dek";
}

void Dek::pokazat() const
{
    std::cout << "Tip obekta: Dek" << std::endl;
    std::cout << "Dannye deka: ";
    dannye.pokazat();
}

void Dek::menu_raboty()
{
    std::cout << "Menu deka poka ne realizovano." << std::endl;
}

Base* Dek::kopirovat() const
{
    return new Dek(*this);
}