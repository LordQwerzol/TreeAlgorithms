#pragma once
// Файл RedBlackTree.h
#include <iostream>
#include <iomanip>
#include "pch.h"
using namespace std;
enum Color { RED, BLACK };

struct Node {
    int data;
    Color color;
    Node* left, * right, * parent;
    Node(int data) : data(data), color(RED), left(nullptr), right(nullptr), parent(nullptr) {}
};

class RedBlackTree {
private:
    Node* root;
    void rotateLeft(Node*& node) {
        Node* node_right = node->right;
        node->right = node_right->left;

        if (node->right != nullptr) {
            node->right->parent = node;
        }

        node_right->parent = node->parent;

        if (node->parent == nullptr) {
            root = node_right;
        }
        else if (node == node->parent->left) {
            node->parent->left = node_right;
        }
        else {
            node->parent->right = node_right;
        }

        node_right->left = node;
        node->parent = node_right;
    }
    void rotateRight(Node*& node) {
        Node* node_left = node->left;
        node->left = node_left->right;

        if (node->left != nullptr) {
            node->left->parent = node;
        }

        node_left->parent = node->parent;

        if (node->parent == nullptr) {
            root = node_left;
        }
        else if (node == node->parent->left) {
            node->parent->left = node_left;
        }
        else {
            node->parent->right = node_left;
        }

        node_left->right = node;
        node->parent = node_left;
    }
    void fixViolation(Node*& newNode) {
        Node* parent = nullptr;
        Node* grandparent = nullptr;

        while ((newNode != root) && (newNode->color == RED) && (newNode->parent->color == RED)) {
            parent = newNode->parent;
            grandparent = newNode->parent->parent;

            // Case A: Родитель newNode является левым потомком прародителя
            if (parent == grandparent->left) {
                Node* uncle = grandparent->right;

                // Case 1: Дядя newNode тоже красный №2
                if (uncle != nullptr && uncle->color == RED) {
                    grandparent->color = RED;
                    parent->color = BLACK;
                    uncle->color = BLACK;
                    newNode = grandparent;
                }
                else {
                    // Case 2: newNode является правым потомком своего родителя №4
                    if (newNode == parent->right) {
                        rotateLeft(parent);
                        newNode = parent;
                        parent = newNode->parent;
                    }

                    // Case 3: newNode является левым потомком своего родителя №5
                    rotateRight(grandparent);
                    std::swap(parent->color, grandparent->color);
                    newNode = parent;
                }
            }
            else { // Case B: Родительский элемент newNode является правым потомком прародителя
                Node* uncle = grandparent->left;

                // Case 1: Дядя newNode тоже красный
                if ((uncle != nullptr) && (uncle->color == RED)) {
                    grandparent->color = RED;
                    parent->color = BLACK;
                    uncle->color = BLACK;
                    newNode = grandparent;
                }
                else {
                    // Case 2: newNode является левым потомком своего родителя
                    if (newNode == parent->left) {
                        rotateRight(parent);
                        newNode = parent;
                        parent = newNode->parent;
                    }

                    // Case 3: newNode является правым потомком своего родителя
                    rotateLeft(grandparent);
                    std::swap(parent->color, grandparent->color);
                    newNode = parent;
                }
            }
        }

        root->color = BLACK;
    }
public:
    RedBlackTree() : root(nullptr) {}
    void insert(int data) {
        Node* newNode = new Node(data);
        if (root == nullptr) {
            newNode->color = BLACK;
            root = newNode;
        }
        else {
            Node* temp = nullptr;
            Node* current = root;

            while (current != nullptr) {
                temp = current;
                if (newNode->data < current->data) {
                    current = current->left;
                }
                else {
                    current = current->right;
                }
            }

            newNode->parent = temp;

            if (newNode->data < temp->data) {
                temp->left = newNode;
            }
            else {
                temp->right = newNode;
            }

            fixViolation(newNode);
        }
    }
    Node* getRoot() {
        return root;
    }
    void printTreeHelper(Node* root, std::string prefix, bool isLeft, string& rezult) {
        if (root != nullptr) {
            string col = (root->color == RED ? "(R)" : "(B)");
            rezult += prefix;
            rezult += (isLeft ? "|- " : "+-");
            rezult += to_string(root->data) + col + "\r\n";
            printTreeHelper(root->left, prefix + (isLeft ? "|   " : "    "), true, rezult);
            printTreeHelper(root->right, prefix + (isLeft ? "|   " : "    "), false, rezult);
        }
    }
    string printTree() 
    {
        string rezult = "";
        printTreeHelper(root, "", false, rezult);
        return rezult;
    }
};