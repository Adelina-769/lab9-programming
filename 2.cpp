#include <iostream>
#include <vector>
#include <set>
#include <string>
#include <windows.h>

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    // Исходный вектор строк с IP-адресами (с дубликатами)
    std::vector<std::string> ips = {
        "192.168.1.1", "10.0.0.5", "192.168.1.1",
        "172.16.0.1", "10.0.0.5", "8.8.8.8"
    };

    // std::set автоматически удаляет дубликаты и сортирует (лексикографически)
    // Конструктор принимает итераторы начала и конца исходного вектора
    std::set<std::string> uniqueIps(ips.begin(), ips.end());

    // Вывод заголовка
    std::cout << "Уникальные IP:\n";
    // Проход по всем элементам множества и вывод каждого IP
    for (const auto& ip : uniqueIps) {
        std::cout << ip << "\n";
    }

    return 0; // Успешное завершение программы
}