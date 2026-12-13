#ifndef KEEPER_H
#define KEEPER_H

#include "Base.h"
#include <vector>

class Keeper
{
private:
    std::vector<Base*> obekty;

public:
    Keeper();
    ~Keeper();

    void dobavit(Base* obekt);
    void udalit(int indeks);
    void pokazat_vse() const;
    void rabotat_s_obektom(int indeks);
    void ochistit();

    int razmer() const;
};

#endif