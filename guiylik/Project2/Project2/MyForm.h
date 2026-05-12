#pragma once

#include <ctime>
#include <cstdlib>
#include <string>
#include <fstream>
#include "Product_Sample.h"
#include "Warehouse.h"


#include "writeData.h"
#include "update_name.h"
#include "takeDataInSample.h"
#include "writeDataProduct.h"
#include "writeDataBuy.h"
#include "writeDataSale.h"
#include "CalculateProfit.h"
#include "addWarehouse.h"

#include <msclr/marshal_cppstd.h>






namespace Display {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm1
	/// </summary>
	public ref class MyForm1 : public System::Windows::Forms::Form
	{
	public:
		MyForm1(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:




	private: System::Windows::Forms::Button^ AddSample;
	private: System::Windows::Forms::TextBox^ name;
	private: System::Windows::Forms::TextBox^ count_on_one_pallet;
	private: System::Windows::Forms::TextBox^ price_sale;




	private: System::Windows::Forms::TextBox^ price_buy;

	private: System::Windows::Forms::TextBox^ shelf_life_days;

	private: System::Windows::Forms::CheckBox^ is_expiration_date;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Button^ Show_add_sample;
	private: System::Windows::Forms::ComboBox^ comboBox1;
	private: System::Windows::Forms::Label^ label7;
	private: System::Windows::Forms::Button^ Add_Product;
	private: System::Windows::Forms::NumericUpDown^ numericUpDown1;
	private: System::Windows::Forms::Label^ label8;

	private: System::Windows::Forms::Label^ Text_Err;


	private: System::Windows::Forms::Button^ Sale_B;






	public: System::Windows::Forms::Button^ Buy_B;
	private:









	private: System::Windows::Forms::Button^ Lost_B;



	private: System::Windows::Forms::NumericUpDown^ numericUpDown5;
	private: System::Windows::Forms::Button^ Donate;
	private: System::Windows::Forms::TextBox^ NameW;
	private: System::Windows::Forms::TextBox^ addressW;


	private: System::Windows::Forms::NumericUpDown^ Length;
	private: System::Windows::Forms::NumericUpDown^ Width;
	private: System::Windows::Forms::NumericUpDown^ Floors;



	private: System::Windows::Forms::Label^ fullness;

	private: System::Windows::Forms::Button^ addWarehouse;

	private: System::Windows::Forms::Label^ label16;
	private: System::Windows::Forms::Label^ label17;
	private: System::Windows::Forms::Label^ label18;
	private: System::Windows::Forms::Label^ label19;
	private: System::Windows::Forms::Label^ label20;

	private: System::Windows::Forms::Label^ NameSample;
	private: System::Windows::Forms::Label^ Data_Count;
	private: System::Windows::Forms::Label^ Data_is_ex;
	private: System::Windows::Forms::Label^ data_shelf_life_days;
	private: System::Windows::Forms::Label^ Data_price_buy;
	private: System::Windows::Forms::Label^ Data_price_sale;
	private: System::Windows::Forms::Label^ Free;


	private: System::Windows::Forms::Button^ Show_Add;
	private: System::Windows::Forms::Button^ Show_Sale;
	private: System::Windows::Forms::Button^ Show_Lost;
private: System::Windows::Forms::Button^ show_Buy;
private: System::Windows::Forms::Button^ Check_Profit;
private: System::Windows::Forms::Label^ Profit;
private: System::Windows::Forms::ComboBox^ comboBox2;
private: System::Windows::Forms::Label^ label9;
private: System::Windows::Forms::Label^ Out;













	protected:

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->AddSample = (gcnew System::Windows::Forms::Button());
			this->name = (gcnew System::Windows::Forms::TextBox());
			this->count_on_one_pallet = (gcnew System::Windows::Forms::TextBox());
			this->price_sale = (gcnew System::Windows::Forms::TextBox());
			this->price_buy = (gcnew System::Windows::Forms::TextBox());
			this->shelf_life_days = (gcnew System::Windows::Forms::TextBox());
			this->is_expiration_date = (gcnew System::Windows::Forms::CheckBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->Show_add_sample = (gcnew System::Windows::Forms::Button());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->label7 = (gcnew System::Windows::Forms::Label());
			this->Add_Product = (gcnew System::Windows::Forms::Button());
			this->numericUpDown1 = (gcnew System::Windows::Forms::NumericUpDown());
			this->label8 = (gcnew System::Windows::Forms::Label());
			this->Text_Err = (gcnew System::Windows::Forms::Label());
			this->Sale_B = (gcnew System::Windows::Forms::Button());
			this->Buy_B = (gcnew System::Windows::Forms::Button());
			this->Lost_B = (gcnew System::Windows::Forms::Button());
			this->numericUpDown5 = (gcnew System::Windows::Forms::NumericUpDown());
			this->Donate = (gcnew System::Windows::Forms::Button());
			this->NameW = (gcnew System::Windows::Forms::TextBox());
			this->addressW = (gcnew System::Windows::Forms::TextBox());
			this->Length = (gcnew System::Windows::Forms::NumericUpDown());
			this->Width = (gcnew System::Windows::Forms::NumericUpDown());
			this->Floors = (gcnew System::Windows::Forms::NumericUpDown());
			this->fullness = (gcnew System::Windows::Forms::Label());
			this->addWarehouse = (gcnew System::Windows::Forms::Button());
			this->label16 = (gcnew System::Windows::Forms::Label());
			this->label17 = (gcnew System::Windows::Forms::Label());
			this->label18 = (gcnew System::Windows::Forms::Label());
			this->label19 = (gcnew System::Windows::Forms::Label());
			this->label20 = (gcnew System::Windows::Forms::Label());
			this->NameSample = (gcnew System::Windows::Forms::Label());
			this->Data_Count = (gcnew System::Windows::Forms::Label());
			this->Data_is_ex = (gcnew System::Windows::Forms::Label());
			this->data_shelf_life_days = (gcnew System::Windows::Forms::Label());
			this->Data_price_buy = (gcnew System::Windows::Forms::Label());
			this->Data_price_sale = (gcnew System::Windows::Forms::Label());
			this->Free = (gcnew System::Windows::Forms::Label());
			this->Show_Add = (gcnew System::Windows::Forms::Button());
			this->Show_Sale = (gcnew System::Windows::Forms::Button());
			this->Show_Lost = (gcnew System::Windows::Forms::Button());
			this->show_Buy = (gcnew System::Windows::Forms::Button());
			this->Check_Profit = (gcnew System::Windows::Forms::Button());
			this->Profit = (gcnew System::Windows::Forms::Label());
			this->comboBox2 = (gcnew System::Windows::Forms::ComboBox());
			this->label9 = (gcnew System::Windows::Forms::Label());
			this->Out = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown1))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown5))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->Length))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->Width))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->Floors))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->ForeColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(176)), static_cast<System::Int32>(static_cast<System::Byte>(176)),
				static_cast<System::Int32>(static_cast<System::Byte>(176)));
			this->label1->Location = System::Drawing::Point(19, 10);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(59, 13);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Main menu";
			// 
			// AddSample
			// 
			this->AddSample->Location = System::Drawing::Point(626, 27);
			this->AddSample->Name = L"AddSample";
			this->AddSample->Size = System::Drawing::Size(75, 23);
			this->AddSample->TabIndex = 5;
			this->AddSample->Text = L"AddSample";
			this->AddSample->UseVisualStyleBackColor = true;
			this->AddSample->Visible = false;
			this->AddSample->Click += gcnew System::EventHandler(this, &MyForm1::AddSample_Click);
			// 
			// name
			// 
			this->name->Location = System::Drawing::Point(93, 30);
			this->name->Name = L"name";
			this->name->Size = System::Drawing::Size(100, 20);
			this->name->TabIndex = 6;
			this->name->Visible = false;
			// 
			// count_on_one_pallet
			// 
			this->count_on_one_pallet->Location = System::Drawing::Point(199, 30);
			this->count_on_one_pallet->Name = L"count_on_one_pallet";
			this->count_on_one_pallet->Size = System::Drawing::Size(100, 20);
			this->count_on_one_pallet->TabIndex = 7;
			this->count_on_one_pallet->Visible = false;
			// 
			// price_sale
			// 
			this->price_sale->Location = System::Drawing::Point(520, 30);
			this->price_sale->Name = L"price_sale";
			this->price_sale->Size = System::Drawing::Size(100, 20);
			this->price_sale->TabIndex = 11;
			this->price_sale->Visible = false;
			// 
			// price_buy
			// 
			this->price_buy->Location = System::Drawing::Point(414, 30);
			this->price_buy->Name = L"price_buy";
			this->price_buy->Size = System::Drawing::Size(100, 20);
			this->price_buy->TabIndex = 10;
			this->price_buy->Visible = false;
			// 
			// shelf_life_days
			// 
			this->shelf_life_days->Location = System::Drawing::Point(305, 30);
			this->shelf_life_days->Name = L"shelf_life_days";
			this->shelf_life_days->Size = System::Drawing::Size(100, 20);
			this->shelf_life_days->TabIndex = 9;
			this->shelf_life_days->Visible = false;
			// 
			// is_expiration_date
			// 
			this->is_expiration_date->AutoSize = true;
			this->is_expiration_date->ForeColor = System::Drawing::Color::Silver;
			this->is_expiration_date->Location = System::Drawing::Point(305, 7);
			this->is_expiration_date->Name = L"is_expiration_date";
			this->is_expiration_date->Size = System::Drawing::Size(105, 17);
			this->is_expiration_date->TabIndex = 12;
			this->is_expiration_date->Text = L"is expiration date";
			this->is_expiration_date->UseVisualStyleBackColor = true;
			this->is_expiration_date->Visible = false;
			this->is_expiration_date->CheckedChanged += gcnew System::EventHandler(this, &MyForm1::checkBox1_CheckedChanged);
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->ForeColor = System::Drawing::Color::Silver;
			this->label2->Location = System::Drawing::Point(113, 11);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(35, 13);
			this->label2->TabIndex = 13;
			this->label2->Text = L"Name";
			this->label2->Visible = false;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->ForeColor = System::Drawing::Color::Silver;
			this->label3->Location = System::Drawing::Point(192, 14);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(107, 13);
			this->label3->TabIndex = 14;
			this->label3->Text = L"count_on_one_pallet";
			this->label3->Visible = false;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->ForeColor = System::Drawing::Color::Silver;
			this->label4->Location = System::Drawing::Point(437, 14);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(53, 13);
			this->label4->TabIndex = 15;
			this->label4->Text = L"price_buy";
			this->label4->Visible = false;
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->ForeColor = System::Drawing::Color::Silver;
			this->label5->Location = System::Drawing::Point(540, 14);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(55, 13);
			this->label5->TabIndex = 16;
			this->label5->Text = L"price_sale";
			this->label5->Visible = false;
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->ForeColor = System::Drawing::Color::Silver;
			this->label6->Location = System::Drawing::Point(315, 53);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(76, 13);
			this->label6->TabIndex = 17;
			this->label6->Text = L"shelf_life_days";
			this->label6->Visible = false;
			// 
			// Show_add_sample
			// 
			this->Show_add_sample->Location = System::Drawing::Point(12, 30);
			this->Show_add_sample->Name = L"Show_add_sample";
			this->Show_add_sample->Size = System::Drawing::Size(75, 23);
			this->Show_add_sample->TabIndex = 18;
			this->Show_add_sample->Text = L"Show";
			this->Show_add_sample->UseVisualStyleBackColor = true;
			this->Show_add_sample->Click += gcnew System::EventHandler(this, &MyForm1::Show_add_sample_Click);
			// 
			// comboBox1
			// 
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Items->AddRange(gcnew cli::array< System::Object^  >(2) { L"qwert", L"asdf" });
			this->comboBox1->Location = System::Drawing::Point(93, 105);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(121, 21);
			this->comboBox1->TabIndex = 19;
			this->comboBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm1::comboBox1_SelectedIndexChanged);
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->ForeColor = System::Drawing::Color::Silver;
			this->label7->Location = System::Drawing::Point(113, 89);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(75, 13);
			this->label7->TabIndex = 20;
			this->label7->Text = L"Name Product";
			this->label7->Click += gcnew System::EventHandler(this, &MyForm1::label7_Click);
			// 
			// Add_Product
			// 
			this->Add_Product->Cursor = System::Windows::Forms::Cursors::Hand;
			this->Add_Product->Location = System::Drawing::Point(473, 106);
			this->Add_Product->Name = L"Add_Product";
			this->Add_Product->Size = System::Drawing::Size(75, 23);
			this->Add_Product->TabIndex = 21;
			this->Add_Product->Text = L"Add";
			this->Add_Product->UseVisualStyleBackColor = true;
			this->Add_Product->Visible = false;
			this->Add_Product->Click += gcnew System::EventHandler(this, &MyForm1::Add_Product_Click);
			// 
			// numericUpDown1
			// 
			this->numericUpDown1->Location = System::Drawing::Point(347, 105);
			this->numericUpDown1->Name = L"numericUpDown1";
			this->numericUpDown1->Size = System::Drawing::Size(120, 20);
			this->numericUpDown1->TabIndex = 22;
			this->numericUpDown1->ValueChanged += gcnew System::EventHandler(this, &MyForm1::numericUpDown1_ValueChanged);
			// 
			// label8
			// 
			this->label8->AutoSize = true;
			this->label8->ForeColor = System::Drawing::Color::Silver;
			this->label8->Location = System::Drawing::Point(362, 89);
			this->label8->Name = L"label8";
			this->label8->Size = System::Drawing::Size(75, 13);
			this->label8->TabIndex = 23;
			this->label8->Text = L"Count Product";
			this->label8->Click += gcnew System::EventHandler(this, &MyForm1::label8_Click);
			// 
			// Text_Err
			// 
			this->Text_Err->AutoSize = true;
			this->Text_Err->Font = (gcnew System::Drawing::Font(L"Roboto", 26.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Text_Err->ForeColor = System::Drawing::Color::Red;
			this->Text_Err->Location = System::Drawing::Point(12, 486);
			this->Text_Err->Name = L"Text_Err";
			this->Text_Err->Size = System::Drawing::Size(99, 42);
			this->Text_Err->TabIndex = 25;
			this->Text_Err->Text = L"Err: 0";
			// 
			// Sale_B
			// 
			this->Sale_B->Cursor = System::Windows::Forms::Cursors::Hand;
			this->Sale_B->Location = System::Drawing::Point(381, 147);
			this->Sale_B->Name = L"Sale_B";
			this->Sale_B->Size = System::Drawing::Size(75, 23);
			this->Sale_B->TabIndex = 28;
			this->Sale_B->Text = L"Sale\r\n";
			this->Sale_B->UseVisualStyleBackColor = true;
			this->Sale_B->Visible = false;
			this->Sale_B->Click += gcnew System::EventHandler(this, &MyForm1::Sale_B_Click);
			// 
			// Buy_B
			// 
			this->Buy_B->Cursor = System::Windows::Forms::Cursors::Hand;
			this->Buy_B->Location = System::Drawing::Point(335, 186);
			this->Buy_B->Name = L"Buy_B";
			this->Buy_B->Size = System::Drawing::Size(75, 23);
			this->Buy_B->TabIndex = 33;
			this->Buy_B->Text = L"Buy";
			this->Buy_B->UseVisualStyleBackColor = true;
			this->Buy_B->Visible = false;
			this->Buy_B->Click += gcnew System::EventHandler(this, &MyForm1::Buy_B_Click);
			// 
			// Lost_B
			// 
			this->Lost_B->Cursor = System::Windows::Forms::Cursors::Hand;
			this->Lost_B->Location = System::Drawing::Point(453, 186);
			this->Lost_B->Name = L"Lost_B";
			this->Lost_B->Size = System::Drawing::Size(75, 23);
			this->Lost_B->TabIndex = 40;
			this->Lost_B->Text = L"Lost";
			this->Lost_B->UseVisualStyleBackColor = true;
			this->Lost_B->Visible = false;
			this->Lost_B->Click += gcnew System::EventHandler(this, &MyForm1::Lost_B_Click);
			// 
			// numericUpDown5
			// 
			this->numericUpDown5->Location = System::Drawing::Point(710, 486);
			this->numericUpDown5->Name = L"numericUpDown5";
			this->numericUpDown5->Size = System::Drawing::Size(120, 20);
			this->numericUpDown5->TabIndex = 43;
			// 
			// Donate
			// 
			this->Donate->Cursor = System::Windows::Forms::Cursors::SizeNWSE;
			this->Donate->Location = System::Drawing::Point(840, 486);
			this->Donate->Name = L"Donate";
			this->Donate->Size = System::Drawing::Size(75, 23);
			this->Donate->TabIndex = 44;
			this->Donate->Text = L"Donate";
			this->Donate->UseVisualStyleBackColor = true;
			// 
			// NameW
			// 
			this->NameW->Location = System::Drawing::Point(115, 289);
			this->NameW->Name = L"NameW";
			this->NameW->Size = System::Drawing::Size(100, 20);
			this->NameW->TabIndex = 45;
			// 
			// addressW
			// 
			this->addressW->Location = System::Drawing::Point(221, 289);
			this->addressW->Name = L"addressW";
			this->addressW->Size = System::Drawing::Size(100, 20);
			this->addressW->TabIndex = 46;
			// 
			// Length
			// 
			this->Length->Location = System::Drawing::Point(327, 289);
			this->Length->Name = L"Length";
			this->Length->Size = System::Drawing::Size(120, 20);
			this->Length->TabIndex = 47;
			this->Length->ValueChanged += gcnew System::EventHandler(this, &MyForm1::Length_ValueChanged);
			// 
			// Width
			// 
			this->Width->Location = System::Drawing::Point(453, 289);
			this->Width->Name = L"Width";
			this->Width->Size = System::Drawing::Size(120, 20);
			this->Width->TabIndex = 48;
			this->Width->ValueChanged += gcnew System::EventHandler(this, &MyForm1::Width_ValueChanged);
			// 
			// Floors
			// 
			this->Floors->Location = System::Drawing::Point(579, 289);
			this->Floors->Name = L"Floors";
			this->Floors->Size = System::Drawing::Size(120, 20);
			this->Floors->TabIndex = 49;
			this->Floors->ValueChanged += gcnew System::EventHandler(this, &MyForm1::Floors_ValueChanged);
			// 
			// fullness
			// 
			this->fullness->AutoSize = true;
			this->fullness->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->fullness->ForeColor = System::Drawing::Color::Yellow;
			this->fullness->Location = System::Drawing::Point(711, 289);
			this->fullness->Name = L"fullness";
			this->fullness->Size = System::Drawing::Size(18, 20);
			this->fullness->TabIndex = 50;
			this->fullness->Text = L"0";
			// 
			// addWarehouse
			// 
			this->addWarehouse->Cursor = System::Windows::Forms::Cursors::Hand;
			this->addWarehouse->Location = System::Drawing::Point(372, 315);
			this->addWarehouse->Name = L"addWarehouse";
			this->addWarehouse->Size = System::Drawing::Size(75, 23);
			this->addWarehouse->TabIndex = 51;
			this->addWarehouse->Text = L"Add Warehouse";
			this->addWarehouse->UseVisualStyleBackColor = true;
			this->addWarehouse->Click += gcnew System::EventHandler(this, &MyForm1::addWarehouse_Click_1);
			// 
			// label16
			// 
			this->label16->AutoSize = true;
			this->label16->ForeColor = System::Drawing::Color::Silver;
			this->label16->Location = System::Drawing::Point(245, 273);
			this->label16->Name = L"label16";
			this->label16->Size = System::Drawing::Size(45, 13);
			this->label16->TabIndex = 52;
			this->label16->Text = L"Address";
			// 
			// label17
			// 
			this->label17->AutoSize = true;
			this->label17->ForeColor = System::Drawing::Color::Silver;
			this->label17->Location = System::Drawing::Point(142, 273);
			this->label17->Name = L"label17";
			this->label17->Size = System::Drawing::Size(35, 13);
			this->label17->TabIndex = 53;
			this->label17->Text = L"Name";
			// 
			// label18
			// 
			this->label18->AutoSize = true;
			this->label18->ForeColor = System::Drawing::Color::Silver;
			this->label18->Location = System::Drawing::Point(362, 273);
			this->label18->Name = L"label18";
			this->label18->Size = System::Drawing::Size(40, 13);
			this->label18->TabIndex = 54;
			this->label18->Text = L"Length";
			// 
			// label19
			// 
			this->label19->AutoSize = true;
			this->label19->ForeColor = System::Drawing::Color::Silver;
			this->label19->Location = System::Drawing::Point(609, 273);
			this->label19->Name = L"label19";
			this->label19->Size = System::Drawing::Size(35, 13);
			this->label19->TabIndex = 55;
			this->label19->Text = L"Floors";
			this->label19->Click += gcnew System::EventHandler(this, &MyForm1::label19_Click);
			// 
			// label20
			// 
			this->label20->AutoSize = true;
			this->label20->ForeColor = System::Drawing::Color::Silver;
			this->label20->Location = System::Drawing::Point(488, 273);
			this->label20->Name = L"label20";
			this->label20->Size = System::Drawing::Size(35, 13);
			this->label20->TabIndex = 56;
			this->label20->Text = L"Width";
			// 
			// NameSample
			// 
			this->NameSample->AutoSize = true;
			this->NameSample->ForeColor = System::Drawing::Color::Yellow;
			this->NameSample->Location = System::Drawing::Point(554, 94);
			this->NameSample->Name = L"NameSample";
			this->NameSample->Size = System::Drawing::Size(41, 13);
			this->NameSample->TabIndex = 58;
			this->NameSample->Text = L"Name: ";
			// 
			// Data_Count
			// 
			this->Data_Count->AutoSize = true;
			this->Data_Count->ForeColor = System::Drawing::Color::Yellow;
			this->Data_Count->Location = System::Drawing::Point(554, 110);
			this->Data_Count->Name = L"Data_Count";
			this->Data_Count->Size = System::Drawing::Size(44, 13);
			this->Data_Count->TabIndex = 59;
			this->Data_Count->Text = L"Size: 1/";
			// 
			// Data_is_ex
			// 
			this->Data_is_ex->AutoSize = true;
			this->Data_is_ex->ForeColor = System::Drawing::Color::Yellow;
			this->Data_is_ex->Location = System::Drawing::Point(554, 123);
			this->Data_is_ex->Name = L"Data_is_ex";
			this->Data_is_ex->Size = System::Drawing::Size(90, 13);
			this->Data_is_ex->TabIndex = 60;
			this->Data_is_ex->Text = L"Is expiration date:";
			// 
			// data_shelf_life_days
			// 
			this->data_shelf_life_days->AutoSize = true;
			this->data_shelf_life_days->ForeColor = System::Drawing::Color::Yellow;
			this->data_shelf_life_days->Location = System::Drawing::Point(667, 123);
			this->data_shelf_life_days->Name = L"data_shelf_life_days";
			this->data_shelf_life_days->Size = System::Drawing::Size(75, 13);
			this->data_shelf_life_days->TabIndex = 61;
			this->data_shelf_life_days->Text = L"Shelf life days:";
			// 
			// Data_price_buy
			// 
			this->Data_price_buy->AutoSize = true;
			this->Data_price_buy->ForeColor = System::Drawing::Color::Red;
			this->Data_price_buy->Location = System::Drawing::Point(554, 136);
			this->Data_price_buy->Name = L"Data_price_buy";
			this->Data_price_buy->Size = System::Drawing::Size(54, 13);
			this->Data_price_buy->TabIndex = 62;
			this->Data_price_buy->Text = L"Price buy:";
			// 
			// Data_price_sale
			// 
			this->Data_price_sale->AutoSize = true;
			this->Data_price_sale->ForeColor = System::Drawing::Color::LawnGreen;
			this->Data_price_sale->Location = System::Drawing::Point(554, 152);
			this->Data_price_sale->Name = L"Data_price_sale";
			this->Data_price_sale->Size = System::Drawing::Size(56, 13);
			this->Data_price_sale->TabIndex = 63;
			this->Data_price_sale->Text = L"Price sale:";
			// 
			// Free
			// 
			this->Free->AutoSize = true;
			this->Free->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 11.25F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Free->ForeColor = System::Drawing::Color::LawnGreen;
			this->Free->Location = System::Drawing::Point(489, 129);
			this->Free->Name = L"Free";
			this->Free->Size = System::Drawing::Size(48, 18);
			this->Free->TabIndex = 64;
			this->Free->Text = L"FREE";
			this->Free->Visible = false;
			// 
			// Show_Add
			// 
			this->Show_Add->Location = System::Drawing::Point(12, 79);
			this->Show_Add->Name = L"Show_Add";
			this->Show_Add->Size = System::Drawing::Size(75, 23);
			this->Show_Add->TabIndex = 65;
			this->Show_Add->Text = L"Show Add";
			this->Show_Add->UseVisualStyleBackColor = true;
			this->Show_Add->Click += gcnew System::EventHandler(this, &MyForm1::Show_Add_Click);
			// 
			// Show_Sale
			// 
			this->Show_Sale->Location = System::Drawing::Point(12, 137);
			this->Show_Sale->Name = L"Show_Sale";
			this->Show_Sale->Size = System::Drawing::Size(75, 23);
			this->Show_Sale->TabIndex = 66;
			this->Show_Sale->Text = L"Show Sale";
			this->Show_Sale->UseVisualStyleBackColor = true;
			this->Show_Sale->Click += gcnew System::EventHandler(this, &MyForm1::Show_Sale_Click);
			// 
			// Show_Lost
			// 
			this->Show_Lost->Location = System::Drawing::Point(12, 166);
			this->Show_Lost->Name = L"Show_Lost";
			this->Show_Lost->Size = System::Drawing::Size(75, 23);
			this->Show_Lost->TabIndex = 67;
			this->Show_Lost->Text = L"Show Lost";
			this->Show_Lost->UseVisualStyleBackColor = true;
			this->Show_Lost->Click += gcnew System::EventHandler(this, &MyForm1::Show_Lost_Click);
			// 
			// show_Buy
			// 
			this->show_Buy->Location = System::Drawing::Point(12, 108);
			this->show_Buy->Name = L"show_Buy";
			this->show_Buy->Size = System::Drawing::Size(75, 23);
			this->show_Buy->TabIndex = 68;
			this->show_Buy->Text = L"Show Buy";
			this->show_Buy->UseVisualStyleBackColor = true;
			this->show_Buy->Click += gcnew System::EventHandler(this, &MyForm1::show_Buy_Click);
			// 
			// Check_Profit
			// 
			this->Check_Profit->Location = System::Drawing::Point(12, 211);
			this->Check_Profit->Name = L"Check_Profit";
			this->Check_Profit->Size = System::Drawing::Size(75, 23);
			this->Check_Profit->TabIndex = 69;
			this->Check_Profit->Text = L"Check Profit";
			this->Check_Profit->UseVisualStyleBackColor = true;
			this->Check_Profit->Click += gcnew System::EventHandler(this, &MyForm1::Check_Profit_Click);
			// 
			// Profit
			// 
			this->Profit->AutoSize = true;
			this->Profit->ForeColor = System::Drawing::Color::Lime;
			this->Profit->Location = System::Drawing::Point(93, 216);
			this->Profit->Name = L"Profit";
			this->Profit->Size = System::Drawing::Size(35, 13);
			this->Profit->TabIndex = 70;
			this->Profit->Text = L"label9";
			this->Profit->Visible = false;
			// 
			// comboBox2
			// 
			this->comboBox2->FormattingEnabled = true;
			this->comboBox2->Location = System::Drawing::Point(220, 105);
			this->comboBox2->Name = L"comboBox2";
			this->comboBox2->Size = System::Drawing::Size(121, 21);
			this->comboBox2->TabIndex = 71;
			this->comboBox2->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm1::comboBox2_SelectedIndexChanged);
			// 
			// label9
			// 
			this->label9->AutoSize = true;
			this->label9->ForeColor = System::Drawing::Color::Silver;
			this->label9->Location = System::Drawing::Point(228, 89);
			this->label9->Name = L"label9";
			this->label9->Size = System::Drawing::Size(93, 13);
			this->label9->TabIndex = 72;
			this->label9->Text = L"Name Warehouse";
			// 
			// Out
			// 
			this->Out->AutoSize = true;
			this->Out->Font = (gcnew System::Drawing::Font(L"Arial", 24, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(204)));
			this->Out->ForeColor = System::Drawing::Color::LimeGreen;
			this->Out->Location = System::Drawing::Point(12, 449);
			this->Out->Name = L"Out";
			this->Out->Size = System::Drawing::Size(67, 36);
			this->Out->TabIndex = 73;
			this->Out->Text = L"Out";
			// 
			// MyForm1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(49)),
				static_cast<System::Int32>(static_cast<System::Byte>(94)));
			this->ClientSize = System::Drawing::Size(973, 537);
			this->Controls->Add(this->Out);
			this->Controls->Add(this->label9);
			this->Controls->Add(this->comboBox2);
			this->Controls->Add(this->Profit);
			this->Controls->Add(this->Check_Profit);
			this->Controls->Add(this->show_Buy);
			this->Controls->Add(this->Show_Lost);
			this->Controls->Add(this->Show_Sale);
			this->Controls->Add(this->Show_Add);
			this->Controls->Add(this->Free);
			this->Controls->Add(this->Data_price_sale);
			this->Controls->Add(this->Data_price_buy);
			this->Controls->Add(this->data_shelf_life_days);
			this->Controls->Add(this->Data_is_ex);
			this->Controls->Add(this->Data_Count);
			this->Controls->Add(this->NameSample);
			this->Controls->Add(this->label20);
			this->Controls->Add(this->label19);
			this->Controls->Add(this->label18);
			this->Controls->Add(this->label17);
			this->Controls->Add(this->label16);
			this->Controls->Add(this->addWarehouse);
			this->Controls->Add(this->fullness);
			this->Controls->Add(this->Floors);
			this->Controls->Add(this->Width);
			this->Controls->Add(this->Length);
			this->Controls->Add(this->addressW);
			this->Controls->Add(this->NameW);
			this->Controls->Add(this->Donate);
			this->Controls->Add(this->numericUpDown5);
			this->Controls->Add(this->Lost_B);
			this->Controls->Add(this->Buy_B);
			this->Controls->Add(this->Sale_B);
			this->Controls->Add(this->Text_Err);
			this->Controls->Add(this->label8);
			this->Controls->Add(this->numericUpDown1);
			this->Controls->Add(this->Add_Product);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->comboBox1);
			this->Controls->Add(this->Show_add_sample);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->is_expiration_date);
			this->Controls->Add(this->price_sale);
			this->Controls->Add(this->price_buy);
			this->Controls->Add(this->shelf_life_days);
			this->Controls->Add(this->count_on_one_pallet);
			this->Controls->Add(this->name);
			this->Controls->Add(this->AddSample);
			this->Controls->Add(this->label1);
			this->Name = L"MyForm1";
			this->Text = L"Warehouse";
			this->Load += gcnew System::EventHandler(this, &MyForm1::MyForm1_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown1))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->numericUpDown5))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->Length))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->Width))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->Floors))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
	private: System::Void checkBox1_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void AddSample_Click(System::Object^ sender, System::EventArgs^ e) {



	ProductSample sample;

	
	//sample.id = 0;

	

	
	sample.name = msclr::interop::marshal_as<std::string>(name->Text);
	sample.is_expiration_date = is_expiration_date->Checked;
	sample.count_on_one_pallet = stoi(msclr::interop::marshal_as<std::string>(count_on_one_pallet->Text));

	sample.price_buy = stod(msclr::interop::marshal_as<std::string>(price_buy->Text));
	sample.price_sale = stod(msclr::interop::marshal_as<std::string>(price_sale->Text));
	if (sample.is_expiration_date) {
		sample.shelf_life_days = stoi(msclr::interop::marshal_as<std::string>(shelf_life_days->Text));
		int result = writeDataProductSample( sample.name, sample.count_on_one_pallet, sample.is_expiration_date, sample.shelf_life_days, sample.price_buy, sample.price_sale);
		if (result == 0) {
			Text_Err->Visible = false;
			Text_Err->Text = "Err: 0";
			Out->Text = L"Sample added: " + name->Text;
		}
		else if (result == 2) {
			Text_Err->Visible = true;
			Text_Err->Text = "Err: Name already exists";
		}
		else if (result == 1) {
			Text_Err->Visible = true;
			Text_Err->Text = "Err: File error";
		}
	}
	else {
		int result = writeDataProductSample( sample.name, sample.count_on_one_pallet, sample.is_expiration_date, 0, sample.price_buy, sample.price_sale);
		if (result == 0) {
			Text_Err->Visible = false;
			Text_Err->Text = "Err: 0";
			Out->Text = L"Sample added: " + name->Text;
		}
		else if (result == 2) {
			Text_Err->Visible = true;
			Text_Err->Text = "Err: Name already exists";
		}
		else if (result == 1) {
			Text_Err->Visible = true;
			Text_Err->Text = "Err: File error";
		}
	}
}
private: System::Void Show_add_sample_Click(System::Object^ sender, System::EventArgs^ e) {
	if (price_buy->Visible){
		label2->Visible = false;
		label3->Visible = false;
		label4->Visible = false;
		label5->Visible = false;
		label6->Visible = false;
		is_expiration_date->Visible = false;
		name->Visible = false;
		count_on_one_pallet->Visible = false;
		shelf_life_days->Visible = false;
		price_buy->Visible = false;
		price_sale->Visible = false;
		AddSample->Visible = false;




	}
	else {

		label2->Visible = true;
		label3->Visible = true;
		label4->Visible = true;
		label5->Visible = true;
		label6->Visible = true;
		is_expiration_date->Visible = true;
		name->Visible = true;
		count_on_one_pallet->Visible = true;
		shelf_life_days->Visible = true;
		price_buy->Visible = true;
		price_sale->Visible = true;
		AddSample->Visible = true;
	}
	
}
private: System::Void comboBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	// 1. Подготовка базовой строки
	System::String^ a = comboBox1->Text;
	NameSample->Text = "Name: " + a;

	// 2. Получение данных (конвертируем String^ в std::string только если функция того требует)
	std::string std_a = msclr::interop::marshal_as<std::string>(a);
	cli::array<String^>^ data = takeDataInSample(std_a);

	Data_Count->Text = L"Size: 1/" + data[2];

	Data_price_buy->Visible = true;
	Data_price_sale->Visible = true;
	
	Data_price_buy->Text = L"Price buy: " + data[5] + L"$";
	Data_price_sale->Text = L"Price sale: " + data[6] + L"$";
	// 3. Логика условий и сложение строк
	if (data[3] == "1") {
		Data_is_ex->Text = "Is expiration date: Yes";

		// Используем L перед строками для корректного сложения с String^
		

		data_shelf_life_days->Visible = true;
		data_shelf_life_days->Text = L"Shelf life days: " + data[4];

		
	}
	else {
		Data_is_ex->Text = "Is expiration date: No";
		data_shelf_life_days->Visible = false;


		
	}



}
private: System::Void MyForm1_Load(System::Object^ sender, System::EventArgs^ e) {}
private: System::Void numericUpDown1_ValueChanged(System::Object^ sender, System::EventArgs^ e) {}
private: System::Void label8_Click(System::Object^ sender, System::EventArgs^ e) {}
private: System::Void textBox1_TextChanged(System::Object^ sender, System::EventArgs^ e) {}
private: System::Void Add_Product_Click(System::Object^ sender, System::EventArgs^ e) {

	string name = msclr::interop::marshal_as<std::string>(comboBox1->Text);
	string warehouse = msclr::interop::marshal_as<std::string>(comboBox2->Text);


	int count = static_cast<int>(numericUpDown1->Value);
	if (count <= 0) {
		Text_Err->Visible = true;
		Text_Err->Text = "Err: Count must be greater than 0";
		return;
	}
	int result = writeDataProductBuy(name, count, warehouse, true);

	if (result == 0) {
		Text_Err->Visible = false;
		Text_Err->Text = "Err: 0";
		Out->Text = L"Added: " + comboBox1->Text + L" Count: " + numericUpDown1->Value.ToString();
	}
	
	else if (result == 1) {
		Text_Err->Visible = true;
		Text_Err->Text = "Err: File error";
	}

}
private: System::Void label7_Click(System::Object^ sender, System::EventArgs^ e) {}
private: System::Void label19_Click(System::Object^ sender, System::EventArgs^ e) {}
private: System::Void button4_Click(System::Object^ sender, System::EventArgs^ e) {
	


}
	private: System::Void updateBox(){
		cli::array<String^>^ columnData1 = GetColumn("Warehouse.txt", 1);
		comboBox2->Items->Clear();
		for (int i = 0; i < columnData1->Length; i++) {
			comboBox2->Items->Add(columnData1[i]);
		}



		cli::array<String^>^ columnData2 = GetColumn("Product_Sample555.txt", 1);
		comboBox1->Items->Clear();
		for (int i = 0; i < columnData2->Length; i++) {
			comboBox1->Items->Add(columnData2[i]);
		}
	
	}





