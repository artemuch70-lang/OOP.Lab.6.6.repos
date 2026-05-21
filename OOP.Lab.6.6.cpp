#include <iostream>
#include <Windows.h>
#include "DynamicArray.h" 

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    cout << "=== Демонстрація екземпляру <int> ===" << endl;
    DynamicArray<int> arr1;
    DynamicArray<int> arr2;

    cout << "Введіть 3 цілих числа для масиву 1 (через пробіл): ";
    for (int i = 0; i < 3; i++) {
        cin >> arr1;
    }

    arr2.push_back(10);
    arr2.push_back(20);
    arr2.push_back(30);

    cout << "Масив 1: " << arr1 << endl; 
    cout << "Масив 2: " << arr2 << endl;

    // Арифметичні операції
    try {
        cout << "Сума (arr1 + arr2): " << (arr1 + arr2) << endl;
        cout << "Різниця (arr2 - arr1): " << (arr2 - arr1) << endl;
        cout << "Добуток (arr1 * arr2): " << (arr1 * arr2) << endl;
    }
    catch (const exception& e) {
        cout << "Помилка арифметичної операції: " << e.what() << endl;
    }

    // Порівняння
    cout << "arr1 == arr2 ? " << (arr1 == arr2 ? "Так" : "Ні") << endl;
    cout << "arr1 != arr2 ? " << (arr1 != arr2 ? "Так" : "Ні") << endl;

    cout << "\n=== Демонстрація екземпляру <double> ===" << endl;
    DynamicArray<double> d_arr1;
    DynamicArray<double> d_arr2;

    d_arr1.push_back(5.5);
    d_arr1.push_back(2.2);

    d_arr2.push_back(1.1);
    d_arr2.push_back(2.0);

    cout << "Дробовий масив 1: " << d_arr1 << endl;
    cout << "Дробовий масив 2: " << d_arr2 << endl;
    cout << "Ділення (d_arr1 / d_arr2): " << (d_arr1 / d_arr2) << endl;

    // Робота ітератора (через методи класу)
    cout << "\nПрохід ітератором по масиву 1 (double): ";
    for (d_arr1.first(); !d_arr1.is_done(); d_arr1.next()) {
        cout << d_arr1.current() << " | ";
    }
    cout << endl;

    return 0;
}
// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
