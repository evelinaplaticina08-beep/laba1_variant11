#include <iostream>
#include <limits>

#include "Keeper.h"
#include "Spisok.h"
#include "Dek.h"
#include "Stek.h"
#include "OshibkaProgrammy.h"

using namespace std;

void ochistit_vvod()
{
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main()
{
    Keeper keeper;
    int vybor = -1;

    do
    {
        cout << endl;
        cout << "===== GLAVNOE MENU =====" << endl;
        cout << "1. Dobavit obekt" << endl;
        cout << "2. Udalit obekt" << endl;
        cout << "3. Pokazat vse obekty" << endl;
        cout << "4. Rabotat s obektom" << endl;
        cout << "5. Sohranit v fail (poka ne realizovano)" << endl;
        cout << "6. Zagruzit iz faila (poka ne realizovano)" << endl;
        cout << "0. Vyhod" << endl;
        cout << "Vash vybor: ";

        cin >> vybor;

        if (!cin)
        {
            ochistit_vvod();
            cout << "Oshibka vvoda." << endl;
            continue;
        }

        try
        {
            if (vybor == 1)
            {
                int tip;

                cout << endl;
                cout << "===== DOBAVLENIE OBEKTA =====" << endl;
                cout << "1. Spisok" << endl;
                cout << "2. Dek" << endl;
                cout << "3. Stek" << endl;
                cout << "Vash vybor: ";
                cin >> tip;

                if (tip == 1)
                {
                    keeper.dobavit(new Spisok());
                }
                else if (tip == 2)
                {
                    keeper.dobavit(new Dek());
                }
                else if (tip == 3)
                {
                    keeper.dobavit(new Stek());
                }
                else
                {
                    cout << "Nevernyi tip obekta." << endl;
                }
            }
            else if (vybor == 2)
            {
                int indeks;
                cout << "Vvedite indeks obekta dlya udaleniya: ";
                cin >> indeks;

                keeper.udalit(indeks);
            }
            else if (vybor == 3)
            {
                keeper.pokazat_vse();
            }
            else if (vybor == 4)
            {
                int indeks;
                cout << "Vvedite indeks obekta: ";
                cin >> indeks;

                keeper.rabotat_s_obektom(indeks);
            }
            else if (vybor == 5)
            {
                cout << "Sohranenie budet realizovano v sleduyushchih versiyah." << endl;
            }
            else if (vybor == 6)
            {
                cout << "Zagruzka budet realizovana v sleduyushchih versiyah." << endl;
            }
            else if (vybor == 0)
            {
                cout << "Programma zavershena." << endl;
            }
            else
            {
                cout << "Nevernyi punkt menu." << endl;
            }
        }
        catch (const OshibkaProgrammy& oshibka)
        {
            cout << oshibka.what() << endl;
        }

    } while (vybor != 0);

    return 0;
}