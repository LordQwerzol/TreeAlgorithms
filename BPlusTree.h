#pragma once
// Файл BPlusTree.h
#include <string>
#include <vector>
using namespace std;
class BPlusTreeNode {
public:
    bool isLeaf;  // Указывает, является ли узел листом
    vector<int> keys;  // Ключи в узле
    vector<BPlusTreeNode*> children;  // Дочерние узлы
    BPlusTreeNode* next;  // Указатель на следующий узел в листе (для B+-дерева)
    int n;  // Количество ключей в узле
    int maxKeys;  // Максимальное количество ключей

    BPlusTreeNode(int order, bool leaf) : isLeaf(leaf), n(0), maxKeys(order - 1) {
        next = nullptr;  // Изначально указатель на следующий узел равен nullptr
    }

    ~BPlusTreeNode() {
        // Освобождение памяти для дочерних узлов
        for (BPlusTreeNode* child : children) {
            delete child;  // Освобождаем память каждого дочернего узла
        }
    }
};

class BPlusTree {
private:
    BPlusTreeNode* root;  // Корень дерева
    int order;  // Порядок B+-дерева
    void splitChild(BPlusTreeNode* parent, int index, BPlusTreeNode* child) {
        BPlusTreeNode* newChild = new BPlusTreeNode(order, child->isLeaf);
        newChild->n = (order - 1) / 2;  // Половина ключей
        // Перемещаем ключи
        for (int i = 0; i < newChild->n; ++i) {
            newChild->keys.push_back(child->keys[i + newChild->n + 1]);
        }
        child->n = newChild->n;  // Обновляем количество ключей в старом узле

        // Перемещаем дочерние узлы
        if (!child->isLeaf) {
            for (int i = 0; i <= newChild->n; ++i) {
                newChild->children.push_back(child->children[i + newChild->n + 1]);
            }
        }
        // Вставка нового дочернего узла в родительский узел
        parent->children.insert(parent->children.begin() + index + 1, newChild);
        parent->keys.insert(parent->keys.begin() + index, child->keys[newChild->n]);
        parent->n++;  // Увеличиваем количество ключей в родительском узле
        newChild->keys.insert(newChild->keys.begin(), parent->keys[index]);
        newChild->n++;
        while (child->n != child->keys.size())
            child->keys.pop_back();
    }
    void insertNonFull(BPlusTreeNode* node, int key) {
        int i = node->n - 1;

        if (node->isLeaf) {
            // Найти позицию для вставки нового ключа
            while (i >= 0 && key < node->keys[i]) {
                i--;
            }
            if (node->keys.size() == order - 1)
            {
                node->keys[i + 1] = key;
            }
            else
            {
                if (i == -1)
                    node->keys.insert(node->keys.begin(), key);
                else
                    node->keys.insert(node->keys.begin() + i + 1, key);
            }

            node->n++;  // Увеличиваем количество ключе
        }
        else {
            // Найти дочерний узел, в который следует вставить ключ
            while (i >= 0 && key < node->keys[i]) {
                i--;
            }
            i++;

            // Если дочерний узел полон, то разделяем его
            if (node->children[i]->n == order - 1) {
                splitChild(node, i, node->children[i]);
                if (key > node->keys[i]) {
                    i++;
                }

            }
            insertNonFull(node->children[i], key); // Рекурсивно вставляем в дочерний узел

        }
    }
    void balane(BPlusTreeNode* node, vector<BPlusTreeNode*>& lists)
    {
        if (node == nullptr) return;
        if (node->isLeaf)
            lists.push_back(node);
        else
        {
            node->next = nullptr;
            for (int i = 0; i < node->children.size(); i++)
            {
                balane(node->children[i], lists);
            }
        }
    }
    void printTree(BPlusTreeNode* node, int level, string& rezult)
    {
        if (node == nullptr) return;
        rezult += "Уровень " + to_string(level) + ": ";
        for (int key : node->keys)
            rezult += to_string(key) + " ";
        rezult += "\r\n";
        if (!node->isLeaf)
        {
            for (BPlusTreeNode* child : node->children)
                printTree(child, level + 1, rezult);
        }
    }
public:
    BPlusTree(int order) : root(nullptr), order(order) {}
    ~BPlusTree() {
        delete root;
    }
    void insert(int key) {
        if (root == nullptr) {
            root = new BPlusTreeNode(order, true);
            root->keys.push_back(key);
            root->n = 1;  // Обновляем количество ключей
        }
        else {
            if (root->n == order - 1) {
                BPlusTreeNode* newRoot = new BPlusTreeNode(order, false);
                newRoot->children.push_back(root);
                splitChild(newRoot, 0, root);
                root = newRoot;
                insertNonFull(root, key);
            }
            else {
                insertNonFull(root, key);
            }
        }
        this->makelink();
    }
    string printTree()
    {
        string rezult = "";
        printTree(root, 0, rezult);
        return rezult;
    }
    void makelink()
    {
        vector<BPlusTreeNode*> lists;
        balane(root, lists);
        for (int i = 1; i < lists.size(); i++)
            lists[i - 1]->next = lists[i];
    }
};