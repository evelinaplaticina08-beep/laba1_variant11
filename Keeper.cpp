#include "Keeper.h"
#include "OshibkaProgrammy.h"
#include <iostream>

Keeper::Keeper()
{
    std::cout << "Keeper: vyzvan konstruktor." << std::endl;
}

Keeper::~Keeper()
{
    ochistit();
    std::cout << "Keeper: vyzvan destruktor." << std::endl;
}

void Keeper::ochistit()
{
    for (Base* obekt : obekty)
    {
        delete obekt;
    }

    obekty.clear();
}

void Keeper::dobavit(Base* obekt)
{
    obekty.push_back(obekt);
    std::cout << "Obekt uspeshno dobavlen v Keeper." << std::endl;
}

void Keeper::udalit(int indeks)
{
    if (indeks < 0 || indeks >= static_cast<int>(obekty.size()))
    {
        throw OshibkaProgrammy("Oshibka: nevernyi indeks obekta.");
    }

    delete obekty[indeks];
    obekty.erase(obekty.begin() + indeks);

    std::cout << "Obekt udalen." << std::endl;
}

void Keeper::pokazat_vse() const
{
    if (obekty.empty())
    {
        std::cout << "Keeper pust." << std::endl;
        return;
    }

    for (int i = 0; i < static_cast<int>(obekty.size()); i++)
    {
        std::cout << std::endl;
        std::cout << "Nomer obekta: " << i << std::endl;
        obekty[i]->pokazat();
    }
}

void Keeper::rabotat_s_obektom(int indeks)
{
    if (indeks < 0 || indeks >= static_cast<int>(obekty.size()))
    {
        throw OshibkaProgrammy("Oshibka: nevernyi indeks obekta.");
    }

    obekty[indeks]->menu_raboty();
}

int Keeper::razmer() const
{
    return static_cast<int>(obekty.size());
}