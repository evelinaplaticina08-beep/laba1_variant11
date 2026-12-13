#ifndef SPISOK_H
#define SPISOK_H

#include "Base.h"
#include "OcheredChisel.h"

class Spisok : public Base
{
private:
    OcheredChisel dannye;

public:
    Spisok();
    Spisok(const Spisok& drugoi);
    ~Spisok();

    void dobavit_chislo(int chislo);

    std::string poluchit_tip() const override;
    void pokazat() const override;
    void menu_raboty() override;
    Base* kopirovat() const override;
};

#endif