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
        void print() const;
        ~Point(){}


};

class Circle
{
    private:
        Point center; 
        int rad; 
    public:
        Circle(Point c, int r);
        int getRadius() const {return rad;}
        Point getCenter() const {return center;}
        void print() const; 
        ~Circle(){}

};
class Node
{
    private:
        Node* pPrev; 
        Node* pNext; 
        Circle* m_data;
        friend class List;
    public:
        Node();
        Node(const Circle* circle);
        ~Node();

        void setNext(Node* next){pNext = next;}
        void setPrev(Node* prev){pPrev = prev;}

        Node* getNext() const {return pNext;}
        Node* getPrev() const {return pPrev;}
        Circle* getData() const {return m_data;}
        void setData(Circle* newCircle) { m_data = newCircle; }
};

class List 
{
    private:
        Node head; 
        Node tail; 
        size_t m_size;
        void swapData(Node* a, Node* b);
    public:
        List(); 
        ~List();
        void push_front(const Circle& circle);
        void push_back(const Circle& circle);
        void remove(const Circle& del); 
        size_t getSize() const { return m_size; }
        void print() const; 
        void pop_front(); 
        void sort();
        
};  