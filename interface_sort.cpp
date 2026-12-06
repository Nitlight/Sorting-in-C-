#include <iostream>
#include <ctime>
#include "zagolovki.h"
using namespace std;
 
// Вывод массива 
void Vivod(int n, int* arr)
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << "\t";
    cout << endl;
}
// Заполнение массива случайными числами от 0 до 99
void create(int n, int* arr)
{
    for (int i = 0; i < n; i++)
        arr[i] = rand() % 100;
}
 
int main()
{
    srand(time(NULL));
 
    int Deistvie = 0;   // выбранное действие: 1 - по убыванию, 2 - по возрастанию, 3 - выход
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
            int Vibor = 0;   // выбранная сортировка: от 1 до 6, 7 - выход
            while (Vibor != 7)
            {
                cout << endl << "Viberite sortirovky:" << endl;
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
                    int n;   // количество элементов массива
                    cout << "BBedite kolichestvo elementov massiva: ";
                    cin >> n;
                    int* num = new int[n];
                    create(n, num);
 
                    cout << "BBedenniy massiv:" << endl;
                    Vivod(n, num);
                    cout << "--------------------------------------------------" << endl;
 
                    // Вызов выбранной сортировки: action == 1 - по убыванию, иначе по возрастанию
                    switch (Vibor)
                    {
                    case 1:   // Сортировка простым обменом
                        if (Deistvie == 1)
                            prostoy_obmen_sort_desc(num, n);
                        else
                            prostoy_obmen_sort_asc(num, n);
                        break;
                    case 2:   // Сортировка простыми вставками
                        if (Deistvie == 1)
                            prostye_vstavki_sort_desc(num, n);
                        else
                            prostye_vstavki_sort_asc(num, n);
                        break;
                    case 3:   // Сортировка Шелла
                        if (Deistvie == 1)
                            shell_sort_desc(num, n);
                        else
                            shell_sort_asc(num, n);
                        break;
                    case 4:   // Быстрая сортировка
                        if (Deistvie == 1)
                            quick_sort_desc(num, n);
                        else
                            quick_sort_asc(num, n);
                        break;
                    case 5:   // Сортировка простым выбором
                        if (Deistvie == 1)
                            select_sort_desc(num, n);
                        else
                            select_sort_asc(num, n);
                        break;
                    case 6:   // Пирамидальная сортировка
                        if (Deistvie == 1)
                            heap_sort_desc(num, n);
                        else
                            heap_sort_asc(num, n);
                        break;
                    }
 
                    cout << "Otsortirovanniy massiv:" << endl;
                    Vivod(n, num);
                    delete[] num;
                }
                else if (Vibor != 7)
                    cout << "Vibrannoy sortirovki net." << endl;
            }
            cout << endl;
            break;
        }
        case 3:   // выход из программы
            break;
        default:
            cout << "Vibrannogo deistviya net." << endl;
            cout << "--------------------------------------------------" << endl;
        }
    }
    return 0;
}
 