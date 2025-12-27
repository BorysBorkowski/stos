#include <iostream>

using namespace std;

void wypisywanie(int tab[10])
{
    system("cls");
    cout << "stos: ";
    for(int i=0; i<=9; ++i)
    {
        cout << tab[i] << " ";
    }
    cout << endl;
}

void dodawanie(int tab[10], int pozycja)
{
    if(pozycja == 9)
    {
        cout << "nie mozesz juz dodawac, poniewaz nie ma miejsca";
    }
    else
    {
        wypisywanie(tab);
        cout << "podaj liczbe: " << endl;
        cin >> tab[pozycja];
        pozycja = pozycja + 1;
    }
}

void odejmowanie(int tab[10], int pozycja)
{
    if(pozycja == 0)
    {
        system("cls");
        tab[pozycja] = -1;
        cout << "nie mozesz juz odejmowac, poniewaz nie ma z czego odejmowac" << endl;
    }
    else
    {
        tab[pozycja] = -1;
        pozycja -= 1;
    }
}

void pytanie(int tab[10], int pozycja, bool odp)
{
    cout << "1 = dopisywanie  2 = usuwanie  3 = koniec programu:";
    cin >> odp;
    if(odp == 0)
    {
        odejmowanie(tab, pozycja);
    }
    if(odp == 1)
    {
        dodawanie(tab, pozycja);
    }
    if(odp != 1 && odp != 0 && odp != 3)
    {
        cout << "masz do wyboru 1, 2 albo 3" << endl;
        pytanie(tab, pozycja, odp);
    }
}

int main()
{
    int pozycja = 0;
    bool odp;
    char x = '1';
    int tab[10]=
    {-1, -1, -1, -1, -1, -1, -1, -1, -1, -1};
    wypisywanie(tab);
    while(x = 1)
    {
        pytanie(tab, pozycja, odp);
        if(odp == 3)
        {
            break;
        }
        wypisywanie(tab);
    }
}
