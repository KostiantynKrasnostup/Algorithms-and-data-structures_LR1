#include <iostream>
#include <windows.h>
#include <limits.h> 

using namespace std;

int main() {
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);

    int n;
    cout << "Введіть кількість чисел: ";
    cin >> n;

    int* input = new int[n];   // масив, куди вводимо числа
    int* output = new int[n];  // масив, де буде результат (відсортований)

    cout << "Введіть елементи масиву:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Число " << i + 1 << ": ";
        cin >> input[i];
    }

    cout << "\nПочатковий масив:" << endl;
    for (int i = 0; i < n; i++) {
        cout << input[i] << " ";
    }
    cout << endl << endl;

    // Сортування вибором (шукаю мінімум і переношу його у вихідний масив)
    for (int step = 0; step < n; step++) {
        int minIndex = 0;

        // шукаю найменший елемент у масиві
        for (int j = 1; j < n; j++) {
            if (input[j] < input[minIndex]) {
                minIndex = j;
            }
        }

        // записую знайдений мінімум у новий масив
        output[step] = input[minIndex];

        // замінюю його на "дуже велике число", щоб більше не брати його
        input[minIndex] = INT_MAX;

        // показую, що відбулось на цьому кроці
        cout << "Крок " << step + 1 << ": вибрано мінімальний елемент "
            << output[step] << " і поставлено на позицію " << step + 1 << endl;

        cout << "Проміжний відсортований масив: ";
        for (int i = 0; i <= step; i++) {
            cout << output[i] << " ";
        }
        cout << endl;

        cout << "Вхідний масив після заміни: ";
        for (int i = 0; i < n; i++) {
            if (input[i] == INT_MAX)
                cout << "MAX ";
            else
                cout << input[i] << " ";
        }
        cout << endl << endl;
    }

    cout << "Кінцевий відсортований масив:" << endl;
    for (int i = 0; i < n; i++) {
        cout << output[i] << " ";
    }
    cout << endl;

    delete[] input;   // звільняю пам'ять
    delete[] output;

    return 0;
}

