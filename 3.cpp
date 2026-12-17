#include <iostream>
#include <windows.h>

// Упрощенный пример без итераторов (просто цикл)
int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    // Инициализация первых двух чисел
    long long a = 0, b = 1;
    std::cout << "Первые 10 чисел Фибоначчи:\n";

    // Ограниченный цикл на 10 итераций
    for (int i = 0; i < 10; ++i) {
        // Вывод текущего числа
        std::cout << a << " ";
        // Временная переменная для вычисления следующего числа
        long long temp = a + b;
        // Сдвиг значений
        a = b;
        b = temp;
    }
    std::cout << "\n";
    return 0; // Успешное завершение
}