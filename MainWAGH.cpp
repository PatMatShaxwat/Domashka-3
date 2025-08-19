#define _CRT_NO_WARRINGS
#include <iostream>
#include <string>
#include <vector>
#include <cmath>
#include <fstream>

using namespace std;

//Zadanie 2 Lipivii FileManager
class LFM
{
public:
    string file = "Hello world";
};

//Zadanie 3 Sozdaite klass Array

class Array
{
public:
    char p = 0;
    char array[3];
};

//Zadanie 4 Sozdaite TaskManager

class TaskManager
{
public:
    int id1;
    char TN1;
    char TD1;
    bool TS1;
};

int main()
{
    //Zadanie 2 Lipivii FileManager
    LFM lfm;
    lfm.file;
    cout << "\n i open file \n";
    cout << lfm.file;
    cout << "\n i close file \n";

    //Zadanie 3 Sozdaite klass Array
    Array ar;
    ar.p;
    for (; ar.p < 3; ar.p++)
    {
        ar.array[ar.p] = 7;
        cout << ar.array[ar.p];
    }
    for (; ar.p < 3; ar.p++)
    {
        ar.array[ar.p] = ' ';
    }
    //Zadanie 4 Sozdaite TaskManager
    TaskManager TM;
    int b = 0;
    while (1)
    {
        cout << "\n TaskManager privetstvuet. Vibirete zadachu: 1 zapisat, 2 prochitat, 3 udalit \n";
        cin >> b;
        switch (b)
        {
        case 1:
        {
            cout << "\n Pishite nazvanie\n";
            cin >> TM.TN1;
            cout << "\n Pishite opisanie\n";
            cin >> TM.TD1;
        }
        case 2:
        {
            cout << "\n" << TM.TN1 << "\n" << TM.TD1 << "\n";
        }
        case 3:
        {
            TM.TN1 = ' ';
            TM.TD1 = ' ';
        }
        default:
        {
            break;
        }
        }
    }
}