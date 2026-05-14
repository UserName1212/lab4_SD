#include "dlist.hpp"


void Point::print() const 
{
    std::cout << "X = " << x << ", Y = " << y;
}
Circle::Circle(Point c, int r): center(c), rad(r){}
void Circle::print() const 
{
    std::cout << "Circle(R=" << rad << ", ";
    center.print();
    std::cout << ")";
}
Node::Node(): pPrev(nullptr), pNext(nullptr), m_data(nullptr){}
Node::Node(const Circle* circle): pPrev(nullptr), pNext(nullptr)
{
    if(circle)
    {
        m_data = new Circle(*circle); 
    }
    else 
    {
        m_data = nullptr;
    }
}
Node::~Node()
{
    if(pPrev != nullptr)
    {
        pPrev->pNext = pNext; 
    }
    if(pNext != nullptr)
    {
        pNext->pPrev = pPrev; 
    }
    delete m_data; 
}

List::List() : m_size(0) 
{
    head.setNext(&tail);
    head.setPrev(nullptr); 

    tail.setPrev(&head); 
    tail.setNext(nullptr); 
}
List::~List()
{
    while (m_size > 0) 
    {
        pop_front();
    }
}
//добавление в начало сразу после head
void List::push_front(const Circle& circle)
{
    Node* newNode = new Node(&circle);
    Node* firstReal = head.getNext();

    // Вставляем newNode между head и firstReal
    newNode->setNext(firstReal);
    newNode->setPrev(&head);

    head.setNext(newNode);
    firstReal->setPrev(newNode);

    m_size++;
}
//добавление в конец сразу перед tail
void List::push_back(const Circle& circle)
{
    Node* newNode = new Node(&circle);
    Node* lastReal = tail.getPrev();

    // Вставляем newNode между lastReal и tail
    newNode->setNext(&tail);
    newNode->setPrev(lastReal);

    lastReal->setNext(newNode);
    tail.setPrev(newNode);

    m_size++;    
}
void List::remove(const Circle& del)
{
    Node* current = head.getNext(); 

    while (current != &tail)
    {
        Circle* data = current->getData(); 

        if(data->getRadius() == del.getRadius() &&
           data->getCenter().getX() == del.getCenter().getX() && 
           data->getCenter().getY() == del.getCenter().getY())
           {
            delete current; 
            m_size--;
            return; 
           }
        current = current->getNext(); // открываем следующий элемент списка
    }
}

void List::print() const 
{
    if (m_size == 0) {
        std::cout << "Список пуст." << std::endl;
        return;
    }

    Node* current = head.getNext();
    int index = 1;
    
    std::cout << "--- Содержимое списка (" << m_size << " элементов) ---" << std::endl;
    while (current != &tail) {
        Circle* data = current->getData();
        std::cout << index++ << ". ";
        // Используем геттеры, которые мы реализовали ранее
        std::cout << "Центр: (" << data->getCenter().getX() << ", " 
                  << data->getCenter().getY() << "), ";
        std::cout << "Радиус: " << data->getRadius() << std::endl;
        
        current = current->getNext();
    }
    std::cout << "------------------------------------------" << std::endl;
}

void List::pop_front()
{
    if(m_size > 0)
    {
        delete head.getNext(); 
        m_size--; 
    }
}

void List::sort() { //сортировка пузырьком 
    if (m_size < 2) return; 

    bool swapped;
    do {
        swapped = false;
        Node* current = head.getNext();

        // Идем до предпоследнего реального элемента
        while (current->getNext() != &tail) {
            Node* nextNode = current->getNext();
            
            // Сравниваем радиусы
            if (current->getData()->getRadius() > nextNode->getData()->getRadius()) {
                // Меняем местами только указатели на данные (Circle*)
                // Для этого в классе Node стоит добавить метод setData или сделать List дружественным
                swapData(current, nextNode);
                swapped = true;
            }
            current = current->getNext();
        }
    } while (swapped);
}

// Вспомогательный приватный метод для обмена данными
void List::swapData(Node* a, Node* b) {
    Circle* temp = a->m_data; 
    a->m_data = b->m_data;
    b->m_data = temp;
}

