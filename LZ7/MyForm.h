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
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(87, 43);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(246, 20);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Введіть розмірність матриці n=";
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(444, 37);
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
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dataGridView1))->EndInit();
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
};
}
