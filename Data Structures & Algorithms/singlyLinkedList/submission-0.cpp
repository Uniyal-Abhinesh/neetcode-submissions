#include <vector>
using namespace std;

class LinkedList {
public:
    struct Node {
        int data;
        Node* next;
    };  // fixed

    Node* head;

    LinkedList() {
        head = NULL;
    }

    int get(int index) {
        Node* temp = head;
        int i = 0;

        while (temp != NULL) {
            if (i == index) return temp->data;
            temp = temp->next;
            i++;
        }
        return -1; // if index invalid
    }

    void insertHead(int val) {
        Node* newnode = new Node{val, head};
        head = newnode;
    }

    void insertTail(int val) {
        Node* newnode = new Node{val, NULL};

        if (head == NULL) {
            head = newnode;
            return;
        }

        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newnode;
    }

    bool remove(int index) {
        if (head == NULL) return false;

        // delete head
        if (index == 0) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return true;
        }

        Node* temp = head;
        int i = 0;

        while (temp->next != NULL && i < index - 1) {
            temp = temp->next;
            i++;
        }

        if (temp->next == NULL) return false;

        Node* toDelete = temp->next;
        temp->next = temp->next->next;
        delete toDelete;

        return true;
    }

    vector<int> getValues() {
        vector<int> arr;
        Node* temp = head;

        while (temp != NULL) {
            arr.push_back(temp->data);
            temp = temp->next; // IMPORTANT
        }

        return arr;
    }
};