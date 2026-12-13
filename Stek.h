#ifndef STEK_H
#define STEK_H

#include "Base.h"
#include "OcheredChisel.h"

class Stek : public Base
{
private:
    OcheredChisel dannye;

public:
    Stek();
    Stek(const Stek& drugoi);
    ~Stek();

    void polozhit(int chislo);

    std::string poluchit_tip() const override;
    void pokazat() const override;
    void menu_raboty() override;
    Base* kopirovat() const override;
};

#endif