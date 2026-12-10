#ifndef DEK_H
#define DEK_H

#include "Base.h"
#include "OcheredChisel.h"

class Dek : public Base
{
private:
    OcheredChisel dannye;

public:
    Dek();
    Dek(const Dek& drugoi);
    ~Dek();

    std::string poluchit_tip() const override;
    void pokazat() const override;
    void menu_raboty() override;
    Base* kopirovat() const override;
};

#endif