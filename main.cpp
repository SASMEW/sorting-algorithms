#include <iostream>
#include "head.h"
using namespace std;

void printmass(int n, int* arr) {
    cout << "\nМассив: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl << endl;
}

int main() {
    srand(time(NULL));
    int n;
    cout << "Введите длину массива: ";
    cin >> n;
    int* mass = new int[n];
    for (int i = 0; i < n; i++) {
        mass[i] = rand() % 100;
    }
    printmass(n, mass);
    int g, h;
    cout << "Выберете сортировку:\n1. Быстрая сортировка\n2. Сортировка Шелла\n3. Пузырьковая сортировка\n4. Сортировка слиянием\n5. Сортировка вставками\n6. Сортировка выбором\nВвод: ";
    cin >> g;
    if (!(g < 1 || g > 6)) {
        cout << "\nВыберете направление:\n1. По возрастанию\n2. По убыванию\nВвод: ";
        cin >> h;
        switch (h) {
            case 1:
                switch (g) {
                case 1:
                    quick_sort(mass, 0, n - 1);
                    printmass(n, mass);
                    break;
                case 2:
                    shell_sort(n, mass);
                    printmass(n, mass);
                    break;
                case 3: 
                    bubble_sort(n, mass);
                    printmass(n, mass);
                    break;
                case 4:
                    merge_sort(mass, 0, n - 1);
                    printmass(n, mass);
                    break;
                case 5:
                    insertion_sort(n, mass);
                    printmass(n, mass);
                    break;
                case 6: 
                    selection_sort(n, mass);
                    printmass(n, mass);
                    break;
                default: cout << "Неверный ввод!" << endl; break;
                }
                break;
            case 2:
                switch (g) {
                case 1:
                    quick_sort_reverse(mass, 0, n - 1);
                    printmass(n, mass);
                    break;
                case 2:
                    reverse_shell_sort(n, mass);
                    printmass(n, mass);
                    break;
                case 3:
                    reverse_bubble_sort(n, mass);
                    printmass(n, mass);
                    break;
                case 4:
                    reverse_merge_sort(mass, 0, n - 1);
                    printmass(n, mass);
                    break;
                case 5:
                    reverse_insertion_sort(n, mass);
                    printmass(n, mass);
                    break;
                case 6: 
                    reverse_selection_sort(n, mass);
                    printmass(n, mass);
                    break;
                default: 
                    cout << "Неверный ввод!" << endl;
                    break;
                }
                break;
            default:
                cout << "Неверный ввод!\n";
                break;
        }
    }
}
