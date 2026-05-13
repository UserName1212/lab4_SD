#include "dlist.hpp"

Point::Point(int x, int y): x(x), y(y){}
Circle::Circle(Point c, int r): center(c), rad(r){} 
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


