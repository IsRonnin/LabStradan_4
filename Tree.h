#pragma once

class Tree {
public:
    Tree() = default;
    ~Tree();
    Tree(const Tree&) = delete;
    Tree& operator=(const Tree&) = delete;

    void insert(int key);
    bool remove(int key);
    void print() const;

private:
    struct Node {
        int key;
        Node* left = nullptr;
        Node* right = nullptr;
    };

    Node* root = nullptr;

    Node*& find(Node*& node, int key);
    void print(const Node* node, int depth) const;
    void clear(Node* node);
};
