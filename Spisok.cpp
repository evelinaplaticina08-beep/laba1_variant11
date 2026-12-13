#include "Spisok.h"
#include "OshibkaProgrammy.h"
#include <iostream>

using namespace std;

Spisok::Spisok()
{
    cout << "Spisok: vyzvan konstruktor." << endl;
}

Spisok::Spisok(const Spisok& drugoi)
    : Base(drugoi), dannye(drugoi.dannye)
{
    cout << "Spisok: vyzvan konstruktor kopirovaniya." << endl;
}

Spisok::~Spisok()
{
    cout << "Spisok: vyzvan destruktor." << endl;
}

void Spisok::dobavit_chislo(int chislo)
{
    dannye.dobavit_v_konec(chislo);
}

string Spisok::poluchit_tip() const
{
    return "Spisok";
}

void Spisok::pokazat() const
{
    cout << "Tip obekta: Spisok" << endl;
    cout << "Dannye spiska: ";
    dannye.pokazat();
}

void Spisok::menu_raboty()
{
    int vybor = -1;

    do
    {
        cout << endl;
        cout << "===== MENU SPISKA =====" << endl;
        cout << "1. Dobavit chislo v konec spiska" << endl;
        cout << "2. Dobavit chislo po indeksu" << endl;
        cout << "3. Udalit chislo po indeksu" << endl;
        cout << "4. Izmenit chislo po indeksu" << endl;
        cout << "5. Poluchit chislo po indeksu" << endl;
        cout << "6. Pokazat spisok" << endl;
        cout << "7. Perevernut ves spisok" << endl;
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
                int indeks, chislo;
                cout << "Vvedite indeks: ";
                cin >> indeks;
                cout << "Vvedite chislo: ";
                cin >> chislo;

                dannye.dobavit_po_indeksu(indeks, chislo);
            }
            else if (vybor == 3)
            {
                int indeks;
                cout << "Vvedite indeks dlya udaleniya: ";
                cin >> indeks;

                int chislo = dannye.ubrat_po_indeksu(indeks);
                cout << "Udaleno chislo: " << chislo << endl;
            }
            else if (vybor == 4)
            {
                int indeks, chislo;
                cout << "Vvedite indeks dlya izmeneniya: ";
                cin >> indeks;
                cout << "Vvedite novoe chislo: ";
                cin >> chislo;

                dannye.izmenit_po_indeksu(indeks, chislo);
            }
            else if (vybor == 5)
            {
                int indeks;
                cout << "Vvedite indeks: ";
                cin >> indeks;

                cout << "Chislo: " << dannye.poluchit_po_indeksu(indeks) << endl;
            }
            else if (vybor == 6)
            {
                pokazat();
            }
            else if (vybor == 7)
            {
                dannye.perevernut();
                cout << "Spisok perevernut." << endl;
            }
        }
        catch (const OshibkaProgrammy& oshibka)
        {
            cout << oshibka.what() << endl;
        }

    } while (vybor != 0);
}

Base* Spisok::kopirovat() const
{
    return new Spisok(*this);
}