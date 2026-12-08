#include <iostream>
//#include "head.h"
using namespace std;

void printmass(int n, int* arr) {
	cout << "Массив: ";
	for (int i = 0; i < n; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
}

int chooser() {
	int f;
	int ret;
	cout << "Выберете направление:\n1. По возрастанию\n2. По убыванию\nВвод:"
	switch (f) {
		case 1: ret = 1;
		case 2: ret = 2;
		default: ret = 3;
	}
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
	int g;
	int h;
	do {
		cout << "Выберете сортировку:\n1. a\n2. b\n3. с\n4\n5\n6\n7. Выход\nВвод: ";
		cin >> g;
		switch (g) {
			case 1:
				sort1(n, mass, chooser());
				printmass(n, mass);
				break;
			case 2: break;
			case 3: break;
			case 4: break;
			case 5: break;
			case 6: break;
			case 7: break;
			default: cout << "Неверный ввод!" << endl; break;
		}
	} while (g != 7);
}
