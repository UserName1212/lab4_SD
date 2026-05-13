#pragma once
#include <iostream>

class Point
{
    private:
        int x; 
        int y;
    public:

        Point(int x = 0, int y = 0): x(x), y(y){}
        int getX(){return x;} 
        int getY(){return y;}
        ~Point(){}


};

class Circle
{
    private:
        Point center; 
        int rad; 
    public:
        Circle(Point c, int r);
        ~Circle(){}

};
class Node
{
    private:
        Node* pPrev; 
        Node* pNext; 
        Circle* m_data;
    public:
        Node();
        Node(const Circle* circle);
        ~Node();

        void setNext(Node* next){pNext = next;}
        void setPrev(Node* prev){pPrev = prev;}

        Node* getNext() const {return pNext;}
        Node* getPrev() const {return pPrev;}
        Circle* getData() const {return m_data;}
};

class List 
{
    private:
        Node head; 
        Node tail; 
        size_t m_size;
    public:
        List(); 
        ~List();
        void push_front(const Circle& circle);
        void push_back(const Circle& circle);
        void remove(const Circle& toDelete); 
};