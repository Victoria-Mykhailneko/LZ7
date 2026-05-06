#pragma once


namespace LZ7 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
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
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::DataGridView^ dataGridView1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	private: System::Windows::Forms::ToolStripMenuItem^ проПрограмуToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ створитиМатрицюToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ обнулитиТаСортуватиToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ інформаціяToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ проАвтораToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ проПрограмуToolStripMenuItem1;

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
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->dataGridView1 = (gcnew System::Windows::Forms::DataGridView());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->проПрограмуToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->створитиМатрицюToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->обнулитиТаСортуватиToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->інформаціяToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->проПрограмуToolStripMenuItem1 = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->проАвтораToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(87, 61);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(246, 20);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Введіть розмірність матриці n=";
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(450, 55);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(100, 26);
			this->textBox1->TabIndex = 1;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(222, 101);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(242, 44);
			this->button1->TabIndex = 2;
			this->button1->Text = L"Створити матрицю";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// dataGridView1
			// 
			this->dataGridView1->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dataGridView1->Location = System::Drawing::Point(115, 194);
			this->dataGridView1->Name = L"dataGridView1";
			this->dataGridView1->RowHeadersWidth = 62;
			this->dataGridView1->RowTemplate->Height = 28;
			this->dataGridView1->Size = System::Drawing::Size(474, 343);
			this->dataGridView1->TabIndex = 3;
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(207, 587);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(295, 57);
			this->button2->TabIndex = 4;
			this->button2->Text = L"Обнулити та сортувати";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// menuStrip1
			// 
			this->menuStrip1->GripMargin = System::Windows::Forms::Padding(2, 2, 0, 2);
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(24, 24);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->проПрограмуToolStripMenuItem,
					this->інформаціяToolStripMenuItem, this->проАвтораToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(682, 33);
			this->menuStrip1->TabIndex = 5;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// проПрограмуToolStripMenuItem
			// 
			this->проПрограмуToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(2) {
				this->створитиМатрицюToolStripMenuItem,
					this->обнулитиТаСортуватиToolStripMenuItem
			});
			this->проПрограмуToolStripMenuItem->Name = L"проПрограмуToolStripMenuItem";
			this->проПрограмуToolStripMenuItem->Size = System::Drawing::Size(149, 29);
			this->проПрограмуToolStripMenuItem->Text = L"Про програму";
			// 
			// створитиМатрицюToolStripMenuItem
			// 
			this->створитиМатрицюToolStripMenuItem->Name = L"створитиМатрицюToolStripMenuItem";
			this->створитиМатрицюToolStripMenuItem->Size = System::Drawing::Size(306, 34);
			this->створитиМатрицюToolStripMenuItem->Text = L"Створити матрицю";
			this->створитиМатрицюToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// обнулитиТаСортуватиToolStripMenuItem
			// 
			this->обнулитиТаСортуватиToolStripMenuItem->Name = L"обнулитиТаСортуватиToolStripMenuItem";
			this->обнулитиТаСортуватиToolStripMenuItem->Size = System::Drawing::Size(306, 34);
			this->обнулитиТаСортуватиToolStripMenuItem->Text = L"Обнулити та сортувати ";
			this->обнулитиТаСортуватиToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// інформаціяToolStripMenuItem
			// 
			this->інформаціяToolStripMenuItem->DropDownItems->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(1) { this->проПрограмуToolStripMenuItem1 });
			this->інформаціяToolStripMenuItem->Name = L"інформаціяToolStripMenuItem";
			this->інформаціяToolStripMenuItem->Size = System::Drawing::Size(123, 29);
			this->інформаціяToolStripMenuItem->Text = L"Інформація";
			// 
			// проПрограмуToolStripMenuItem1
			// 
			this->проПрограмуToolStripMenuItem1->Name = L"проПрограмуToolStripMenuItem1";
			this->проПрограмуToolStripMenuItem1->Size = System::Drawing::Size(270, 34);
			this->проПрограмуToolStripMenuItem1->Text = L"Про програму";
			this->проПрограмуToolStripMenuItem1->Click += gcnew System::EventHandler(this, &MyForm::проПрограмуToolStripMenuItem1_Click);
			// 
			// проАвтораToolStripMenuItem
			// 
			this->проАвтораToolStripMenuItem->Name = L"проАвтораToolStripMenuItem";
			this->проАвтораToolStripMenuItem->Size = System::Drawing::Size(125, 29);
			this->проАвтораToolStripMenuItem->Text = L"Про автора";
			this->проАвтораToolStripMenuItem->Click += gcnew System::EventHandler(this, &MyForm::проАвтораToolStripMenuItem_Click);
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(9, 20);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(682, 707);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->dataGridView1);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->menuStrip1);
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		int n = System::Convert::ToInt32(textBox1->Text);

		dataGridView1->RowCount = n;
		dataGridView1->ColumnCount = n;

		Random^ rand = gcnew Random();

		for (int i = 0; i < n; i++) {
			dataGridView1->Columns[i]->Width = 40; 
			for (int j = 0; j < n; j++) {
				dataGridView1->Rows[i]->Cells[j]->Value = rand->Next(1, 100);
			}
		}
	}
	private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
		int n = dataGridView1->RowCount;
		// Створення динамічного двовимірного масиву
		int** matrix = new int* [n];
		for (int i = 0; i < n; i++) matrix[i] = new int[n];

		// 1. Зчитування з DataGridView в масив
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				matrix[i][j] = Convert::ToInt32(dataGridView1->Rows[i]->Cells[j]->Value);
			}
		}

		// 2. Обнулення елементів нижче головної діагоналі (i > j)
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				if (i > j) {
					matrix[i][j] = 0;
				}
			}
		}

		// 3. Сортування непарних стовпців (індекси 0, 2, 4...) 
		for (int j = 0; j < n; j += 2) { // j — номер стовпця (0, 2, 4...)
			for (int k = 0; k < n - 1; k++) {
				for (int i = 0; i < n - 1 - k; i++) {
					if (matrix[i][j] > matrix[i + 1][j]) {
						int temp = matrix[i][j];
						matrix[i][j] = matrix[i + 1][j];
						matrix[i + 1][j] = temp;
					}
				}
			}
		}

		// 4. Виведення результату назад у DataGridView
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				dataGridView1->Rows[i]->Cells[j]->Value = matrix[i][j];
			}
		}
	}
private: System::Void створитиМатрицюToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {

}

private: System::Void проПрограмуToolStripMenuItem1_Click(System::Object^ sender, System::EventArgs^ e) {
	MessageBox::Show("Програма створює матрицю заданого об'єму, обчислює та сортує дані числа");
}
private: System::Void проАвтораToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	MessageBox::Show("Створила студентка групи 3СОМ Вікторія Михайленко");
}
};
}
