#pragma once
#include <vector>
using namespace System;
using namespace System::Windows::Forms;
bool GetInt(TextBox^ Tx, String^ err, int& x);
void printTree(AVL_vertex* curr, int depth, TextBox^ consol);
void printRezult(String^ info, String^ rezult, Label^ lb1, Label^ lb2);
String^ GetMasRezult(vector<int> vers);
bool GetMas(Label^ Tx, String^ err, vector<int>& mas);