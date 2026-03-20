#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream fin("ghiocel.in");
    int n;
    int urcusCheck = 1;
    int coborasCheck = 1;
    int valeCheck = 1;
    int dealCheck = 1;
    int urcus = 0;
    int coboras = 0;
    int vale = 0;
    int deal = 0;
    fin >> n;
    int v[n];
    for(int i=0; i<n; i++)
    {
        fin >> v[i];
        int temp = v[i];
        while(temp > 9 && urcusCheck == 1)
        {
            int cif1 = temp % 10;
            int cif2 = (temp/10) % 10;
            if(cif1 < cif2)
            {
                urcusCheck = 0;
                temp = 0;
            }
            temp /= 10;
        }
        temp = v[i];
        while(temp > 9 && coborasCheck == 1)
        {
            int cif1 = temp % 10;
            int cif2 = (temp/10) % 10;
            if(cif1 > cif2)
            {
                coborasCheck = 0;
                temp = 0;
            }
            temp /= 10;
        }
    temp = v[i];
    int schimbat = 0;
    int tip = 0; // -1 = down, 1 = up
    while(temp > 9 && valeCheck == 1)
    {
        int cif1 = temp % 10;
        int cif2 = (temp / 10) % 10;

        if(cif1 == cif2)
        {
            valeCheck = 0;
            break;
        }

        if(cif1 > cif2) // going down
        {
            if(tip == 0) tip = -1;
            else if(tip == 1)
            {
                schimbat++;
                tip = -1;
            }
        }
        else // going up
        {
            if(tip == 0) tip = 1;
            else if(tip == -1)
            {
                schimbat++;
                tip = 1;
            }
        }

        temp /= 10;
    }

    if(!(schimbat == 1 && tip == 1))
    {
        valeCheck = 0;
    }
    temp = v[i];
    schimbat = 0;
    tip = 0;

    while(temp > 9 && dealCheck == 1)
    {
        int cif1 = temp % 10;
        int cif2 = (temp / 10) % 10;

        if(cif1 == cif2)
        {
            dealCheck = 0;
            break;
        }

        if(cif1 > cif2) // down
        {
            if(tip == 0) tip = -1;
            else if(tip == 1)
            {
                schimbat++;
                tip = -1;
            }
        }
        else // up
        {
            if(tip == 0) tip = 1;
            else if(tip == -1)
            {
                schimbat++;
                tip = 1;
            }
        }

        temp /= 10;
    }

    if(!(schimbat == 1 && tip == -1))
    {
        dealCheck = 0;
    }
    temp = v[i];
    if(temp < 10)
        {
            urcusCheck = 0;
            coborasCheck = 0;
            valeCheck = 0;
            dealCheck = 0;
        }
        if(urcusCheck == 1)
         urcus++;
        else if(coborasCheck == 1)
         coboras++;
        else if(valeCheck == 1)
         vale++;
        else if(dealCheck == 1)
         deal++;
        urcusCheck = 1;
        coborasCheck = 1;
        valeCheck = 1;
        dealCheck = 1;
    }
    cout << "Numere cu aspect de urcus: " << urcus << endl;
    cout << "Numere cu aspect de coboras: " << coboras << endl;
    cout << "Numere cu aspect de vale: " << vale << endl;
    cout << "Numere cu aspect de deal: " << deal << endl;
    return 0;
}