#include <iostream>
#include <list>

int main() {
    std::list<int> a = {1, 3, 5, 7};
    std::list<int> b = {2, 3, 6, 7, 8};

    // Объединяем два отсортированных списка
    a.merge(b); // после merge список b становится пустым, a — объединённым и отсортированным

    // Удаляем подряд идущие дубликаты
    a.unique();

    // Удаляем элементы, большие 6
    a.remove_if([](int x) { return x > 6; });

    // Выводим результат
    std::cout << "Результат: {";
    bool first = true;
    for (int x : a) {
        if (!first) std::cout << ", ";
        std::cout << x;
        first = false;
    }
    std::cout << "}" << std::endl;

    return 0;
}