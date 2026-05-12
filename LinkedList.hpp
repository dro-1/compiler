#pragma once

struct Node
{
    int val;
    Node *next;
};

class LinkedList
{
private:
    int size;
    Node *head;

public:
    LinkedList();
    ~LinkedList();
    void add(int val);
    void pop();
    void print();

    int get_size();
    int get_head();
};