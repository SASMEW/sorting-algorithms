#include <iostream>
using namespace std;

void merge_sort(int* arr, int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        merge_sort(arr, left, mid);
        merge_sort(arr, mid + 1, right);
        int i, j, k;
        int n1 = mid - left + 1;
        int n2 = right - mid;
        int* grrleft = new int[n1];
        int* grrright = new int[n2];
        for (i = 0; i < n1; i++) {
            grrleft[i] = arr[left + i];
        }
        for (j = 0; j < n2; j++) {
            grrright[j] = arr[mid + 1 + j];
        }
        i = 0;
        j = 0;
        k = left;
        while (i < n1 && j < n2) {
            if (grrleft[i] <= grrright[j]) {
                arr[k] = grrleft[i];
                i++;
            } else {
                arr[k] = grrright[j];
                j++;
            }
            k++;
        }
        while (i < n1) {
            arr[k] = grrleft[i];
            i++;
            k++;
        }
        while (j < n2) {
            arr[k] = grrright[j];
            j++;
            k++;
        }
        delete(grrleft);
        delete(grrright);
    }
}

void reverse_merge_sort(int* arr, int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;
        reverse_merge_sort(arr, left, mid);
        reverse_merge_sort(arr, mid + 1, right);
        int i, j, k;
        int n1 = mid - left + 1;
        int n2 = right - mid;
        int* grrleft = new int[n1];
        int* grrright = new int[n2];
        for (i = 0; i < n1; i++) {
            grrleft[i] = arr[left + i];
        }
        for (j = 0; j < n2; j++) {
            grrright[j] = arr[mid + 1 + j];
        }
        i = 0;
        j = 0;
        k = left;
        while (i < n1 && j < n2) {
            if (grrleft[i] >= grrright[j]) {
                arr[k] = grrleft[i];
                i++;
            } else {
                arr[k] = grrright[j];
                j++;
            }
            k++;
        }
        while (i < n1) {
            arr[k] = grrleft[i];
            i++;
            k++;
        }
        while (j < n2) {
            arr[k] = grrright[j];
            j++;
            k++;
        }
        delete(grrleft);
        delete(grrright);
    }
}
