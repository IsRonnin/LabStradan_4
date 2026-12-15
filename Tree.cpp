#include "Tree.h"

#include <iostream>
#include <string>

using namespace std;

Tree::~Tree() {
    clear(root);
}

void Tree::clear(Node* node) {
    if (node == nullptr) {
        return;
    }

    clear(node->left);
    clear(node->right);
    delete node;
}

Tree::Node*& Tree::find(Node*& node, int key) {
    if (node == nullptr || node->key == key) {
        return node;
    }
    if (key < node->key) {
        return find(node->left, key);
    }
    return find(node->right, key);
}

void Tree::insert(int key) {
    Node*& node = find(root, key);
    if (node == nullptr) {
        node = new Node{key};
    }
}

bool Tree::remove(int key) {
    Node*& node = find(root, key);
    if (node == nullptr) {
        return false;
    }

    Node* removed = node;
    if (removed->left == nullptr) {
        node = removed->right;
    } else if (removed->right == nullptr) {
        node = removed->left;
    } else {
        node = removed->right;
        Node* successor = node;
        while (successor->left != nullptr) {
            successor = successor->left;
        }
        successor->left = removed->left;
    }

    delete removed;
    return true;
}

void Tree::print() const {
    if (root == nullptr) {
        cout << "Empty tree\n";
    } else {
        print(root, 0);
    }
}

void Tree::print(const Node* node, int depth) const {
    if (node == nullptr) {
        return;
    }

    print(node->right, depth + 1);
    cout << string(depth * 4, ' ') << node->key << '\n';
    print(node->left, depth + 1);
}
