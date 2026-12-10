#include "Spisok.h"
#include <iostream>

Spisok::Spisok()
{
    std::cout << "Spisok: vyzvan konstruktor." << std::endl;
}

Spisok::Spisok(const Spisok& drugoi)
    : Base(drugoi), dannye(drugoi.dannye)
{
    std::cout << "Spisok: vyzvan konstruktor kopirovaniya." << std::endl;
}

Spisok::~Spisok()
{
    std::cout << "Spisok: vyzvan destruktor." << std::endl;
}

std::string Spisok::poluchit_tip() const
{
    return "Spisok";
}

void Spisok::pokazat() const
{
    std::cout << "Tip obekta: Spisok" << std::endl;
    std::cout << "Dannye spiska: ";
    dannye.pokazat();
}

void Spisok::menu_raboty()
{
    std::cout << "Menu spiska poka ne realizovano." << std::endl;
}

Base* Spisok::kopirovat() const
{
    return new Spisok(*this);
}