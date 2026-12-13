#include "OcheredChisel.h"
#include "OshibkaProgrammy.h"

OcheredChisel::OcheredChisel()
    : nachalo(nullptr), konec(nullptr), kolichestvo(0)
{
    std::cout << "OcheredChisel: vyzvan konstruktor bez parametrov." << std::endl;
}

OcheredChisel::OcheredChisel(const OcheredChisel& drugaya)
    : nachalo(nullptr), konec(nullptr), kolichestvo(0)
{
    std::cout << "OcheredChisel: vyzvan konstruktor kopirovaniya." << std::endl;

    Uzel* tekushchii = drugaya.nachalo;

    while (tekushchii != nullptr)
    {
        dobavit_v_konec(tekushchii->chislo);
        tekushchii = tekushchii->sleduyushchii;
    }
}

OcheredChisel::~OcheredChisel()
{
    ochistit();
    std::cout << "OcheredChisel: vyzvan destruktor." << std::endl;
}

OcheredChisel& OcheredChisel::operator=(const OcheredChisel& drugaya)
{
    if (this != &drugaya)
    {
        ochistit();

        Uzel* tekushchii = drugaya.nachalo;

        while (tekushchii != nullptr)
        {
            dobavit_v_konec(tekushchii->chislo);
            tekushchii = tekushchii->sleduyushchii;
        }
    }

    return *this;
}

void OcheredChisel::ochistit()
{
    while (!pusta())
    {
        ubrat_iz_nachala();
    }
}

bool OcheredChisel::pusta() const
{
    return kolichestvo == 0;
}

int OcheredChisel::razmer() const
{
    return kolichestvo;
}

OcheredChisel::Uzel* OcheredChisel::poluchit_uzel_po_indeksu(int indeks) const
{
    if (indeks < 0 || indeks >= kolichestvo)
    {
        throw OshibkaProgrammy("Oshibka: nevernyi indeks.");
    }

    Uzel* tekushchii = nachalo;

    for (int i = 0; i < indeks; i++)
    {
        tekushchii = tekushchii->sleduyushchii;
    }

    return tekushchii;
}

void OcheredChisel::dobavit_v_nachalo(int chislo)
{
    Uzel* novyi = new Uzel;
    novyi->chislo = chislo;
    novyi->predydushchii = nullptr;
    novyi->sleduyushchii = nachalo;

    if (pusta())
    {
        nachalo = novyi;
        konec = novyi;
    }
    else
    {
        nachalo->predydushchii = novyi;
        nachalo = novyi;
    }

    kolichestvo++;
}

void OcheredChisel::dobavit_v_konec(int chislo)
{
    Uzel* novyi = new Uzel;
    novyi->chislo = chislo;
    novyi->predydushchii = konec;
    novyi->sleduyushchii = nullptr;

    if (pusta())
    {
        nachalo = novyi;
        konec = novyi;
    }
    else
    {
        konec->sleduyushchii = novyi;
        konec = novyi;
    }

    kolichestvo++;
}

void OcheredChisel::dobavit_po_indeksu(int indeks, int chislo)
{
    if (indeks < 0 || indeks > kolichestvo)
    {
        throw OshibkaProgrammy("Oshibka: nevernyi indeks dlya dobavleniya.");
    }

    if (indeks == 0)
    {
        dobavit_v_nachalo(chislo);
        return;
    }

    if (indeks == kolichestvo)
    {
        dobavit_v_konec(chislo);
        return;
    }

    Uzel* sled = poluchit_uzel_po_indeksu(indeks);
    Uzel* pred = sled->predydushchii;

    Uzel* novyi = new Uzel;
    novyi->chislo = chislo;
    novyi->predydushchii = pred;
    novyi->sleduyushchii = sled;

    pred->sleduyushchii = novyi;
    sled->predydushchii = novyi;

    kolichestvo++;
}

int OcheredChisel::ubrat_iz_nachala()
{
    if (pusta())
    {
        throw OshibkaProgrammy("Oshibka: nelzya udalit element iz pustoi struktury.");
    }

    Uzel* udalyaemyi = nachalo;
    int chislo = udalyaemyi->chislo;

    nachalo = nachalo->sleduyushchii;

    if (nachalo != nullptr)
    {
        nachalo->predydushchii = nullptr;
    }
    else
    {
        konec = nullptr;
    }

    delete udalyaemyi;
    kolichestvo--;

    return chislo;
}

int OcheredChisel::ubrat_iz_konca()
{
    if (pusta())
    {
        throw OshibkaProgrammy("Oshibka: nelzya udalit element iz pustoi struktury.");
    }

    Uzel* udalyaemyi = konec;
    int chislo = udalyaemyi->chislo;

    konec = konec->predydushchii;

    if (konec != nullptr)
    {
        konec->sleduyushchii = nullptr;
    }
    else
    {
        nachalo = nullptr;
    }

    delete udalyaemyi;
    kolichestvo--;

    return chislo;
}

int OcheredChisel::ubrat_po_indeksu(int indeks)
{
    if (indeks < 0 || indeks >= kolichestvo)
    {
        throw OshibkaProgrammy("Oshibka: nevernyi indeks dlya udaleniya.");
    }

    if (indeks == 0)
    {
        return ubrat_iz_nachala();
    }

    if (indeks == kolichestvo - 1)
    {
        return ubrat_iz_konca();
    }

    Uzel* udalyaemyi = poluchit_uzel_po_indeksu(indeks);

    udalyaemyi->predydushchii->sleduyushchii = udalyaemyi->sleduyushchii;
    udalyaemyi->sleduyushchii->predydushchii = udalyaemyi->predydushchii;

    int chislo = udalyaemyi->chislo;

    delete udalyaemyi;
    kolichestvo--;

    return chislo;
}

int OcheredChisel::poluchit_po_indeksu(int indeks) const
{
    return poluchit_uzel_po_indeksu(indeks)->chislo;
}

void OcheredChisel::izmenit_po_indeksu(int indeks, int novoe_chislo)
{
    poluchit_uzel_po_indeksu(indeks)->chislo = novoe_chislo;
}

void OcheredChisel::perevernut()
{
    for (int i = 0, j = kolichestvo - 1; i < j; i++, j--)
    {
        int levo = poluchit_po_indeksu(i);
        int pravo = poluchit_po_indeksu(j);

        izmenit_po_indeksu(i, pravo);
        izmenit_po_indeksu(j, levo);
    }
}

void OcheredChisel::pokazat() const
{
    std::cout << "[ ";

    Uzel* tekushchii = nachalo;

    while (tekushchii != nullptr)
    {
        std::cout << tekushchii->chislo << " ";
        tekushchii = tekushchii->sleduyushchii;
    }

    std::cout << "]" << std::endl;
}