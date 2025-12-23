#pragma once

namespace TaskManage {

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
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::TextBox^ bigTaskInput;
	private: System::Windows::Forms::Button^ addBigTaskButton;
	private: System::Windows::Forms::Button^ addSmallTaskButton;
	private: System::Windows::Forms::TextBox^ smallTaskInput;


	private: System::Windows::Forms::Timer^ timer1;
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Label^ tasksLabel;
	private: System::Windows::Forms::Button^ timerStart;

	private: System::Windows::Forms::Panel^ panel3;
	private: System::Windows::Forms::Label^ tasks;
	private: System::Windows::Forms::TextBox^ timeLeft;

	private: int hours = 0;
	private: int minutes = 0;
	private: int seconds = 0;
	private: System::Windows::Forms::Button^ clearButton;
	private: System::Windows::Forms::Label^ bigInputLabel;
	private: System::Windows::Forms::Label^ smallerInputLabel;








	private: System::ComponentModel::IContainer^ components;


	protected:

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->bigTaskInput = (gcnew System::Windows::Forms::TextBox());
			this->addBigTaskButton = (gcnew System::Windows::Forms::Button());
			this->addSmallTaskButton = (gcnew System::Windows::Forms::Button());
			this->smallTaskInput = (gcnew System::Windows::Forms::TextBox());
			this->timer1 = (gcnew System::Windows::Forms::Timer(this->components));
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->tasks = (gcnew System::Windows::Forms::Label());
			this->tasksLabel = (gcnew System::Windows::Forms::Label());
			this->timerStart = (gcnew System::Windows::Forms::Button());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->timeLeft = (gcnew System::Windows::Forms::TextBox());
			this->clearButton = (gcnew System::Windows::Forms::Button());
			this->bigInputLabel = (gcnew System::Windows::Forms::Label());
			this->smallerInputLabel = (gcnew System::Windows::Forms::Label());
			this->panel1->SuspendLayout();
			this->panel2->SuspendLayout();
			this->panel3->SuspendLayout();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::Red;
			this->label1->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 27.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->ForeColor = System::Drawing::Color::White;
			this->label1->Location = System::Drawing::Point(190, 14);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(404, 43);
			this->label1->TabIndex = 0;
			this->label1->Text = L"TASK MANAGEMENT";
			this->label1->TextAlign = System::Drawing::ContentAlignment::TopCenter;
			this->label1->Click += gcnew System::EventHandler(this, &MyForm::label1_Click);
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::Red;
			this->panel1->Controls->Add(this->label1);
			this->panel1->Location = System::Drawing::Point(-7, -5);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(799, 69);
			this->panel1->TabIndex = 1;
			// 
			// bigTaskInput
			// 
			this->bigTaskInput->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->bigTaskInput->Location = System::Drawing::Point(2, 93);
			this->bigTaskInput->Name = L"bigTaskInput";
			this->bigTaskInput->Size = System::Drawing::Size(500, 30);
			this->bigTaskInput->TabIndex = 2;
			// 
			// addBigTaskButton
			// 
			this->addBigTaskButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->addBigTaskButton->Location = System::Drawing::Point(535, 70);
			this->addBigTaskButton->Name = L"addBigTaskButton";
			this->addBigTaskButton->Size = System::Drawing::Size(237, 71);
			this->addBigTaskButton->TabIndex = 3;
			this->addBigTaskButton->Text = L"ADD BIG TASK";
			this->addBigTaskButton->UseVisualStyleBackColor = true;
			this->addBigTaskButton->Click += gcnew System::EventHandler(this, &MyForm::addBigTaskButton_Click);
			// 
			// addSmallTaskButton
			// 
			this->addSmallTaskButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->addSmallTaskButton->Location = System::Drawing::Point(535, 160);
			this->addSmallTaskButton->Name = L"addSmallTaskButton";
			this->addSmallTaskButton->Size = System::Drawing::Size(237, 71);
			this->addSmallTaskButton->TabIndex = 5;
			this->addSmallTaskButton->Text = L"ADD SMALLER TASK";
			this->addSmallTaskButton->UseVisualStyleBackColor = true;
			this->addSmallTaskButton->Click += gcnew System::EventHandler(this, &MyForm::addSmallTaskButton_Click);
			// 
			// smallTaskInput
			// 
			this->smallTaskInput->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 15, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->smallTaskInput->ImeMode = System::Windows::Forms::ImeMode::NoControl;
			this->smallTaskInput->Location = System::Drawing::Point(2, 183);
			this->smallTaskInput->Name = L"smallTaskInput";
			this->smallTaskInput->Size = System::Drawing::Size(500, 30);
			this->smallTaskInput->TabIndex = 4;
			// 
			// timer1
			// 
			this->timer1->Tick += gcnew System::EventHandler(this, &MyForm::timer1_Tick);
			// 
			// panel2
			// 
			this->panel2->BackColor = System::Drawing::Color::White;
			this->panel2->Controls->Add(this->tasks);
			this->panel2->Controls->Add(this->tasksLabel);
			this->panel2->Location = System::Drawing::Point(2, 234);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(500, 315);
			this->panel2->TabIndex = 6;
			// 
			// tasks
			// 
			this->tasks->AutoSize = true;
			this->tasks->Location = System::Drawing::Point(11, 51);
			this->tasks->Name = L"tasks";
			this->tasks->Size = System::Drawing::Size(0, 13);
			this->tasks->TabIndex = 1;
			// 
			// tasksLabel
			// 
			this->tasksLabel->AutoSize = true;
			this->tasksLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 18, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->tasksLabel->Location = System::Drawing::Point(3, 9);
			this->tasksLabel->Name = L"tasksLabel";
			this->tasksLabel->RightToLeft = System::Windows::Forms::RightToLeft::No;
			this->tasksLabel->Size = System::Drawing::Size(134, 29);
			this->tasksLabel->TabIndex = 0;
			this->tasksLabel->Text = L"BIG TASK: ";
			this->tasksLabel->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			this->tasksLabel->UseWaitCursor = true;
			this->tasksLabel->Click += gcnew System::EventHandler(this, &MyForm::label2_Click);
			// 
			// timerStart
			// 
			this->timerStart->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->timerStart->Location = System::Drawing::Point(581, 484);
			this->timerStart->Name = L"timerStart";
			this->timerStart->Size = System::Drawing::Size(140, 48);
			this->timerStart->TabIndex = 7;
			this->timerStart->Text = L"START TIMER";
			this->timerStart->UseVisualStyleBackColor = true;
			this->timerStart->Click += gcnew System::EventHandler(this, &MyForm::timerStart_Click);
			// 
			// panel3
			// 
			this->panel3->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->panel3->Controls->Add(this->timeLeft);
			this->panel3->Location = System::Drawing::Point(548, 305);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(200, 173);
			this->panel3->TabIndex = 9;
			// 
			// timeLeft
			// 
			this->timeLeft->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(64)), static_cast<System::Int32>(static_cast<System::Byte>(64)),
				static_cast<System::Int32>(static_cast<System::Byte>(64)));
			this->timeLeft->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 20, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->timeLeft->ForeColor = System::Drawing::SystemColors::Menu;
			this->timeLeft->Location = System::Drawing::Point(34, 65);
			this->timeLeft->Name = L"timeLeft";
			this->timeLeft->Size = System::Drawing::Size(136, 38);
			this->timeLeft->TabIndex = 0;
			this->timeLeft->Text = L"0:00:00";
			this->timeLeft->TextAlign = System::Windows::Forms::HorizontalAlignment::Center;
			// 
			// clearButton
			// 
			this->clearButton->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->clearButton->Location = System::Drawing::Point(588, 237);
			this->clearButton->Name = L"clearButton";
			this->clearButton->Size = System::Drawing::Size(133, 29);
			this->clearButton->TabIndex = 10;
			this->clearButton->Text = L"CLEAR TASKS";
			this->clearButton->UseVisualStyleBackColor = true;
			this->clearButton->Click += gcnew System::EventHandler(this, &MyForm::clearButton_Click);
			// 
			// bigInputLabel
			// 
			this->bigInputLabel->AutoSize = true;
			this->bigInputLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->bigInputLabel->Location = System::Drawing::Point(-2, 70);
			this->bigInputLabel->Name = L"bigInputLabel";
			this->bigInputLabel->Size = System::Drawing::Size(134, 20);
			this->bigInputLabel->TabIndex = 11;
			this->bigInputLabel->Text = L"BIG TASK INPUT";
			// 
			// smallerInputLabel
			// 
			this->smallerInputLabel->AutoSize = true;
			this->smallerInputLabel->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->smallerInputLabel->Location = System::Drawing::Point(-2, 160);
			this->smallerInputLabel->Name = L"smallerInputLabel";
			this->smallerInputLabel->Size = System::Drawing::Size(192, 20);
			this->smallerInputLabel->TabIndex = 11;
			this->smallerInputLabel->Text = L"SMALLER TASKS INPUT";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Silver;
			this->ClientSize = System::Drawing::Size(784, 561);
			this->Controls->Add(this->smallerInputLabel);
			this->Controls->Add(this->bigInputLabel);
			this->Controls->Add(this->clearButton);
			this->Controls->Add(this->panel3);
			this->Controls->Add(this->panel1);
			this->Controls->Add(this->timerStart);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->addSmallTaskButton);
			this->Controls->Add(this->smallTaskInput);
			this->Controls->Add(this->addBigTaskButton);
			this->Controls->Add(this->bigTaskInput);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MaximizeBox = false;
			this->Name = L"MyForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"MyForm";
			this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			this->panel3->ResumeLayout(false);
			this->panel3->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {}
	private: System::Void toolStripMenuItem1_Click(System::Object^ sender, System::EventArgs^ e) {}
	private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
		timeLeft->ReadOnly = false;
		timer1->Interval = 1000;
	}
	private: System::Void addSmallTaskButton_Click(System::Object^ sender, System::EventArgs^ e) {
		if (String::IsNullOrWhiteSpace(smallTaskInput->Text) || smallTaskInput->Text == "" || smallTaskInput->Text == "Input SMALLER tasks...") {
			MessageBox::Show("Please input a task...", "Invalid Input", MessageBoxButtons::OK, MessageBoxIcon::Asterisk);
		}
		else {
			tasks->Text += smallTaskInput->Text + Environment::NewLine;
		}
	}
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {}
	private: System::Void addBigTaskButton_Click(System::Object^ sender, System::EventArgs^ e) {
		if (String::IsNullOrWhiteSpace(bigTaskInput->Text) || bigTaskInput->Text == "" || bigTaskInput->Text == "Input BIG task...") {
			MessageBox::Show("Please input a task...", "Invalid Input", MessageBoxButtons::OK, MessageBoxIcon::Asterisk);
		}
		else {
			tasksLabel->Text += bigTaskInput->Text;
		}
	}
	private: System::Void timerStart_Click(System::Object^ sender, System::EventArgs^ e) {

		if (timeLeft->Text == "0:00:00" || String::IsNullOrWhiteSpace(timeLeft->Text)) {
			MessageBox::Show("Please insert a time (H:MM:SS)", "Invalid Time", MessageBoxButtons::OK, MessageBoxIcon::Asterisk);
		}
		else {
			array<String^>^ times = timeLeft->Text->Split(':');
			hours = Int32::Parse(times[0]);
			minutes = Int32::Parse(times[1]);
			seconds = Int32::Parse(times[2]);

			if (!timer1->Enabled) {
				timer1->Start();
				timerStart->Text = "STOP TIMER";
				timeLeft->ReadOnly = true;
			}
			else if (timer1->Enabled) {
				timer1->Stop();
				timerStart->Text = "START TIMER";
				timeLeft->ReadOnly = false;
			}
		}
	}
	private: System::Void timer1_Tick(System::Object^ sender, System::EventArgs^ e) {
		seconds--;
		if (seconds < 0) {
			seconds = 59;
			minutes--;
			if (minutes < 0) {
				minutes = 59;
				hours--;
				if (hours < 0) {
					hours = 0;
					minutes = 0;
					seconds = 0;
					timer1->Stop();
					timeLeft->ReadOnly = false;
					MessageBox::Show("TIME IS UP");
				}
			}
		}
		timeLeft->Text = String::Format("{0}:{1:D2}:{2:D2}", hours, minutes, seconds);
	}
	private: System::Void clearButton_Click(System::Object^ sender, System::EventArgs^ e) {
		System::Windows::Forms::DialogResult result = MessageBox::Show("Are you sure you want to clear current task?", "Clear Task", MessageBoxButtons::YesNo, MessageBoxIcon::Asterisk);
		if (result == System::Windows::Forms::DialogResult::Yes) {
			tasksLabel->Text = "BIG TASK: ";
			tasks->Text = "";
		}
		else {}

	}

};
}
