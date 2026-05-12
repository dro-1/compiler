#include "LinkedList.hpp"
#include <iostream>

LinkedList::LinkedList()
{
    head = nullptr;
    size = 0;
}

LinkedList::~LinkedList()
{
    Node *current = head;
    while (current)
    {
        auto next = current->next;
        delete current;
        current = next;
    }
}

void LinkedList::add(int val)
{
    auto new_node = new Node{val, nullptr};
    if (!head)
    {
        head = new_node;
    }
    else
    {
        auto current = head;
        while (current->next)
        {
            current = current->next;
        }
        current->next = new_node;
    }
    size++;
}

void LinkedList::print()
{
    auto current = head;
    while (current->next)
    {
        std::cout << current->val << "->";
        current = current->next;
    }
    std::cout << current->val << std::endl;
}
