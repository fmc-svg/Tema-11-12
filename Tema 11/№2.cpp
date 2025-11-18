#include <iostream>
#include <deque>
#include <string>

using namespace std;

int main() {
    deque<string> orderQueue;

    // Добавляем обычные заказы в конец очереди
    orderQueue.push_back("Заказ #1: Кофе");
    orderQueue.push_back("Заказ #2: Чай");
    orderQueue.push_back("Заказ #3: Сок");

    cout << "=== Начальная очередь заказов ===" << endl;
    for (const auto& order : orderQueue) {
        cout << order << endl;
    }
    cout << endl;

    // Добавляем срочный заказ в начало
    orderQueue.push_front("Заказ #0 (СРОЧНО): Эспрессо");
    cout << "=== После добавления срочного заказа ===" << endl;
    for (const auto& order : orderQueue) {
        cout << order << endl;
    }
    cout << endl;

    // Добавляем еще заказы
    orderQueue.push_back("Заказ #4: Молоко");
    orderQueue.push_front("Заказ #-1 (СРОЧНО): Капучино");

    // Выполняем заказы (удаляем из начала)
    cout << "=== Выполнение заказов ===" << endl;
    int completedCount = 0;

    while (!orderQueue.empty() && completedCount < 4) {
        cout << "Выполнен: " << orderQueue.front() << endl;
        orderQueue.pop_front();
        completedCount++;
    }
    cout << endl;

    // Выводим оставшиеся заказы
    cout << "=== Оставшиеся заказы в очереди ===" << endl;
    if (orderQueue.empty()) {
        cout << "Все заказы выполнены!" << endl;
    } else {
        cout << "Осталось " << orderQueue.size() << " заказов:" << endl;
        for (const auto& order : orderQueue) {
            cout << "- " << order << endl;
        }
    }

    return 0;
}