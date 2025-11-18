#include <iostream>
#include <forward_list>

using namespace std;

int main() {
    forward_list<int> numbers;

    // Вставляем числа от 5 до 1 в обратном порядке
    for (int i = 5; i >= 1; i--) {
        numbers.insert_after(numbers.before_begin(), i);
    }

    cout << "=== Список после вставки ===" << endl;
    cout << "Результат: [";
    bool first = true;
    for (int num : numbers) {
        if (!first) cout << ", ";
        cout << num;
        first = false;
    }
    cout << "]" << endl;

    return 0;
}