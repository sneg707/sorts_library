#include <iostream>
#include <ctime>
#include "sorts.h"
using namespace std;


void Vivod(int n, int* arr)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << "\t";
    cout << endl;
}


void create(int n, int* arr)
{
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 100;
}

int main()
{
    srand(time(NULL));

    int Deistvie = 0;  
    while (Deistvie != 3)
    {
        cout << "Viberite deistvie:" << endl;
        cout << "1. Sortirovka massiva po ubivaniyu." << endl;
        cout << "2. Sortirovka massiva po vozrastaniyu." << endl;
        cout << "3. Vihod." << endl;
        cout << "Otvet: ";
        cin >> Deistvie;

        switch (Deistvie)
        {
        case 1:
        case 2:
        {
            int Vibor = 0;   
            while (Vibor != 7)
            {
                cout << endl << "Viberite sortirovku:" << endl;
                cout << "1. Prostoy obmen" << endl;
                cout << "2. Prostie vstavki" << endl;
                cout << "3. Shella" << endl;
                cout << "4. Bistraya" << endl;
                cout << "5. Prostoy vibor" << endl;
                cout << "6. Piramidalnaya" << endl;
                cout << "7. Vihod." << endl;
                cout << "Otvet: ";
                cin >> Vibor;

                if (Vibor >= 1 && Vibor <= 6)
                {
                    int n;   
                    cout << "Vvedite kolichestvo elementov massiva: ";
                    cin >> n;
                    if (n < 1)
                    {
                        cout << "Kolichestvo dolzhno byt bolshe 0." << endl;
                    }
                    else
                    {
                        int* mass = new int[n];
                        create(n, mass);

                        cout << "Vvedenniy massiv:" << endl;
                        Vivod(n, mass);
                        cout << "--------------------------------------------------" << endl;

                        
                        switch (Vibor)
                        {
                        case 1:   
                            if (Deistvie == 1)
                                pr_obmen_desc(mass, n);
                            else
                                pr_obmen_asc(mass, n);
                            break;
                        case 2:   
                            if (Deistvie == 1)
                                pr_vst_desc(mass, n);
                            else
                                pr_vst_asc(mass, n);
                            break;
                        case 3:   
                            if (Deistvie == 1)
                                sort_shell_desc(mass, n);
                            else
                                sort_shell_asc(mass, n);
                            break;
                        case 4:   
                            if (Deistvie == 1)
                                sort_quick_desc(mass, n);
                            else
                                sort_quick_asc(mass, n);
                            break;
                        case 5:   
                            if (Deistvie == 1)
                                pr_vybor_desc(mass, n);
                            else
                                pr_vybor_asc(mass, n);
                            break;
                        case 6:  
                            if (Deistvie == 1)
                                sort_heap_desc(mass, n);
                            else
                                sort_heap_asc(mass, n);
                            break;
                        }

                        cout << "Otsortirovanniy massiv:" << endl;
                        Vivod(n, mass);
                        delete[] mass;
                    }
                }
                else if (Vibor != 7)
                    cout << "Vibrannoy sortirovki net." << endl;
            }
            cout << endl;
            break;
        }
        case 3:   
            break;
        default:
            cout << "Vibrannogo deistviya net." << endl;
            cout << "--------------------------------------------------" << endl;
        }
    }
    return 0;
}
