#include "Stek.h"
#include "OshibkaProgrammy.h"
#include <iostream>

using namespace std;

Stek::Stek()
{
    cout << "Stek: vyzvan konstruktor." << endl;
}

Stek::Stek(const Stek& drugoi)
    : Base(drugoi), dannye(drugoi.dannye)
{
    cout << "Stek: vyzvan konstruktor kopirovaniya." << endl;
}

Stek::~Stek()
{
    cout << "Stek: vyzvan destruktor." << endl;
}

void Stek::polozhit(int chislo)
{
    dannye.dobavit_v_konec(chislo);
}

string Stek::poluchit_tip() const
{
    return "Stek";
}

void Stek::pokazat() const
{
    cout << "Tip obekta: Stek" << endl;
    cout << "Dannye steka snizu vverh: ";
    dannye.pokazat();

    if (!dannye.pusta())
    {
        cout << "Verh steka: " << dannye.poluchit_po_indeksu(dannye.razmer() - 1) << endl;
    }
}

void Stek::menu_raboty()
{
    int vybor = -1;

    do
    {
        cout << endl;
        cout << "===== MENU STEKA =====" << endl;
        cout << "1. Polozhit chislo v stek" << endl;
        cout << "2. Ubrat chislo iz steka" << endl;
        cout << "3. Pokazat verh steka" << endl;
        cout << "4. Proverit, pust li stek" << endl;
        cout << "5. Pokazat stek" << endl;
        cout << "0. Nazad" << endl;
        cout << "Vash vybor: ";
        cin >> vybor;

        try
        {
            if (vybor == 1)
            {
                int chislo;
                cout << "Vvedite chislo: ";
                cin >> chislo;

                dannye.dobavit_v_konec(chislo);
            }
            else if (vybor == 2)
            {
                int chislo = dannye.ubrat_iz_konca();
                cout << "Ubrano chislo: " << chislo << endl;
            }
            else if (vybor == 3)
            {
                if (dannye.pusta())
                {
                    throw OshibkaProgrammy("Oshibka: stek pust.");
                }

                cout << "Verh steka: " << dannye.poluchit_po_indeksu(dannye.razmer() - 1) << endl;
            }
            else if (vybor == 4)
            {
                if (dannye.pusta())
                {
                    cout << "Stek pust." << endl;
                }
                else
                {
                    cout << "Stek ne pust." << endl;
                }
            }
            else if (vybor == 5)
            {
                pokazat();
            }
        }
        catch (const OshibkaProgrammy& oshibka)
        {
            cout << oshibka.what() << endl;
        }

    } while (vybor != 0);
}

Base* Stek::kopirovat() const
{
    return new Stek(*this);
}