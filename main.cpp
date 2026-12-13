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
        cout << "5. Sohranit v fail (budet v commit 3)" << endl;
        cout << "6. Zagruzit iz faila (budet v commit 3)" << endl;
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
                int kolichestvo;

                cout << endl;
                cout << "===== DOBAVLENIE OBEKTA =====" << endl;
                cout << "1. Spisok" << endl;
                cout << "2. Dek" << endl;
                cout << "3. Stek" << endl;
                cout << "Vash vybor: ";
                cin >> tip;

                cout << "Vvedite kolichestvo chisel: ";
                cin >> kolichestvo;

                if (kolichestvo < 0)
                {
                    throw OshibkaProgrammy("Oshibka: kolichestvo ne mozhet byt otricatelnym.");
                }

                if (tip == 1)
                {
                    Spisok* spisok = new Spisok();

                    for (int i = 0; i < kolichestvo; i++)
                    {
                        int chislo;
                        cout << "Vvedite chislo #" << i << ": ";
                        cin >> chislo;

                        spisok->dobavit_chislo(chislo);
                    }

                    keeper.dobavit(spisok);
                }
                else if (tip == 2)
                {
                    Dek* dek = new Dek();

                    for (int i = 0; i < kolichestvo; i++)
                    {
                        int chislo;
                        cout << "Vvedite chislo #" << i << ": ";
                        cin >> chislo;

                        dek->dobavit_chislo_v_konec(chislo);
                    }

                    keeper.dobavit(dek);
                }
                else if (tip == 3)
                {
                    Stek* stek = new Stek();

                    for (int i = 0; i < kolichestvo; i++)
                    {
                        int chislo;
                        cout << "Vvedite chislo #" << i << ": ";
                        cin >> chislo;

                        stek->polozhit(chislo);
                    }

                    keeper.dobavit(stek);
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
                cout << "Sohranenie v fail budet realizovano v commit 3." << endl;
            }
            else if (vybor == 6)
            {
                cout << "Zagruzka iz faila budet realizovana v commit 3." << endl;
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