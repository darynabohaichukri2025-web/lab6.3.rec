#include <iostream>
#include <iomanip>
#include <windows.h>
#include "Header.h"

using namespace std;

void fill(int* a, int size, int min, int max, int i) // заповнюЇ масив випадковими числами
{
	if (i >= size) return; // базовий випадок рекурс≥њ, щоб перев≥рило вс≥ елементи
	a[i] = min + rand() % (max - min + 1); // генеруЇ рандом число на вказаному пром≥жку
	fill(a, size, min, max, i + 1);

}


	void print(const int* a, int size, int i)  // виводить масив на екран у вигл€д≥ р€дка
	{
		if (i >= size) return;
			cout << setw(4) << a[i];
			print(a, size, i + 1);
		
	}

	void replace(int* a, const int size, int& count, int& sum, int i) // знах елементи €к≥ задовольн€ють критер≥ю, п≥драховуЇ суму, зам≥нюЇ на 0 ≥ рахуЇ к≥льк≥сть
	{
		if (i >= size) return; 
			if (a[i] < 0 || (a[i] % 2 != 0)) {
				count++;
				sum += a[i];
				a[i] = 0;
			}
			replace(a, size, count, sum, i + 1);
	
	}

int main() {
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	const int n = 24;
	int min = -50;
	int max = 15;
	int a[n];

	srand((unsigned)time(NULL));

	fill(a, n, min, max,0);
	cout << "початковий масив: ";
	print(a, n, 0);

	int count=0, sum=0;
	replace(a, n, count, sum,0);

	cout << "к≥льк≥сть елемент≥в, що задовольн€ють умову : " << count << endl;
	cout << "сума елемент≥в: " << sum << endl;

	cout << "масив п≥сл€ зам≥ни: ";
	print(a, n, 0);

	return 0;
}