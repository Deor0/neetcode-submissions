#include <iostream>
#include <vector>

class ListNode {
public:
    int data;
    ListNode* next;

    ListNode(int data) : data(data), next(nullptr) {}
};

class LinkedList {
    ListNode* head;
    ListNode* tail;
    int size;

public:
    LinkedList() : head(nullptr), tail(nullptr), size(0) {}

    ~LinkedList() {
        ListNode* current = head;
        while (current) {
            ListNode* next = current->next;
            delete current;
            current = next;
        }
    }

    int get(int index) {
        if (index < 0 || index >= size) {
            return -1; 
        }
        ListNode* current = head;
        for (int i = 0; i < index; i++) {
            current = current->next;
        }
        return current->data;
    }

    void insertHead(int val) {
        ListNode* newNode = new ListNode(val);
        newNode->next = head;
        head = newNode;
        if (!tail) {
            tail = head; 
        }
        size++;
    }

    void insertTail(int val) {
        ListNode* newNode = new ListNode(val);
        if (!head) {
            head = newNode; 
        } else {
            tail->next = newNode;
        }
        tail = newNode;
        size++;
    }

    bool remove(int index) {
        if (index < 0 || index >= size) {
            return false;
        }
        ListNode* current = head;
        if (index == 0) {
            head = head->next;
            if (!head) {
                tail = nullptr; 
            }
            delete current;
            size--;
            return true;
        }
        for (int i = 0; i < index - 1; i++) {
            current = current->next;
        }
        ListNode* temp = current->next;
        current->next = temp->next;
        if (!current->next) {
            tail = current; 
        }
        delete temp;
        size--;
        return true;
    }

    std::vector<int> getValues() {
        std::vector<int> result;
        ListNode* current = head;
        while (current) {
            result.push_back(current->data);
            current = current->next;
        }
        return result;
    }
};