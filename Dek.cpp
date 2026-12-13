#include "Dek.h"
#include "OshibkaProgrammy.h"
#include <iostream>

using namespace std;

Dek::Dek()
{
    cout << "Dek: vyzvan konstruktor." << endl;
}

Dek::Dek(const Dek& drugoi)
    : Base(drugoi), dannye(drugoi.dannye)
{
    cout << "Dek: vyzvan konstruktor kopirovaniya." << endl;
}

Dek::~Dek()
{
    cout << "Dek: vyzvan destruktor." << endl;
}

void Dek::dobavit_chislo_v_konec(int chislo)
{
    dannye.dobavit_v_konec(chislo);
}

string Dek::poluchit_tip() const
{
    return "Dek";
}

void Dek::pokazat() const
{
    cout << "Tip obekta: Dek" << endl;
    cout << "Dannye deka ot nachala k koncu: ";
    dannye.pokazat();
}

void Dek::menu_raboty()
{
    int vybor = -1;

    do
    {
        cout << endl;
        cout << "===== MENU DEKA =====" << endl;
        cout << "1. Dobavit chislo v nachalo" << endl;
        cout << "2. Dobavit chislo v konec" << endl;
        cout << "3. Udalit chislo iz nachala" << endl;
        cout << "4. Udalit chislo iz konca" << endl;
        cout << "5. Pokazat dek" << endl;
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

                dannye.dobavit_v_nachalo(chislo);
            }
            else if (vybor == 2)
            {
                int chislo;
                cout << "Vvedite chislo: ";
                cin >> chislo;

                dannye.dobavit_v_konec(chislo);
            }
            else if (vybor == 3)
            {
                int chislo = dannye.ubrat_iz_nachala();
                cout << "Udaleno chislo: " << chislo << endl;
            }
            else if (vybor == 4)
            {
                int chislo = dannye.ubrat_iz_konca();
                cout << "Udaleno chislo: " << chislo << endl;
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

Base* Dek::kopirovat() const
{
    return new Dek(*this);
}