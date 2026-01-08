	#include <iostream>

	using namespace std;

	int main()
	{
		int angka[10];

		cout << "Masukkan 10 angka: ";
		for (int i = 0; i < 10; i++) {
			cin >> angka[i];
		}

		for (int i = 0; i < 5; i++) {
			if (angka[i] > 5) {
				for (int j = 9; j >= 5; j--) {
					if (angka[j] <= 5) {
						int temp = angka[i];
						angka[i] = angka[j];
						angka[j] = temp;
						break;
					}
				}
			}
		}

		cout << "Hasil Sorting: ";
		for (int i = 0; i < 10; i++) {
			cout << angka[i] << " ";
		}

		return 0;
	}