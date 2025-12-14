// Τΰιλ Event functions.cpp
#include "pch.h"
#include <queue>
#include <stack>
using namespace std;

void GetMasInfiks(AVL_vertex* root, vector<int>& vers)
{
	if (root->Get_left() != NULL)
		GetMasInfiks(root->Get_left(), vers);
	vers.push_back(root->Get_value());
	if (root->Get_right() != NULL)
		GetMasInfiks(root->Get_right(), vers);
}
void GetMasPostfinks(AVL_vertex* root, vector<int>& vers)
{
	if (root == NULL) return;

	stack<AVL_vertex*> s;
	AVL_vertex* temp = root;
	AVL_vertex* last_temp = NULL;

	while (temp != NULL || !s.empty()) {
		if (temp != NULL) {
			s.push(temp);
			temp = temp->Get_left();
		}
		else {
			AVL_vertex* top = s.top();
			if (top->Get_right() != NULL && top->Get_right() != last_temp) {
				temp = top->Get_right();
			}
			else {
				vers.push_back(top->Get_value());
				last_temp = top;
				s.pop();
			}
		}
	}
}
void GetMasPrefiks(AVL_vertex* root, vector<int>& vers)
{
	if (root == NULL)
		return;
	queue<AVL_vertex*> stack;
	stack.push(root);
	while (!stack.empty())
	{
		AVL_vertex* temp = stack.front();
		stack.pop();
		vers.push_back(temp->Get_value());
		if (temp->Get_left() != NULL)
			stack.push(temp->Get_left());
		if (temp->Get_right() != NULL)
			stack.push(temp->Get_right());
	}
}
void SumEletmentTree(AVL_vertex* root, int& sums)
{
	if (root != NULL)
		sums += root->Get_value();
	if (root->Get_left() != NULL)
		SumEletmentTree(root->Get_left(), sums);
	if (root->Get_right() != NULL)
		SumEletmentTree(root->Get_right(), sums);
}
void ProizElementKrat3(AVL_vertex* root, int& proiz)
{
	if (root != NULL && root->Get_value()%3 == 0 && root->Get_value() != 0)
		proiz *= root->Get_value();
	if (root->Get_left() != NULL)
		ProizElementKrat3(root->Get_left(), proiz);
	if (root->Get_right() != NULL)
		ProizElementKrat3(root->Get_right(), proiz);
}
void CountVertexRazCon(AVL_vertex* root, vector<int>& vers)
{
	if (root != NULL)
	{
		int cntL = 0, cntR = 0;
		GetCountSon(root->Get_left(), cntL);
		GetCountSon(root->Get_right(), cntR);
		if (cntL != cntR)
			vers.push_back(root->Get_value());
		if (root->Get_left() != NULL)
			CountVertexRazCon(root->Get_left(), vers);
		if (root->Get_right() != NULL)
			CountVertexRazCon(root->Get_right(), vers);
	}
}
void CountVertexRazHeigh(AVL_vertex* root, vector<int>& vers)
{
	if (root->Get_balance() != 0)
		vers.push_back(root->Get_value());
	if (root->Get_left() != NULL)
		CountVertexRazHeigh(root->Get_left(), vers);
	if (root->Get_right() != NULL)
		CountVertexRazHeigh(root->Get_right(), vers);
}
void CountXInTree(AVL_vertex* root, int X, int& cnt)
{
	if (root != NULL)
	{
	if (root->Get_value() == X) cnt++;
	if (root->Get_left() != NULL)
		CountXInTree(root->Get_left(), X, cnt);
	if (root->Get_right() != NULL)
		CountXInTree(root->Get_right(), X, cnt);
	}
}
bool IsIdenticalElements(AVL_vertex* root)
{
	vector<int> vers;
	GetMasInfiks(root, vers);
	for (int i = 0; i < vers.size(); i++)
	{
		int cnt = 0;
		CountXInTree(root, vers[i], cnt);
		if (cnt > 1) return true;
	}
	return false;
}
bool IsSymmetricalTree(AVL_vertex* left, AVL_vertex* right)
{
	if (left == NULL && right == NULL) return true;
	else if (left == NULL || right == NULL) return false;
	return (left->Get_value() == right->Get_value()) &&
		IsSymmetricalTree(left->Get_left(), right->Get_right()) &&
		IsSymmetricalTree(left->Get_right(), right->Get_left());
}
int GetMaxCountIdenticalElements(AVL_vertex* root)
{
	vector<int> vers;
	GetMasInfiks(root, vers);
	int max = -1;
	for (int i = 0; i < vers.size(); i++)
	{
		int cnt = 0;
		CountXInTree(root, vers[i], cnt);
		if (cnt >= 1) max = (cnt > max) ? cnt: max;
	}
	return max;
}
void GetAllList(AVL_vertex* root, vector<int>& vers)
{
	if (root != NULL)
	{
		if (root->Get_left() == NULL && root->Get_right() == NULL)
			vers.push_back(root->Get_value());
		GetAllList(root->Get_left(), vers);
		GetAllList(root->Get_right(), vers);
	}
}
void GetSortMoreLessX(AVL_vertex* root, int X, vector<int>& vers, String^ flag)
{
	if (root != NULL)
	{
		if (flag == "More" && root->Get_value() > X)
			vers.push_back(root->Get_value());
		if (flag == "Less" && root->Get_value() < X)
			vers.push_back(root->Get_value());
		GetSortMoreLessX(root->Get_left(), X, vers, flag);
		GetSortMoreLessX(root->Get_right(), X, vers, flag);
	}
}
void FindMinPaths(AVL_vertex* root, vector<int>& tmpPath, int& minSum, vector<vector<int>>& minPaths) 
{
	if (root == NULL) return;
	tmpPath.push_back(root->Get_value());
	if (root->Get_left() == NULL && root->Get_right() == NULL) 
	{ 
		int tmpSum = 0;
		for (int val : tmpPath) tmpSum += val;

		if (tmpSum < minSum) 
		{
			minSum = tmpSum;
			minPaths.clear();
			minPaths.push_back(tmpPath);
		}
		else if (tmpSum == minSum) 
		{
			minPaths.push_back(tmpPath);
		}
	}
	else 
	{
		FindMinPaths(root->Get_left(), tmpPath, minSum, minPaths);
		FindMinPaths(root->Get_right(), tmpPath, minSum, minPaths);
	}
	tmpPath.pop_back();
}
void SumNechetLevels(AVL_vertex* root, int level, int& sums)
{
	if (root == NULL) return;
	if (level % 2 == 1)
		sums += root->Get_value();
	if (root->Get_left() != NULL)
		SumNechetLevels(root->Get_left(), level + 1, sums);
	if (root->Get_right() != NULL)
		SumNechetLevels(root->Get_right(), level + 1, sums);
}
void SumCountLevel(AVL_vertex* root, vector<int>& vers, int level)
{
	if (root == NULL) return;
	if (!(root->Get_left() == NULL && root->Get_right() == NULL))
		vers[level] += 1;
	if (root->Get_left() != NULL)
		SumCountLevel(root->Get_left(), vers, level + 1);
	if (root->Get_right() != NULL)
		SumCountLevel(root->Get_right(), vers, level + 1);
}
void GetStrongBinTree(AVL_vertex* root, AVL_vertex* tree)
{
	if (root == NULL) return;
	if (root->Get_left() != NULL)
	{
		if (root->Get_left()->Get_height() > 1 && root->Get_right() == NULL)
			DeleteVertex(tree, root);
		else if (root->Get_left()->Get_height() == 1 && root->Get_right() == NULL)
			DeleteVertex(tree, root->Get_left());
		else
			GetStrongBinTree(root->Get_left(), tree);
	}
	if (root->Get_right() != NULL)
	{
		if (root->Get_right()->Get_height() > 1 && root->Get_left() == NULL)
			DeleteVertex(tree, root);
		else if (root->Get_right()->Get_height() == 1 && root->Get_left() == NULL)
			DeleteVertex(tree, root->Get_right());
		else
			GetStrongBinTree(root->Get_right(), tree);
	}
}