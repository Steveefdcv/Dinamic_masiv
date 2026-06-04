#include <iostream>
#include <windows.h>

void print_dynamic_array(int* arr, int logical_size, int actual_size) {
    for (int i = 0; i < actual_size; i++) {
        if (i < logical_size) {
            std::cout << arr[i];
        }
        else {
            std::cout << "_";
        }

        if (i != actual_size - 1) {
            std::cout << " ";
        }
    }
    std::cout << std::endl;
}

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int actual_size, logical_size;

    std::cout << "¬ведите фактичеcкий размер массива: ";
    std::cin >> actual_size;

    std::cout << "¬ведите логический размер массива: ";
    std::cin >> logical_size;

    if (logical_size > actual_size) {
        std::cout << "ќшибка! Ћогический размер массива не может превышать фактический!";
        return 0;
    }

    int* arr = new int[actual_size];

    for (int i = 0; i < logical_size; i++) {
        std::cout << "¬ведите arr[" << i << "]: ";
        std::cin >> arr[i];
    }

    std::cout << "ƒинамический массив: ";
    print_dynamic_array(arr, logical_size, actual_size);

    delete[] arr;

    return 0;
}