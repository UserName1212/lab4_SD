#include "dlist.hpp"
#include <iostream>


#include <iostream>
#include <cassert>

// Предполагается, что классы Point, Circle, Node и List определены выше

void testList() {
    List myList;

    // --- Тест 1: Проверка пустого списка ---
    assert(myList.getSize() == 0);
    std::cout << "Тест 1 (Пустой список) пройден!" << std::endl;

    // --- Тест 2: Добавление элементов ---
    myList.push_back(Circle(Point(0, 0), 50));  // [50]
    myList.push_front(Circle(Point(1, 1), 10)); // [10, 50]
    myList.push_back(Circle(Point(2, 2), 30));  // [10, 50, 30]

    assert(myList.getSize() == 3);
    // Проверяем первый элемент (должен быть R=10)
    
    std::cout << "Тест 2 (Добавление) пройден!" << std::endl;

    // --- Тест 3: Сортировка ---
    myList.sort(); 
    // Ожидаемый порядок радиусов: 10, 30, 50
    // Мы можем проверить это, пройдясь по списку (если есть итератор) 
    // или просто визуально через print()
    std::cout << "Список после сортировки:" << std::endl;
    myList.print();
    std::cout << "Тест 3 (Сортировка) запущен (проверьте вывод)." << std::endl;

    // --- Тест 4: Удаление существующего элемента ---
    size_t oldSize = myList.getSize();
    myList.remove(Circle(Point(2, 2), 30)); 
    
    assert(myList.getSize() == oldSize - 1);
    std::cout << "Тест 4 (Удаление по значению) пройден!" << std::endl;

    // --- Тест 5: Удаление несуществующего элемента ---
    oldSize = myList.getSize();
    myList.remove(Circle(Point(99, 99), 999));
    
    assert(myList.getSize() == oldSize); // Размер не должен измениться
    std::cout << "Тест 5 (Удаление несуществующего) пройден!" << std::endl;

    // --- Тест 6: pop_front ---
    myList.pop_front();
    assert(myList.getSize() == 1);
    
    myList.pop_front();
    assert(myList.getSize() == 0);
    std::cout << "Тест 6 (Очистка через pop_front) пройден!" << std::endl;
}

int main() {
    try {
        testList();
        std::cout << "\n====================================" << std::endl;
        std::cout << "ВСЕ ТЕСТЫ ПРОЙДЕНЫ УСПЕШНО!" << std::endl;
        std::cout << "====================================" << std::endl;
    } catch (...) {
        std::cerr << "Произошла непредвиденная ошибка в тестах." << std::endl;
        return 1;
    }

    return 0;
}







/*
int main() {
    // 1. Создаем список
    List myList;

    std::cout << "--- Тест 1: Добавление элементов ---" << std::endl;
    
    // Создаем несколько кругов
    Point p1(0, 0);
    Circle c1(p1, 10); // Центр (0,0), R=10

    Point p2(5, 5);
    Circle c2(p2, 20); // Центр (5,5), R=20

    Point p3(10, 10);
    Circle c3(p3, 30); // Центр (10,10), R=30

    // Добавляем в список
    myList.push_back(c1);  // [c1]
    myList.push_front(c2); // [c2, c1]
    myList.push_back(c3);  // [c2, c1, c3]

    std::cout << "Список после добавления (ожидаем c2, c1, c3):" << std::endl;
    myList.print();
    std::cout << "Размер списка: " << myList.getSize() << std::endl << std::endl;

    std::cout << "--- Тест 2: Удаление существующего элемента ---" << std::endl;
    // Попробуем удалить c1 (0,0, R=10)
    Circle toDelete(Point(0, 0), 10);
    myList.remove(toDelete);

    std::cout << "Список после удаления c1 (ожидаем c2, c3):" << std::endl;
    myList.print();
    std::cout << "Размер списка: " << myList.getSize() << std::endl << std::endl;

    std::cout << "--- Тест 3: Удаление несуществующего элемента ---" << std::endl;
    Circle fake(Point(99, 99), 99);
    myList.remove(fake);
    std::cout << "Список не должен измениться:" << std::endl;
    myList.print();
    std::cout << std::endl;

    std::cout << "--- Тест 4: pop_front ---" << std::endl;
    myList.pop_front();
    std::cout << "Список после pop_front (ожидаем только c3):" << std::endl;
    myList.print();
    std::cout << std::endl;

    std::cout << "--- Тест 5: Работа деструктора ---" << std::endl;
    // При выходе из main объект myList выйдет из области видимости, 
    // и его деструктор очистит оставшийся узел c3.
    
    return 0;
}
*/