private: System::Void Show_Add_Click(System::Object^ sender, System::EventArgs^ e) {

	updateBox();




	Free->Visible = true;

	Add_Product->Visible = true;
	Buy_B->Visible = false;
	Sale_B->Visible = false;
	Lost_B->Visible = false;
}
private: System::Void Show_Sale_Click(System::Object^ sender, System::EventArgs^ e) {

	updateBox();



	Free->Visible = false;

	Add_Product->Visible = false;
	Buy_B->Visible = false;
	Sale_B->Visible = true;
	Lost_B->Visible = false;

}
private: System::Void Show_Lost_Click(System::Object^ sender, System::EventArgs^ e) {


	updateBox();








	Free->Visible = false;


	Add_Product->Visible = false;
	Buy_B->Visible = false;
	Sale_B->Visible = false;
	Lost_B->Visible = true;
	
}




private: System::Void show_Buy_Click(System::Object^ sender, System::EventArgs^ e) {



	updateBox();
	Free->Visible = false;
	Add_Product->Visible = false;
	Buy_B->Visible = true;
	Sale_B->Visible = false;
	Lost_B->Visible = false;

}



	   // ------------------------------------------------------------
private: System::Void Buy_B_Click(System::Object^ sender, System::EventArgs^ e) {
	// Buy product logic here
	// add product to stock, add to buy
	

	string name = msclr::interop::marshal_as<std::string>(comboBox1->Text);
	string warehouse = msclr::interop::marshal_as<std::string>(comboBox2->Text);

	int count = static_cast<int>(numericUpDown1->Value);
	if (count <= 0) {
		Text_Err->Visible = true;
		Text_Err->Text = "Err: Count must be greater than 0";
		return;
	}
	int result = writeDataProductBuy(name, count, warehouse, true);

	if (result == 0) {
		Text_Err->Visible = false;
		Text_Err->Text = "Err: 0";
		Out->Text = L"Added: " + comboBox1->Text + L" Count: " + numericUpDown1->Value.ToString();
	}

	else if (result == 1) {
		Text_Err->Visible = true;
		Text_Err->Text = "Err: File error";
	}



}
private: System::Void Sale_B_Click(System::Object^ sender, System::EventArgs^ e) {
	// Sale product logic here
	// dell product from stock, add to sales


	string name = msclr::interop::marshal_as<std::string>(comboBox1->Text);


	int count = static_cast<int>(numericUpDown1->Value);
	if (count <= 0) {
		Text_Err->Visible = true;
		Text_Err->Text = "Err: Count must be greater than 0";
		return;
	}
	int result = writeDataProductSale(name, count, false);

	if (result == 0) {
		Text_Err->Visible = false;
		Text_Err->Text = "Err: 0";
		Out->Text = L"Sold: " + comboBox1->Text + L" Count: " + numericUpDown1->Value.ToString();
	}

	else if (result == 1) {
		Text_Err->Visible = true;
		Text_Err->Text = "Err: Out of stock";
	}


}
private: System::Void Lost_B_Click(System::Object^ sender, System::EventArgs^ e) {
	// Lost product logic here
	// dell product from stock, add to sales cost 0
	string name = msclr::interop::marshal_as<std::string>(comboBox1->Text);


	int count = static_cast<int>(numericUpDown1->Value);
	if (count <= 0) {
		Text_Err->Visible = true;
		Text_Err->Text = "Err: Count must be greater than 0";
		return;
	}
	int result = writeDataProductSale(name, count, true);

	if (result == 0) {
		Text_Err->Visible = false;
		Text_Err->Text = "Err: 0";
		Out->Text = L"Lost: " + comboBox1->Text + L" Count: " + numericUpDown1->Value.ToString();
	}

	else if (result == 1) {
		Text_Err->Visible = true;
		Text_Err->Text = "Err: Out of stock";
	}

}
private: System::Void Check_Profit_Click(System::Object^ sender, System::EventArgs^ e) {

		double profit = calculateProfit();
		Profit->Text = L"Profit: " + profit.ToString("F2") + L"$";
		Profit->Visible = true;
		if (profit > 0) {
			Profit->ForeColor = System::Drawing::Color::Lime;
		}
		else if (profit < 0) {
			Profit->ForeColor = System::Drawing::Color::Red;
		}
		else {
			Profit->ForeColor = System::Drawing::Color::Yellow;
		}


}
private: System::Void addWarehouse_Click(System::Object^ sender, System::EventArgs^ e) {


}


	   private: System::Void UpdateVolume()// вынести в хдр потом
	   {
		   int len = (int)Length->Value;
		   int width = (int)Width->Value;
		   int floors = (int)Floors->Value;

		   int volume = len * width * floors;

		   fullness->Text = L"Fullness: " + volume + L" Pallet";
	   }


