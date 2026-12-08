#include <iostream>
using namespace std;

void quick_sort(int* mass, int low, int high)
{
    if (low < high)
    {
        int pivot = mass[high];
        int i = low;
        int swap;
        for (int j = low; j < high; j++)
        {
            if (mass[j] <= pivot)
            {
                swap = mass[i];
                mass[i] = mass[j];
                mass[j] = swap;
                i++;
            }
        }
        swap = mass[i];
        mass[i] = mass[high];
        mass[high] = swap;
        int main_pivot = i;
        quick_sort(mass, low, main_pivot - 1);
        quick_sort(mass, main_pivot + 1, high);
    }
}

void quick_sort_reverse(int* mass, int low, int high)
{
    if (low < high)
    {
        int pivot = mass[high];
        int i = low;
        int swap;
        for (int j = low; j < high; j++)
        {
            if (mass[j] >= pivot)
            {
                swap = mass[i];
                mass[i] = mass[j];
                mass[j] = swap;
                i++;
            }
        }
        swap = mass[i];
        mass[i] = mass[high];
        mass[high] = swap;
        int main_pivot = i;
        quick_sort_reverse(mass, low, main_pivot - 1);
        quick_sort_reverse(mass, main_pivot + 1, high);
    }
}
