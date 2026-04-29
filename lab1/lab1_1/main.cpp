/*Колеснева Ирина, лаб 1, вариант 14
Задание: Дан массив целых чисел A[n]. Сформировать массив B из чётных элементов мас-сива A, а массив С – из нечётных*/

#include <iostream>

using namespace std;

void zadanie(int n, const int arr[], int*& necharray, int*& charray, int& chcount, int& nechcount) {
    chcount = 0;
    nechcount = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            chcount++;
        } else {
            nechcount++;
        }
    }

    charray = new int[chcount];
    necharray = new int[nechcount];

    int chindex = 0, nechindex = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            charray[chindex++] = arr[i];
        } else {
            necharray[nechindex++] = arr[i];
        }
    }
}

int main() {
    int n;

    cout << "Vvedite razmer massiva A: ";
    cin >> n;

    int* arr = new int[n];
    cout << "Vvedite elementy massiva A: \n";
    for (int i = 0; i < n; i++) {
        cout << "A[" << i << "] = ";
        cin >> arr[i];
    }

    int chcount, nechcount;
    int* necharray;
    int* charray;
    zadanie(n, arr, necharray, charray, chcount, nechcount);

    cout << "Massiv B: ";
    for (int i = 0; i < chcount; i++) {
        cout << charray[i] << " ";
    }
    cout << endl;

    cout << "Massiv C: ";
    for (int i = 0; i < nechcount; i++) {
        cout << necharray[i] << " ";
    }
    cout << endl;

    delete[] arr;
    delete[] charray;
    delete[] necharray;

    return 0;
}
