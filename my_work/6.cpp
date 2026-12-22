#include <iostream>
#include <vector>
#include <windows.h>

// Функция разбивает вектор на вектор векторов по заданному размеру
std::vector<std::vector<int>> batchSplit(const std::vector<int>& items, int size) {
    std::vector<std::vector<int>> result;

    // Проходим по исходному вектору с шагом size
    for (int i = 0; i < items.size(); i += size) {
        // Определяем конец текущего подсписка 
        int end = std::min(i + size, (int)items.size());
        // Создаем подвектор из диапазона [i, end) и добавляем в результат
        result.push_back(std::vector<int>(items.begin() + i, items.begin() + end));
    }

    return result;
}

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    // Исходный список
    std::vector<int> data = {1, 2, 3, 4, 5, 6, 7};

    // Разбиваем на группы по 3
    auto batches = batchSplit(data, 3);

    // Вывод результата
    std::cout << "Разбиение на подсписки по 3:\n";
    for (const auto& batch : batches) {
        for (int x : batch) {
            std::cout << x << " ";
        }
        std::cout << "\n";
    }

    return 0;
}