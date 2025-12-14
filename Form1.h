#pragma once

namespace CppCLRWinFormsProject {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for Form1
	/// </summary>
	public ref class Form1 : public System::Windows::Forms::Form
	{
	public:
		Form1(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~Form1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::TextBox^ txtX;
	private: System::Windows::Forms::TextBox^ txtM;
	private: System::Windows::Forms::TextBox^ txtN;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::GroupBox^ groupBox2;
	private: System::Windows::Forms::RadioButton^ rdbSumElm;
	private: System::Windows::Forms::RadioButton^ rdbCountX;


	private: System::Windows::Forms::RadioButton^ rdbCearchVP;


	private: System::Windows::Forms::RadioButton^ rdbProKr3;
	private: System::Windows::Forms::RadioButton^ rdbMaxNs;


	private: System::Windows::Forms::RadioButton^ rdbGetParameters;

	private: System::Windows::Forms::RadioButton^ rdbMaxN;

	private: System::Windows::Forms::RadioButton^ rdbCearchVH;
	private: System::Windows::Forms::RadioButton^ rdbSort2Tree;



	private: System::Windows::Forms::RadioButton^ rdbGiveAllList;
	private: System::Windows::Forms::RadioButton^ rdbSearchMinPath;
	private: System::Windows::Forms::RadioButton^ rdbBinTreeDel;



	private: System::Windows::Forms::RadioButton^ rdbSumCountLevel;

	private: System::Windows::Forms::RadioButton^ rdbSumNechLevel;
	private: System::Windows::Forms::RadioButton^ rdbBinKPTree;


	private: System::Windows::Forms::RadioButton^ rdbGiveBTree;

	private: System::Windows::Forms::RadioButton^ rdbPrintTree;


	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ txtD2;

	private: System::Windows::Forms::TextBox^ txtD1;

	private: System::Windows::Forms::GroupBox^ groupBox3;
	private: System::Windows::Forms::RadioButton^ rdbPrefiks;
	private: System::Windows::Forms::RadioButton^ rdbPostfinks;



	private: System::Windows::Forms::RadioButton^ rdbInfiks;

	private: System::Windows::Forms::Button^ cmdCalc;
	private: System::Windows::Forms::Button^ cmdClear;
	private: System::Windows::Forms::Button^ cmdEnd;








	private: System::Windows::Forms::TextBox^ txtConsol;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Label^ label8;
	private: System::Windows::Forms::Label^ label9;
	private: System::Windows::Forms::Label^ label10;
	private: System::Windows::Forms::Button^ cmdCreateTree;
	private: System::Windows::Forms::Label^ labelInfo;
	private: System::Windows::Forms::Label^ labelMas;
private: System::Windows::Forms::Label^ labelMemory;













	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(Form1::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->txtD2 = (gcnew System::Windows::Forms::TextBox());
			this->txtD1 = (gcnew System::Windows::Forms::TextBox());
			this->txtX = (gcnew System::Windows::Forms::TextBox());
			this->txtM = (gcnew System::Windows::Forms::TextBox());
			this->txtN = (gcnew System::Windows::Forms::TextBox());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->groupBox2 = (gcnew System::Windows::Forms::GroupBox());
			this->rdbBinKPTree = (gcnew System::Windows::Forms::RadioButton());
			this->rdbGiveBTree = (gcnew System::Windows::Forms::RadioButton());
			this->rdbPrintTree = (gcnew System::Windows::Forms::RadioButton());
			this->rdbBinTreeDel = (gcnew System::Windows::Forms::RadioButton());
			this->rdbSumCountLevel = (gcnew System::Windows::Forms::RadioButton());
			this->rdbSumNechLevel = (gcnew System::Windows::Forms::RadioButton());
			this->rdbSearchMinPath = (gcnew System::Windows::Forms::RadioButton());
			this->rdbSort2Tree = (gcnew System::Windows::Forms::RadioButton());
			this->rdbGiveAllList = (gcnew System::Windows::Forms::RadioButton());
			this->rdbMaxNs = (gcnew System::Windows::Forms::RadioButton());
			this->rdbGetParameters = (gcnew System::Windows::Forms::RadioButton());
			this->rdbMaxN = (gcnew System::Windows::Forms::RadioButton());
			this->rdbCearchVH = (gcnew System::Windows::Forms::RadioButton());
			this->rdbCountX = (gcnew System::Windows::Forms::RadioButton());
			this->rdbCearchVP = (gcnew System::Windows::Forms::RadioButton());
			this->rdbProKr3 = (gcnew System::Windows::Forms::RadioButton());
			this->rdbSumElm = (gcnew System::Windows::Forms::RadioButton());
			this->groupBox3 = (gcnew System::Windows::Forms::GroupBox());
			this->rdbPrefiks = (gcnew System::Windows::Forms::RadioButton());
			this->rdbPostfinks = (gcnew System::Windows::Forms::RadioButton());
			this->rdbInfiks = (gcnew System::Windows::Forms::RadioButton());
			this->cmdCalc = (gcnew System::Windows::Forms::Button());
			this->cmdClear = (gcnew System::Windows::Forms::Button());
			this->cmdEnd = (gcnew System::Windows::Forms::Button());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->txtConsol = (gcnew System::Windows::Forms::TextBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->label10 = (gcnew System::Windows::Forms::Label());
			this->cmdCreateTree = (gcnew System::Windows::Forms::Button());
			this->labelInfo = (gcnew System::Windows::Forms::Label());
			this->labelMas = (gcnew System::Windows::Forms::Label());
			this->labelMemory = (gcnew System::Windows::Forms::Label());
			this->groupBox1->SuspendLayout();
			this->groupBox2->SuspendLayout();
			this->groupBox3->SuspendLayout();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(6, 34);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(169, 21);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Введите значение n:";
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->label5);
			this->groupBox1->Controls->Add(this->label4);
			this->groupBox1->Controls->Add(this->txtD2);
			this->groupBox1->Controls->Add(this->txtD1);
			this->groupBox1->Controls->Add(this->txtX);
			this->groupBox1->Controls->Add(this->txtM);
			this->groupBox1->Controls->Add(this->txtN);
			this->groupBox1->Controls->Add(this->label3);
			this->groupBox1->Controls->Add(this->label2);
			this->groupBox1->Controls->Add(this->label1);
			this->groupBox1->Location = System::Drawing::Point(770, 8);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(288, 216);
			this->groupBox1->TabIndex = 1;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"Ввод данных";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Location = System::Drawing::Point(6, 174);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(182, 21);
			this->label5->TabIndex = 8;
			this->label5->Text = L"Введите значение D2:";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Location = System::Drawing::Point(6, 139);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(182, 21);
			this->label4->TabIndex = 7;
			this->label4->Text = L"Введите значение D1:";
			// 
			// txtD2
			// 
			this->txtD2->Location = System::Drawing::Point(193, 171);
			this->txtD2->Name = L"txtD2";
			this->txtD2->Size = System::Drawing::Size(79, 29);
			this->txtD2->TabIndex = 6;
			this->txtD2->Text = L"120";
			this->txtD2->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// txtD1
			// 
			this->txtD1->Location = System::Drawing::Point(193, 136);
			this->txtD1->Name = L"txtD1";
			this->txtD1->Size = System::Drawing::Size(79, 29);
			this->txtD1->TabIndex = 5;
			this->txtD1->Text = L"-120";
			this->txtD1->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// txtX
			// 
			this->txtX->Location = System::Drawing::Point(193, 66);
			this->txtX->Name = L"txtX";
			this->txtX->Size = System::Drawing::Size(79, 29);
			this->txtX->TabIndex = 4;
			this->txtX->Text = L"-57";
			this->txtX->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// txtM
			// 
			this->txtM->Location = System::Drawing::Point(193, 101);
			this->txtM->Name = L"txtM";
			this->txtM->Size = System::Drawing::Size(79, 29);
			this->txtM->TabIndex = 3;
			this->txtM->Text = L"12";
			this->txtM->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// txtN
			// 
			this->txtN->Location = System::Drawing::Point(193, 31);
			this->txtN->Name = L"txtN";
			this->txtN->Size = System::Drawing::Size(79, 29);
			this->txtN->TabIndex = 2;
			this->txtN->Text = L"32";
			this->txtN->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Location = System::Drawing::Point(6, 69);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(173, 21);
			this->label3->TabIndex = 2;
			this->label3->Text = L"Введите значение X:";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(6, 104);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(174, 21);
			this->label2->TabIndex = 1;
			this->label2->Text = L"Введите значение m:";
			// 
			// groupBox2
			// 
			this->groupBox2->Controls->Add(this->rdbBinKPTree);
			this->groupBox2->Controls->Add(this->rdbGiveBTree);
			this->groupBox2->Controls->Add(this->rdbPrintTree);
			this->groupBox2->Controls->Add(this->rdbBinTreeDel);
			this->groupBox2->Controls->Add(this->rdbSumCountLevel);
			this->groupBox2->Controls->Add(this->rdbSumNechLevel);
			this->groupBox2->Controls->Add(this->rdbSearchMinPath);
			this->groupBox2->Controls->Add(this->rdbSort2Tree);
			this->groupBox2->Controls->Add(this->rdbGiveAllList);
			this->groupBox2->Controls->Add(this->rdbMaxNs);
			this->groupBox2->Controls->Add(this->rdbGetParameters);
			this->groupBox2->Controls->Add(this->rdbMaxN);
			this->groupBox2->Controls->Add(this->rdbCearchVH);
			this->groupBox2->Controls->Add(this->rdbCountX);
			this->groupBox2->Controls->Add(this->rdbCearchVP);
			this->groupBox2->Controls->Add(this->rdbProKr3);
			this->groupBox2->Controls->Add(this->rdbSumElm);
			this->groupBox2->Location = System::Drawing::Point(12, 8);
			this->groupBox2->Name = L"groupBox2";
			this->groupBox2->Size = System::Drawing::Size(752, 631);
			this->groupBox2->TabIndex = 2;
			this->groupBox2->TabStop = false;
			this->groupBox2->Text = L"Выберете операцию над деревом";
			// 
			// rdbBinKPTree
			// 
			this->rdbBinKPTree->AutoSize = true;
			this->rdbBinKPTree->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbBinKPTree->Location = System::Drawing::Point(6, 588);
			this->rdbBinKPTree->Name = L"rdbBinKPTree";
			this->rdbBinKPTree->Size = System::Drawing::Size(429, 25);
			this->rdbBinKPTree->TabIndex = 19;
			this->rdbBinKPTree->Text = L"Преобразовать B+дерево в красно-чёрное дерево";
			this->rdbBinKPTree->UseVisualStyleBackColor = true;
			// 
			// rdbGiveBTree
			// 
			this->rdbGiveBTree->AutoSize = true;
			this->rdbGiveBTree->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbGiveBTree->Location = System::Drawing::Point(6, 557);
			this->rdbGiveBTree->Name = L"rdbGiveBTree";
			this->rdbGiveBTree->Size = System::Drawing::Size(581, 25);
			this->rdbGiveBTree->TabIndex = 18;
			this->rdbGiveBTree->Text = L"Вставить новые элементы в дерево так чтобы оно стало деревом B+";
			this->rdbGiveBTree->UseVisualStyleBackColor = true;
			// 
			// rdbPrintTree
			// 
			this->rdbPrintTree->AutoSize = true;
			this->rdbPrintTree->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbPrintTree->Location = System::Drawing::Point(7, 526);
			this->rdbPrintTree->Name = L"rdbPrintTree";
			this->rdbPrintTree->Size = System::Drawing::Size(309, 25);
			this->rdbPrintTree->TabIndex = 17;
			this->rdbPrintTree->Text = L"Вывести элементы дерева на экран";
			this->rdbPrintTree->UseVisualStyleBackColor = true;
			// 
			// rdbBinTreeDel
			// 
			this->rdbBinTreeDel->AutoSize = true;
			this->rdbBinTreeDel->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbBinTreeDel->Location = System::Drawing::Point(7, 474);
			this->rdbBinTreeDel->Name = L"rdbBinTreeDel";
			this->rdbBinTreeDel->Size = System::Drawing::Size(533, 46);
			this->rdbBinTreeDel->TabIndex = 16;
			this->rdbBinTreeDel->Text = L"Удалить из дерева наименьшее кол-во вершин таким образом, \r\nчтобы полученное дере"
				L"во было строго бинарным";
			this->rdbBinTreeDel->UseVisualStyleBackColor = true;
			// 
			// rdbSumCountLevel
			// 
			this->rdbSumCountLevel->AutoSize = true;
			this->rdbSumCountLevel->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbSumCountLevel->Location = System::Drawing::Point(9, 443);
			this->rdbSumCountLevel->Name = L"rdbSumCountLevel";
			this->rdbSumCountLevel->Size = System::Drawing::Size(531, 25);
			this->rdbSumCountLevel->TabIndex = 15;
			this->rdbSumCountLevel->Text = L"Найти кол-во внутренних вершин и листьев на каждом уровне";
			this->rdbSumCountLevel->UseVisualStyleBackColor = true;
			// 
			// rdbSumNechLevel
			// 
			this->rdbSumNechLevel->AutoSize = true;
			this->rdbSumNechLevel->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbSumNechLevel->Location = System::Drawing::Point(6, 412);
			this->rdbSumNechLevel->Name = L"rdbSumNechLevel";
			this->rdbSumNechLevel->Size = System::Drawing::Size(416, 25);
			this->rdbSumNechLevel->TabIndex = 14;
			this->rdbSumNechLevel->Text = L"Найти суммы элементов всех нечетных уровней";
			this->rdbSumNechLevel->UseVisualStyleBackColor = true;
			// 
			// rdbSearchMinPath
			// 
			this->rdbSearchMinPath->AutoSize = true;
			this->rdbSearchMinPath->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbSearchMinPath->Location = System::Drawing::Point(7, 360);
			this->rdbSearchMinPath->Name = L"rdbSearchMinPath";
			this->rdbSearchMinPath->Size = System::Drawing::Size(661, 46);
			this->rdbSearchMinPath->TabIndex = 13;
			this->rdbSearchMinPath->Text = L"Вывести все пути, ведущие от корня к листьям дерева, у которых суммарный \r\nвес эл"
				L"ементов минимальный";
			this->rdbSearchMinPath->UseVisualStyleBackColor = true;
			// 
			// rdbSort2Tree
			// 
			this->rdbSort2Tree->AutoSize = true;
			this->rdbSort2Tree->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbSort2Tree->Location = System::Drawing::Point(6, 308);
			this->rdbSort2Tree->Name = L"rdbSort2Tree";
			this->rdbSort2Tree->Size = System::Drawing::Size(546, 46);
			this->rdbSort2Tree->TabIndex = 12;
			this->rdbSort2Tree->Text = L"Сформировать два сбалансированных дерева из отрицательных\r\nи положительных элемен"
				L"тов дерева";
			this->rdbSort2Tree->UseVisualStyleBackColor = true;
			// 
			// rdbGiveAllList
			// 
			this->rdbGiveAllList->AutoSize = true;
			this->rdbGiveAllList->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbGiveAllList->Location = System::Drawing::Point(6, 277);
			this->rdbGiveAllList->Name = L"rdbGiveAllList";
			this->rdbGiveAllList->Size = System::Drawing::Size(495, 25);
			this->rdbGiveAllList->TabIndex = 11;
			this->rdbGiveAllList->Text = L"Вывести все листья дерева поиска в порядке возрастания";
			this->rdbGiveAllList->UseVisualStyleBackColor = true;
			// 
			// rdbMaxNs
			// 
			this->rdbMaxNs->AutoSize = true;
			this->rdbMaxNs->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbMaxNs->Location = System::Drawing::Point(7, 246);
			this->rdbMaxNs->Name = L"rdbMaxNs";
			this->rdbMaxNs->Size = System::Drawing::Size(499, 25);
			this->rdbMaxNs->TabIndex = 10;
			this->rdbMaxNs->Text = L"Найти максимальное кол-во одинаковых элементов дерева";
			this->rdbMaxNs->UseVisualStyleBackColor = true;
			// 
			// rdbGetParameters
			// 
			this->rdbGetParameters->AutoSize = true;
			this->rdbGetParameters->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbGetParameters->Location = System::Drawing::Point(7, 215);
			this->rdbGetParameters->Name = L"rdbGetParameters";
			this->rdbGetParameters->Size = System::Drawing::Size(274, 25);
			this->rdbGetParameters->TabIndex = 9;
			this->rdbGetParameters->Text = L"Определить параметры дерева";
			this->rdbGetParameters->UseVisualStyleBackColor = true;
			// 
			// rdbMaxN
			// 
			this->rdbMaxN->AutoSize = true;
			this->rdbMaxN->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbMaxN->Location = System::Drawing::Point(7, 184);
			this->rdbMaxN->Name = L"rdbMaxN";
			this->rdbMaxN->Size = System::Drawing::Size(590, 25);
			this->rdbMaxN->TabIndex = 8;
			this->rdbMaxN->Text = L"Найти максимальный элемент бинарного дерева и кол-во повторений";
			this->rdbMaxN->UseVisualStyleBackColor = true;
			// 
			// rdbCearchVH
			// 
			this->rdbCearchVH->AutoSize = true;
			this->rdbCearchVH->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbCearchVH->Location = System::Drawing::Point(6, 121);
			this->rdbCearchVH->Name = L"rdbCearchVH";
			this->rdbCearchVH->Size = System::Drawing::Size(527, 25);
			this->rdbCearchVH->TabIndex = 7;
			this->rdbCearchVH->Text = L"Найти вершины, у которых различны высота в разных ветвях";
			this->rdbCearchVH->UseVisualStyleBackColor = true;
			// 
			// rdbCountX
			// 
			this->rdbCountX->AutoSize = true;
			this->rdbCountX->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbCountX->Location = System::Drawing::Point(6, 152);
			this->rdbCountX->Name = L"rdbCountX";
			this->rdbCountX->Size = System::Drawing::Size(472, 25);
			this->rdbCountX->TabIndex = 6;
			this->rdbCountX->Text = L"Найти число вхождений элемента X в бинарное дерево";
			this->rdbCountX->UseVisualStyleBackColor = true;
			// 
			// rdbCearchVP
			// 
			this->rdbCearchVP->AutoSize = true;
			this->rdbCearchVP->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbCearchVP->Location = System::Drawing::Point(7, 90);
			this->rdbCearchVP->Name = L"rdbCearchVP";
			this->rdbCearchVP->Size = System::Drawing::Size(601, 25);
			this->rdbCearchVP->TabIndex = 5;
			this->rdbCearchVP->Text = L"Найти вершины, у которых различны кол-во потовков в разных ветвях";
			this->rdbCearchVP->UseVisualStyleBackColor = true;
			// 
			// rdbProKr3
			// 
			this->rdbProKr3->AutoSize = true;
			this->rdbProKr3->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbProKr3->Location = System::Drawing::Point(7, 59);
			this->rdbProKr3->Name = L"rdbProKr3";
			this->rdbProKr3->Size = System::Drawing::Size(366, 25);
			this->rdbProKr3->TabIndex = 4;
			this->rdbProKr3->Text = L"Найти произведение элементов кратных 3";
			this->rdbProKr3->UseVisualStyleBackColor = true;
			// 
			// rdbSumElm
			// 
			this->rdbSumElm->AutoSize = true;
			this->rdbSumElm->Checked = true;
			this->rdbSumElm->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbSumElm->Location = System::Drawing::Point(6, 28);
			this->rdbSumElm->Name = L"rdbSumElm";
			this->rdbSumElm->Size = System::Drawing::Size(220, 25);
			this->rdbSumElm->TabIndex = 3;
			this->rdbSumElm->TabStop = true;
			this->rdbSumElm->Text = L"Найти сумму элементов";
			this->rdbSumElm->UseVisualStyleBackColor = true;
			// 
			// groupBox3
			// 
			this->groupBox3->Controls->Add(this->rdbPrefiks);
			this->groupBox3->Controls->Add(this->rdbPostfinks);
			this->groupBox3->Controls->Add(this->rdbInfiks);
			this->groupBox3->Location = System::Drawing::Point(770, 230);
			this->groupBox3->Name = L"groupBox3";
			this->groupBox3->Size = System::Drawing::Size(288, 132);
			this->groupBox3->TabIndex = 3;
			this->groupBox3->TabStop = false;
			this->groupBox3->Text = L"Выберете способ обхода ";
			// 
			// rdbPrefiks
			// 
			this->rdbPrefiks->AutoSize = true;
			this->rdbPrefiks->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbPrefiks->Location = System::Drawing::Point(5, 90);
			this->rdbPrefiks->Name = L"rdbPrefiks";
			this->rdbPrefiks->Size = System::Drawing::Size(183, 25);
			this->rdbPrefiks->TabIndex = 2;
			this->rdbPrefiks->Text = L"Префиксный обход\r\n";
			this->rdbPrefiks->UseVisualStyleBackColor = true;
			// 
			// rdbPostfinks
			// 
			this->rdbPostfinks->AutoSize = true;
			this->rdbPostfinks->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbPostfinks->Location = System::Drawing::Point(6, 59);
			this->rdbPostfinks->Name = L"rdbPostfinks";
			this->rdbPostfinks->Size = System::Drawing::Size(192, 25);
			this->rdbPostfinks->TabIndex = 1;
			this->rdbPostfinks->Text = L"Постфиксный обход\r\n";
			this->rdbPostfinks->UseVisualStyleBackColor = true;
			// 
			// rdbInfiks
			// 
			this->rdbInfiks->AutoSize = true;
			this->rdbInfiks->Checked = true;
			this->rdbInfiks->Cursor = System::Windows::Forms::Cursors::Hand;
			this->rdbInfiks->Location = System::Drawing::Point(6, 28);
			this->rdbInfiks->Name = L"rdbInfiks";
			this->rdbInfiks->Size = System::Drawing::Size(175, 25);
			this->rdbInfiks->TabIndex = 0;
			this->rdbInfiks->TabStop = true;
			this->rdbInfiks->Text = L"Инфиксный обход\r\n";
			this->rdbInfiks->UseVisualStyleBackColor = true;
			// 
			// cmdCalc
			// 
			this->cmdCalc->Cursor = System::Windows::Forms::Cursors::Hand;
			this->cmdCalc->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->cmdCalc->Location = System::Drawing::Point(770, 420);
			this->cmdCalc->Name = L"cmdCalc";
			this->cmdCalc->Size = System::Drawing::Size(287, 48);
			this->cmdCalc->TabIndex = 4;
			this->cmdCalc->Text = L"Выполнить операцию";
			this->cmdCalc->UseVisualStyleBackColor = true;
			this->cmdCalc->Click += gcnew System::EventHandler(this, &Form1::cmdCalc_Click);
			// 
			// cmdClear
			// 
			this->cmdClear->Cursor = System::Windows::Forms::Cursors::Hand;
			this->cmdClear->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->cmdClear->Location = System::Drawing::Point(770, 474);
			this->cmdClear->Name = L"cmdClear";
			this->cmdClear->Size = System::Drawing::Size(287, 48);
			this->cmdClear->TabIndex = 5;
			this->cmdClear->Text = L"Очистка";
			this->cmdClear->UseVisualStyleBackColor = true;
			this->cmdClear->Click += gcnew System::EventHandler(this, &Form1::cmdClear_Click);
			// 
			// cmdEnd
			// 
			this->cmdEnd->Cursor = System::Windows::Forms::Cursors::Hand;
			this->cmdEnd->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->cmdEnd->Location = System::Drawing::Point(770, 528);
			this->cmdEnd->Name = L"cmdEnd";
			this->cmdEnd->Size = System::Drawing::Size(287, 48);
			this->cmdEnd->TabIndex = 6;
			this->cmdEnd->Text = L"Завершить";
			this->cmdEnd->UseVisualStyleBackColor = true;
			this->cmdEnd->Click += gcnew System::EventHandler(this, &Form1::cmdEnd_Click);
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(1064, 9);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(103, 21);
			this->label6->TabIndex = 8;
			this->label6->Text = L"Результаты:";
			// 
			// txtConsol
			// 
			this->txtConsol->Location = System::Drawing::Point(1068, 32);
			this->txtConsol->Multiline = true;
			this->txtConsol->Name = L"txtConsol";
			this->txtConsol->ReadOnly = true;
			this->txtConsol->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
			this->txtConsol->Size = System::Drawing::Size(363, 330);
			this->txtConsol->TabIndex = 0;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Location = System::Drawing::Point(1073, 368);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(53, 21);
			this->label7->TabIndex = 9;
			this->label7->Text = L"label7";
			this->label7->Visible = false;
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->Location = System::Drawing::Point(1073, 393);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(53, 21);
			this->label8->TabIndex = 10;
			this->label8->Text = L"label8";
			this->label8->Visible = false;
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->Location = System::Drawing::Point(1073, 424);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(53, 21);
			this->label9->TabIndex = 12;
			this->label9->Text = L"label9";
			this->label9->Visible = false;
			// 
			// label10
			// 
			this->label10->AutoSize = true;
			this->label10->Location = System::Drawing::Point(1073, 447);
			this->label10->Name = L"label10";
			this->label10->Size = System::Drawing::Size(62, 21);
			this->label10->TabIndex = 11;
			this->label10->Text = L"label10";
			this->label10->Visible = false;
			// 
			// cmdCreateTree
			// 
			this->cmdCreateTree->Cursor = System::Windows::Forms::Cursors::Hand;
			this->cmdCreateTree->FlatStyle = System::Windows::Forms::FlatStyle::Popup;
			this->cmdCreateTree->Location = System::Drawing::Point(770, 366);
			this->cmdCreateTree->Name = L"cmdCreateTree";
			this->cmdCreateTree->Size = System::Drawing::Size(287, 48);
			this->cmdCreateTree->TabIndex = 13;
			this->cmdCreateTree->Text = L"Создать дерево";
			this->cmdCreateTree->UseVisualStyleBackColor = true;
			this->cmdCreateTree->Click += gcnew System::EventHandler(this, &Form1::cmdCreateTree_Click);
			// 
			// labelInfo
			// 
			this->labelInfo->AutoSize = true;
			this->labelInfo->Location = System::Drawing::Point(771, 579);
			this->labelInfo->Name = L"labelInfo";
			this->labelInfo->Size = System::Drawing::Size(0, 21);
			this->labelInfo->TabIndex = 15;
			this->labelInfo->Visible = false;
			// 
			// labelMas
			// 
			this->labelMas->AutoSize = true;
			this->labelMas->Location = System::Drawing::Point(771, 602);
			this->labelMas->Name = L"labelMas";
			this->labelMas->Size = System::Drawing::Size(0, 21);
			this->labelMas->TabIndex = 14;
			this->labelMas->Visible = false;
			// 
			// labelMemory
			// 
			this->labelMemory->AutoSize = true;
			this->labelMemory->Location = System::Drawing::Point(855, 618);
			this->labelMemory->Name = L"labelMemory";
			this->labelMemory->Size = System::Drawing::Size(19, 21);
			this->labelMemory->TabIndex = 16;
			this->labelMemory->Text = L"0";
			this->labelMemory->Visible = false;
			// 
			// Form1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(10, 21);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::SystemColors::ActiveCaption;
			this->ClientSize = System::Drawing::Size(1446, 654);
			this->Controls->Add(this->labelMemory);
			this->Controls->Add(this->labelInfo);
			this->Controls->Add(this->labelMas);
			this->Controls->Add(this->cmdCreateTree);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->label10);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->groupBox2);
			this->Controls->Add(this->txtConsol);
			this->Controls->Add(this->cmdEnd);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->cmdCalc);
			this->Controls->Add(this->cmdClear);
			this->Controls->Add(this->groupBox3);
			this->Font = (gcnew System::Drawing::Font(L"Times New Roman", 14.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Icon = gcnew System::Drawing::Icon(L"Tree.ico");
			this->Margin = System::Windows::Forms::Padding(5);
			this->MaximizeBox = false;
			this->Name = L"Form1";
			this->Text = L"Обработка Деревьев";
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->groupBox2->ResumeLayout(false);
			this->groupBox2->PerformLayout();
			this->groupBox3->ResumeLayout(false);
			this->groupBox3->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}

// this->Icon = gcnew System::Drawing::Icon(L"Tree.ico");
#pragma endregion
private: System::Void cmdCreateTree_Click(System::Object^ sender, System::EventArgs^ e) {
	time_t t;
	srand((unsigned)time(&t));
	if (label7->Visible || label9->Visible) cmdClear->PerformClick();
	int N, X, M, D1, D2;
	String^ err = "Ошибка! Причина:";
	if (!GetInt(txtN, err, N)) return;
	if (!GetInt(txtX, err, X)) return;
	if (!GetInt(txtM, err, M)) return;
	if (!GetInt(txtD1, err, D1)) return;
	if (!GetInt(txtD2, err, D2)) return;
	vector<int> mas;
	for (int i = 0; i < N; i++)
	{
		int num = D1 + rand() % (D2 - D1 + 1);
		mas.push_back(num);
	}
	printRezult("Изначальный массив", GetMasRezult(mas), labelInfo, labelMas);
	labelInfo->Visible = false;
	labelMas->Visible = false;
	AVL_vertex* tree = CreateTree(mas);
	txtConsol->Text = "";
	txtConsol->Text = txtConsol->Text + "Созданное дерево:\r\n";
	printTree(tree, 0, txtConsol);
	DeleteTree(tree);
}
private: System::Void cmdCalc_Click(System::Object^ sender, System::EventArgs^ e) {
	if (label7->Visible || label9->Visible)
	{
		label7->Visible = false;
		label8->Visible = false;
		label9->Visible = false;
		label10->Visible = false;
	}
	if (labelMas->Text == "" ) cmdCreateTree->PerformClick();
	int N, X, M, D1, D2;
	String^ err = "Ошибка! Причина:";
	if (!GetInt(txtN, err, N)) return;
	if (!GetInt(txtX, err, X)) return;
	if (!GetInt(txtM, err, M)) return;
	if (!GetInt(txtD1, err, D1)) return;
	if (!GetInt(txtD2, err, D2)) return;
	vector<int> mas;
	if (!GetMas(labelMas, "Ошибка! Причина:", mas)) return;
	AVL_vertex* tree = CreateTree(mas);
	if (labelMemory->Text == "1")
	{
		txtConsol->Text = "Созданное дерево:\r\n";
		printTree(tree, 0, txtConsol);
		labelMemory->Text = "0";
	}
	if (rdbSumElm->Checked)
	{
		int sums = 0;
		SumEletmentTree(tree, sums);
		printRezult("Найденная сумма элементов равна: ", Convert::ToString(sums), label7, label8);
	}
	if (rdbProKr3->Checked)
	{
		int proiz = 1;
		ProizElementKrat3(tree, proiz);
		printRezult("Найденное произведение равно: ", Convert::ToString(proiz),label7, label8);
	}
	if (rdbCearchVP->Checked)
	{
		vector<int> vers;
		CountVertexRazCon(tree, vers);
		printRezult("Найденные вершины: ", GetMasRezult(vers), label7, label8);
	}
	if (rdbCearchVH->Checked)
	{
		vector<int> vers;
		CountVertexRazHeigh(tree, vers);
		printRezult("Найденные вершины: ", GetMasRezult(vers), label7, label8);
	}
	if (rdbCountX->Checked)
	{
		int cnt = 0;
		CountXInTree(tree, X, cnt);
		printRezult("Найденное количество равно: ", Convert::ToString(cnt), label7, label8);
	}
	if (rdbMaxN->Checked)
	{
		AVL_vertex* AdressMax = GetMinOrMax(tree, false);
		int cnt = 0, max = AdressMax->Get_value();
		CountXInTree(tree, max, cnt);
		printRezult("Найденное количество равно: ", Convert::ToString(cnt), label7, label8);
		printRezult("Найденный максимальный элемент: ", Convert::ToString(max), label9, label10);
	}
	if (rdbPrintTree->Checked)
	{
		vector<int> vers;
		if (rdbInfiks->Checked) GetMasInfiks(tree, vers);
		if (rdbPostfinks->Checked) GetMasPostfinks(tree, vers);
		if (rdbPrefiks->Checked) GetMasPrefiks(tree, vers);
		printRezult("Элементы дерева: ", GetMasRezult(vers), label7, label8);
	}
	if (rdbGetParameters->Checked)
	{
		String^ rez1 = IsIdenticalElements(tree) ? "" : "не ";
		String^ rez2 = IsSymmetricalTree(tree->Get_left(), tree->Get_right()) ? "" : "не ";
		printRezult("Дерево "+rez1+"содержит одинаковые элементы", "Дерево " + rez2 + "являеться симитричным", label7, label8);
	}
	if (rdbMaxNs->Checked) { printRezult("Максимальое кол-во одинаковых элементов: ", Convert::ToString(GetMaxCountIdenticalElements(tree)), label7, label8); }
	if (rdbGiveAllList->Checked)
	{
		vector<int> vers;
		GetAllList(tree, vers);
		printRezult("Найденные листья: ", GetMasRezult(vers), label7, label8);
	}
	if (rdbSort2Tree->Checked)
	{

		vector<int> more0;
		vector<int> less0;
		GetSortMoreLessX(tree, 0, more0, "More");
		GetSortMoreLessX(tree, 0, less0, "Less");
		if (less0.size() == 0)
		{
			MessageBox::Show("Нет отрицательных элементов!", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}
		if (more0.size() == 0)
		{
			MessageBox::Show("Нет положительных элементов!", "Ошибка", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}
		AVL_vertex* tree1 = CreateTree(more0);
		AVL_vertex* tree2 = CreateTree(less0);
		txtConsol->Text = txtConsol->Text + "Дерево больше нуля:\r\n";
		printTree(tree1, 0, txtConsol);
		txtConsol->Text = txtConsol->Text + "Дерево меньше нуля:\r\n";
		printTree(tree2, 0, txtConsol);
		DeleteTree(tree1);
		DeleteTree(tree2);
		labelMemory->Text = "1";
	}
	if (rdbSearchMinPath->Checked)
	{
		int minS = 1000000000;
		vector<int> tmp;
		vector<vector<int>> matr;
		FindMinPaths(tree, tmp, minS, matr);
		String^ vivod = "";
		for (vector<int> val : matr) vivod += GetMasRezult(val) + "\n";
		printRezult("Найденный минимальная сумма: ", Convert::ToString(minS), label7, label8);
		printRezult("Найденные пути: ", vivod, label9, label10);
	}
	if (rdbSumNechLevel->Checked)
	{
		int sums = 0;
		SumNechetLevels(tree, 0, sums);
		printRezult("Найденная сумма элементов равна: ", Convert::ToString(sums), label7, label8);
	}
	if (rdbSumCountLevel->Checked)
	{
		vector<int> cntsinlevel;
		int max_level = tree->Get_height();
		for (int i = 0; i < max_level; i++) cntsinlevel.push_back(0);
		SumCountLevel(tree, cntsinlevel, 0);
		String^ vivod = "";
		for (int i = 0; i < max_level-1; i++)
		{
			vivod += Convert::ToString(i) + "-й уровень: " + Convert::ToString(cntsinlevel[i]) + "\n";
		}
		vivod += Convert::ToString(max_level - 1) + "-й уровень: " + Convert::ToString(cntsinlevel[max_level - 1]);
		printRezult("Найденное кол-во на уровнях: ", vivod, label9, label10);
	}
	if (rdbBinTreeDel->Checked)
	{
		GetStrongBinTree(tree, tree);
		txtConsol->Text = txtConsol->Text + "Полученное дерево:\r\n";
		printTree(tree, 0, txtConsol);
		labelMemory->Text = "1";
	}
	if (rdbGiveBTree->Checked)
	{
		vector<int> vers;
		GetMasPrefiks(tree, vers);
		BPlusTree BPtree(M);
		for (int i = 0; i < vers.size(); i++)
			BPtree.insert(vers[i]);
		txtConsol->Text = txtConsol->Text + "Полученное B+ дерево:\r\n";
		txtConsol->Text = txtConsol->Text + gcnew String(BPtree.printTree().c_str()) + "\r\n";
		labelMemory->Text = "1";
	}
	if (rdbBinKPTree->Checked)
	{
		vector<int> vers;
		GetMasPrefiks(tree, vers);
		RedBlackTree RBtree;
		for (int i = 0; i < vers.size(); i++)
			RBtree.insert(vers[i]);
		txtConsol->Text = txtConsol->Text + "Полученное Красно-Черное дерево:\r\n";
		txtConsol->Text = txtConsol->Text + gcnew String(RBtree.printTree().c_str()) + "\r\n";
		labelMemory->Text = "1";
	}
	DeleteTree(tree);
}
private: System::Void cmdClear_Click(System::Object^ sender, System::EventArgs^ e) {
	txtConsol->Text = "";
	label7->Visible = false;
	label8->Visible = false;
	label9->Visible = false;
	label10->Visible = false;
	labelInfo->Text = "";
	labelMas->Text = "";
}
private: System::Void cmdEnd_Click(System::Object^ sender, System::EventArgs^ e) { this->Close(); }

};
}
