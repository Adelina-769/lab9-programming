#include <iostream>
#include <string>
#include <map>
#include <sstream> 
#include <algorithm>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    std::string text = "Python это круто. Python прост. Python мощен!";

    // Убираем пунктуацию и приводим к нижнему регистру
    text.erase(std::remove_if(text.begin(), text.end(), ::ispunct), text.end());
    std::transform(text.begin(), text.end(), text.begin(), ::tolower);

    // Подсчет
    // Создаем словарь (map), где ключ — строка, значение — число (int)
    std::map<std::string, int> wordFreq;
    std::istringstream iss(text);
    std::string word;

    // Создаем поток для чтения из строки
    while (iss >> word) {
        wordFreq[word]++; // Увеличиваем счетчик для текущего слова
    }

    // Поиск максимума
    std::string mostCommon;
    int maxCount = 0;

    // Итерируемся по всем парам (слово, частота) в словаре
    for (const auto& [w, count] : wordFreq) {
        if (count > maxCount) {
            maxCount = count; // Обновляем максимальную частоту
            mostCommon = w; // Запоминаем слово
        }
    }

    std::cout << "Самое частое: " << mostCommon << " (" << maxCount << ")\n";
    return 0;
}