private: System::Void Length_ValueChanged(System::Object^ sender, System::EventArgs^ e) {
	UpdateVolume();


}
private: System::Void Width_ValueChanged(System::Object^ sender, System::EventArgs^ e) {
	UpdateVolume();

}
private: System::Void Floors_ValueChanged(System::Object^ sender, System::EventArgs^ e) {
	UpdateVolume();
}

private: System::Void addWarehouse_Click_1(System::Object^ sender, System::EventArgs^ e) {
	int len = (int)Length->Value;
	int width = (int)Width->Value;
	int floors = (int)Floors->Value;


	if (len <= 0 || width <= 0 || floors <= 0) {
		Text_Err->Visible = true;
		Text_Err->Text = "Err: Length, Width and Floors must be greater than 0";
		return;
	}



	int volume = len * width * floors;

	 Warehouse box;


	//sample.id = 0;




	box.name = msclr::interop::marshal_as<std::string>(NameW->Text);
	box.address = msclr::interop::marshal_as<std::string>(addressW->Text);
	box.length = len;
	box.width = width;
	box.height = floors;
	box.capacity = volume;
	
	int result = writeDataProductSample(box.name, box.address, box.length, box.width, box.height, box.capacity);

	if (result == 0) {
		Out->Text = L"Added: " + NameW->Text;
	}
	else if (result == 1) {
		Text_Err->Visible = true;
		Text_Err->Text = "Err: File error";
	}
	else if (result == 2) {
		Text_Err->Visible = true;
		Text_Err->Text = "Err: Name already exists";
	}

}
private: System::Void comboBox2_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
	

}
};
}
