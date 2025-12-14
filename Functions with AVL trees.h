#pragma once
// Τΰιλ Functions with AVL trees.h
#include <vector>
void GetAdress(AVL_vertex* root, int x, AVL_vertex*& tmp);
AVL_vertex* GetMinOrMax(AVL_vertex* root, bool flag);
void MyRotation(AVL_vertex* p, string s);
void Balance(AVL_vertex* p);
void AddNewVertex(AVL_vertex* root, AVL_vertex* elm);
void DeleteVertex(AVL_vertex* root, AVL_vertex* elm);
bool SearchInTree(AVL_vertex* root, int x);
void DeleteTree(AVL_vertex* root);
void GetCountSon(AVL_vertex* root, int& cnt);
AVL_vertex* CreateTree(vector<int>& mas);