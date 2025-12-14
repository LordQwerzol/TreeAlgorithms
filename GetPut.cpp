// Файл GetPut.cpp
#include "pch.h"

bool OnlyNumbers(String^ str)
{
	String^ acceptable = "0123456789- \r\n";
	for (int i = 0; i < str->Length; i++)
	{
		String^ x = str->Substring(i, 1);
		bool flag = false;
		for (int j = 0; j < acceptable->Length; j++)
		{
			String^ y = acceptable->Substring(j, 1);
			if (x == y) flag = true;
		}
		if (!flag) return false;
		if ((i == str->Length - 1 || i == 0) && x == " ") return false;
	}
	return true;
}

bool GetInt(TextBox^ Tx, String^ err, int& x)
{
	if (Tx->Text->Length == 0)
	{
		String^ why = "\nНе введено соотвествующие значение!";
		MessageBox::Show(err + why, "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		Tx->Focus();
		return false;
	}
	if (!OnlyNumbers(Tx->Text))
	{
		String^ why = "\nИспользованны не корректные символы";
		MessageBox::Show(err + why, "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		Tx->Focus();
		return false;
	}
	x = Convert::ToSingle(Tx->Text);
	return true;
}

bool GetMas(Label^ Tx, String^ err, vector<int>& mas)
{
	if (Tx->Text->Length == 0)
	{
		String^ why = "\nСоздайте дерево!";
		MessageBox::Show(err + why, "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		Tx->Focus();
		return false;
	}
	if (!OnlyNumbers(Tx->Text))
	{
		String^ why = "\nИспользованны не корректные символы";
		MessageBox::Show(err + why, "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
		Tx->Focus();
		return false;
	}
	String^ s = Tx->Text;
	s = s->Replace(" ", ",");
	s = s->Replace("\r\n", "");
	cli::array <String^>^ words = s->Split(',');
	for (int i = 0; i < words->Length; i++)
	{
		mas.push_back(Convert::ToSingle(words[i]));
	}
	return true;
}


int rec[1000006];
void printTree(AVL_vertex* curr, int depth, TextBox^ consol)
{
	int i;
	String^ vivod;
	if (curr == NULL) return;
	for (i = 0; i < depth; i++)
		if (i == depth - 1)
		{
			String^ tmp = rec[depth - 1] ? "*" : "+";
			vivod = tmp + "---";
			consol->Text = consol->Text + vivod;
		}
		else
		{
			String^ tmp = rec[i] ? "|" : "  ";
			vivod = tmp + "   ";
			consol->Text = consol->Text + vivod;
		}
	vivod = "(" + Convert::ToString(curr->Get_value()) + ")\r\n";
	consol->Text = consol->Text + vivod;
	rec[depth] = 1;
	printTree(curr->Get_left(), depth + 1, consol);
	rec[depth] = 0;
	printTree(curr->Get_right(), depth + 1, consol);
}

String^ GetMasRezult(vector<int> vers)
{
	String^ rezult = "";
	for (int i = 0; i < vers.size() - 1; i++)
	{
		rezult += Convert::ToString(vers[i]) + " ";
		if (i != 0 && i % 13 == 0) rezult += "\r\n";
	}
		
	rezult += Convert::ToString(vers[vers.size() - 1]);
	return rezult;
}

void printRezult(String^ info, String^ rezult, Label^ lb1, Label^ lb2)
{
	lb1->Visible = true;
	lb2->Visible = true;
	lb1->Text = info;
	lb2->Text = rezult;
}

