// Файл Functions with AVL trees.cpp
#include "pch.h"

void GetAdress(AVL_vertex* root, int x, AVL_vertex*& tmp)
{
    if (root->Get_value() == x) tmp = root;
    if (root->Get_left() != NULL) GetAdress(root->Get_left(), x, tmp);
    if (root->Get_right() != NULL) GetAdress(root->Get_right(), x, tmp);
}
void GetFatherAdress(AVL_vertex* root, AVL_vertex* x, AVL_vertex*& tmp)
{
    if (root->Get_left() == x) tmp = root;
    else if (root->Get_right() == x) tmp = root;
    if (root->Get_left() != NULL) GetFatherAdress(root->Get_left(), x, tmp);
    if (root->Get_right() != NULL) GetFatherAdress(root->Get_right(), x, tmp);
}
AVL_vertex* GetMinOrMax(AVL_vertex* root, bool flag)
{
    AVL_vertex* x;
    if (flag)
    {
        if (root->Get_left() == NULL) return root;
        x = GetMinOrMax(root->Get_left(), flag);
    }
    else
    {
        if (root->Get_right() == NULL) return root;
        x = GetMinOrMax(root->Get_right(), flag);
    }
    return x;
}
AVL_vertex* GetNextAdress(AVL_vertex* root, AVL_vertex* tmp)
{
    if (tmp->Get_right() != NULL) return GetMinOrMax(tmp->Get_right(), true); //Наименьший в правом поддереве
    AVL_vertex* next;
    GetFatherAdress(root, tmp, next);
    while (next->Get_left() != tmp)
    {
        tmp = next;
        GetFatherAdress(root, tmp, next);
    }
    return next;
}
void SwapValue(AVL_vertex* x, AVL_vertex* y)
{
    int tmp = x->Get_value();
    x->Set_value(y->Get_value());
    y->Set_value(tmp);
}
void MyRotation(AVL_vertex* p, string s)
{
    if (p == NULL) return;
    if (s == "right" && p->Get_left() != NULL)
    {
        AVL_vertex* q = p->Get_left() ? p->Get_left() : NULL;
        AVL_vertex* c = p->Get_right() ? p->Get_right() : NULL;
        AVL_vertex* a = q->Get_left() ? q->Get_left() : NULL;
        AVL_vertex* b = q->Get_right() ? q->Get_right() : NULL;
        SwapValue(p, q);
        p->Set_left(a);
        p->Set_right(q);
        q->Set_left(b);
        q->Set_right(c);
        q->Recount_height();
        p->Recount_height();
    }
    else if (s == "left" && p->Get_right() != NULL)
    {
        AVL_vertex* a = p->Get_left() ? p->Get_left() : NULL;
        AVL_vertex* q = p->Get_right() ? p->Get_right() : NULL;
        AVL_vertex* b = q->Get_left() ? q->Get_left() : NULL;
        AVL_vertex* c = q->Get_right() ? q->Get_right() : NULL;
        SwapValue(p, q);
        p->Set_left(q);
        p->Set_right(c);
        q->Set_left(a);
        q->Set_right(b);
        p->Recount_height();
        q->Recount_height();
    }
    else { return; }
}
void Balance(AVL_vertex* p)
{
    p->Recount_height();
    int bfactor = p->Get_balance();
    if (bfactor == 2)
    {
        if (p->Get_left()->Get_balance() == 1) // Случай Левый-Левый
            MyRotation(p, "right");
        else if (p->Get_left()->Get_balance() == -1) // Случай Левый-Правый
        {
            MyRotation(p->Get_left(), "left");
            MyRotation(p, "right");
        }
    }
    if (bfactor == -2)
    {
        if (p->Get_right()->Get_balance() == 1) // Случай Правый-Левый
        {
            MyRotation(p->Get_left(), "right");
            MyRotation(p, "left");
        }
        else if (p->Get_right()->Get_balance() == -1) // Случай Правый-Правый
            MyRotation(p, "left");
    }
}
void AddNewVertex(AVL_vertex* root, AVL_vertex* elm)
{
    if (elm->Get_value() < root->Get_value())
    {
        if (root->Get_left() == NULL)
            root->Set_left(elm);
        else
            AddNewVertex(root->Get_left(), elm);
    }
    else
    {
        if (root->Get_right() == NULL)
            root->Set_right(elm);
        else
            AddNewVertex(root->Get_right(), elm);
    }
    Balance(root);
}
void DeleteVertex(AVL_vertex* root, AVL_vertex* elm)
{
    if (elm->Get_left() == NULL && elm->Get_right() == NULL)
    {
        AVL_vertex* tmp;
        GetFatherAdress(root, elm, tmp);
        if (tmp->Get_left() == elm) tmp->Set_left(NULL);
        if (tmp->Get_right() == elm) tmp->Set_right(NULL);
        Balance(tmp);
    }
    else if (elm->Get_left() != NULL && elm->Get_right() == NULL)
    {
        AVL_vertex* tmp;
        GetFatherAdress(root, elm, tmp);
        if (tmp->Get_left() == elm) tmp->Set_left(elm->Get_left());
        if (tmp->Get_right() == elm) tmp->Set_right(elm->Get_left());
        Balance(tmp);
    }
    else if (elm->Get_left() == NULL && elm->Get_right() != NULL)
    {
        AVL_vertex* tmp;
        GetFatherAdress(root, elm, tmp);
        if (tmp->Get_left() == elm) tmp->Set_left(elm->Get_right());
        if (tmp->Get_right() == elm) tmp->Set_right(elm->Get_right());
        Balance(tmp);
    }
    else
    {
        AVL_vertex* tmp = GetNextAdress(root, elm);
        elm->Set_value(tmp->Get_value());
        DeleteVertex(root, tmp);
        Balance(tmp);
    }
}
bool SearchInTree(AVL_vertex* root, int x)
{
    bool flag;
    if (root == NULL) return false;
    if (root->Get_value() == x) return true;
    else if (x < root->Get_value()) flag = SearchInTree(root->Get_left(), x);
    else flag = SearchInTree(root->Get_right(), x);
    return flag;
}
void GetCountSon(AVL_vertex* root, int& cnt)
{
    if (root != NULL)
    {
        cnt++;
        if (root->Get_left() != NULL)
            GetCountSon(root->Get_left(), cnt);
        if (root->Get_right() != NULL)
            GetCountSon(root->Get_right(), cnt);
    }
}
void DeleteTree(AVL_vertex* root)
{
    if (root != NULL)
    {
        DeleteTree(root->Get_left());
        DeleteTree(root->Get_right());
        delete root;
    }
}
AVL_vertex* CreateTree(vector<int>& mas)
{
    AVL_vertex* tree = new AVL_vertex(mas[0]);
    for (int i = 1; i < mas.size(); i++)
    {
        AVL_vertex* elm = new AVL_vertex(mas[i]);
        AddNewVertex(tree, elm);
    }
    return tree;
}