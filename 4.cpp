#include <iostream>
#include <set>
#include <string>
#include <sstream>
#include <algorithm> // Добавили для remove_if
#include <cctype>    // Добавили для ispunct
#include <windows.h>

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    std::string line1, line2;
    std::set<std::string> set1, set2;
    std::string word;

    // --- ВВОД ПЕРВОГО СПИСКА ---
    std::cout << "Введите первый список (слова через пробел): ";
    std::getline(std::cin, line1);

    // ОЧИСТКА ОТ ПУНКТУАЦИИ: удаляем все точки, запятые и т.д.
    line1.erase(std::remove_if(line1.begin(), line1.end(), ::ispunct), line1.end());

    std::stringstream ss1(line1);
    while (ss1 >> word) {
        set1.insert(word);
    }

    // --- ВВОД ВТОРОГО СПИСКА ---
    std::cout << "Введите второй список (слова через пробел): ";
    std::getline(std::cin, line2);

    // ОЧИСТКА ОТ ПУНКТУАЦИИ
    line2.erase(std::remove_if(line2.begin(), line2.end(), ::ispunct), line2.end());

    std::stringstream ss2(line2);
    while (ss2 >> word) {
        set2.insert(word);
    }

    // --- ПОИСК ПЕРЕСЕЧЕНИЙ ---
    std::cout << "\nОбщие элементы: ";
    int count = 0;

    for (std::string w : set1) {
        if (set2.count(w) > 0) {
            // Красивая замена _ на пробел
            for (int i = 0; i < w.length(); ++i) {
                if (w[i] == '_') {
                    w[i] = ' ';
                }
            }

            std::cout << "\"" << w << "\" ";
            count++;
        }
    }

    if (count == 0) std::cout << "Совпадений не найдено.";

    std::cout << "\n";
    return 0;
}