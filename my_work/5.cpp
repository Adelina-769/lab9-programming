#include <iostream>
#include <map>
#include <string>
#include <windows.h>

// Глобальная карта для хранения инвентаря: название товара -> количество
std::map<std::string, int> inventory;

// Добавление товара (увеличение количества)
void addItem(const std::string& name, int quantity) {
    inventory[name] += quantity;
}

// Удаление товара
void removeItem(const std::string& name) {
    inventory.erase(name);
}

// Обновление количества товара
void updateItem(const std::string& name, int quantity) {
    inventory[name] = quantity;
}

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    addItem("Яблоко", 10);
    addItem("Банан", 5);
    addItem("Яблоко", 3);
    updateItem("Банан", 8);
    removeItem("Яблоко");

    // Вывод содержимого инвентаря
    for (const auto& [name, qty] : inventory) {
        std::cout << name << ": " << qty << "\n";
    }
    return 0;
}