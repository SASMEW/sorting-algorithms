#include <iostream>
using namespace std;

void printmass(int n, int* arr) {
	cout << "Массив: ";
	for (int i = 0; i < n; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;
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
	cout << "Выберете сортировку:\n1. a\n2. b\n3. с\n4\n5\n6\n7. Выход\n";
	int g;
	cin >> g;
	while (g != 7) {
		switch (g) {
			
		}
	}
}
