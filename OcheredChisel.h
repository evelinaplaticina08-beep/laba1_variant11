#ifndef OCHEREDCHISEL_H
#define OCHEREDCHISEL_H

#include <iostream>

class OcheredChisel
{
private:
    struct Uzel
    {
        int chislo;
        Uzel* predydushchii;
        Uzel* sleduyushchii;
    };

    Uzel* nachalo;
    Uzel* konec;
    int kolichestvo;

    Uzel* poluchit_uzel_po_indeksu(int indeks) const;

public:
    OcheredChisel();
    OcheredChisel(const OcheredChisel& drugaya);
    ~OcheredChisel();

    OcheredChisel& operator=(const OcheredChisel& drugaya);

    void ochistit();

    bool pusta() const;
    int razmer() const;

    void dobavit_v_nachalo(int chislo);
    void dobavit_v_konec(int chislo);
    void dobavit_po_indeksu(int indeks, int chislo);

    int ubrat_iz_nachala();
    int ubrat_iz_konca();
    int ubrat_po_indeksu(int indeks);

    int poluchit_po_indeksu(int indeks) const;
    void izmenit_po_indeksu(int indeks, int novoe_chislo);

    void perevernut();
    void pokazat() const;
};

#endif