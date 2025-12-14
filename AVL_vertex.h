#pragma once
// Файл AVL_vertex.h
#include <iostream>
using namespace std;
class AVL_vertex
{
private:
    int value; // Значение
    AVL_vertex* left; // Левое поддерево
    AVL_vertex* right; // Правое поддерево
    int height; // Высота поддерева с корнем в данном узле
public:
    AVL_vertex(int val) // Констуктор
    {
        value = val;
        left = NULL;
        right = NULL;
        height = 1;
    }
    AVL_vertex* Get_left() { return left; }
    AVL_vertex* Get_right() { return right; }
    int Get_value() { return value; }
    int Get_height() { return this ? height : 0; }
    int Get_balance() { return this ? (this->left->Get_height() - this->right->Get_height()) : 0; } // Разность высот потомков
    void Recount_height() // Пересчет высоты
    {
        int left_height = this->left->Get_height();
        int right_height = this->right->Get_height();
        this->height = (left_height > right_height ? left_height : right_height) + 1;
    }
    void Set_left(AVL_vertex* tmp) { left = tmp; }
    void Set_right(AVL_vertex* tmp) { right = tmp; }
    void Set_value(int tmp) { value = tmp; }
    void Set_height(int tmp) { height = tmp; }
};