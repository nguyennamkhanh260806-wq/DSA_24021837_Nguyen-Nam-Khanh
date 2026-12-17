#include <iostream>
using namespace std;

enum Color { RED, BLACK };

struct Node {
    int data;
    Color color;
    Node *left, *right, *parent;

    Node(int val = 0, Color c = BLACK, Node* nil = nullptr)
        : data(val), color(c), left(nil), right(nil), parent(nil) {}
};
Node* NIL = new Node(0, BLACK, nullptr);
Node* root = NIL;
