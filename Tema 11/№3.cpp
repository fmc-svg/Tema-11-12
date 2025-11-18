#include <iostream>
#include <list>
#include <string>

int main() {
    // Создаем список фамилий студентов
    std::list<std::string> students = {"Иванов", "Петров", "Сидоров", "Алексеев", "Борисов"};

    // Сортировка списка в алфавитном порядке
    students.sort();

    std::cout << "Список студентов после сортировки:\n";
    for (const auto& name : students) {
        std::cout << name << '\n';
    }

    // Удаление фамилий, начинающихся на 'А'
    students.remove_if([](const std::string& name) {
        // Проверяем, что строка не пуста и первый символ — 'А'
        return !name.empty() && (name[0] == 'А');
    });

    std::cout << "\nСписок студентов после удаления фамилий на 'А':\n";
    for (const auto& name : students) {
        std::cout << name << '\n';
    }

    return 0;
}