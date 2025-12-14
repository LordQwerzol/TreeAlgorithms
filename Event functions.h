#pragma once
// Τΰιλ Event functions.h
#include <vector>
void SumEletmentTree(AVL_vertex* root, int& sums);
void ProizElementKrat3(AVL_vertex* root, int& proiz);
void CountVertexRazCon(AVL_vertex* root, vector<int>& vers);
void CountVertexRazHeigh(AVL_vertex* root, vector<int>& vers);
void CountXInTree(AVL_vertex* root, int X, int& cnt);
void GetMasInfiks(AVL_vertex* root, vector<int>& vers);
void GetMasPostfinks(AVL_vertex* root, vector<int>& vers);
void GetMasPrefiks(AVL_vertex* root, vector<int>& vers);
bool IsIdenticalElements(AVL_vertex* root);
bool IsSymmetricalTree(AVL_vertex* left, AVL_vertex* right);
int GetMaxCountIdenticalElements(AVL_vertex* root);
void GetAllList(AVL_vertex* root, vector<int>& vers);
void GetSortMoreLessX(AVL_vertex* root, int X, vector<int>& vers, String^ flag);
void FindMinPaths(AVL_vertex* root, vector<int>& currentPath, int& minSum, vector<vector<int>>& minPaths);
void SumNechetLevels(AVL_vertex* root, int level, int& sums);
void SumCountLevel(AVL_vertex* root, vector<int>& vers, int level);
void GetStrongBinTree(AVL_vertex* root, AVL_vertex* tree);