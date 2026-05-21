#pragma once
#include "estudianteForm.h"
#include "matriculaForm.h"
namespace Practica4 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de menuForm
	/// </summary>
	public ref class menuForm : public System::Windows::Forms::Form
	{
	public:
		menuForm(void)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			//
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~menuForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::MenuStrip^ menuStrip1;
	protected:
	private: System::Windows::Forms::ToolStripMenuItem^ estudianteToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ matriculaToolStripMenuItem;
	private: System::Windows::Forms::ToolStripMenuItem^ salirToolStripMenuItem;
	private: System::Windows::Forms::Label^ label1;

	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(menuForm::typeid));
			this->menuStrip1 = (gcnew System::Windows::Forms::MenuStrip());
			this->estudianteToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->matriculaToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->salirToolStripMenuItem = (gcnew System::Windows::Forms::ToolStripMenuItem());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->menuStrip1->SuspendLayout();
			this->SuspendLayout();
			// 
			// menuStrip1
			// 
			this->menuStrip1->ImageScalingSize = System::Drawing::Size(20, 20);
			this->menuStrip1->Items->AddRange(gcnew cli::array< System::Windows::Forms::ToolStripItem^  >(3) {
				this->estudianteToolStripMenuItem,
					this->matriculaToolStripMenuItem, this->salirToolStripMenuItem
			});
			this->menuStrip1->Location = System::Drawing::Point(0, 0);
			this->menuStrip1->Name = L"menuStrip1";
			this->menuStrip1->Size = System::Drawing::Size(549, 28);
			this->menuStrip1->TabIndex = 1;
			this->menuStrip1->Text = L"menuStrip1";
			// 
			// estudianteToolStripMenuItem
			// 
			this->estudianteToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"estudianteToolStripMenuItem.Image")));
			this->estudianteToolStripMenuItem->Name = L"estudianteToolStripMenuItem";
			this->estudianteToolStripMenuItem->Size = System::Drawing::Size(112, 24);
			this->estudianteToolStripMenuItem->Text = L"Estudiante";
			this->estudianteToolStripMenuItem->Click += gcnew System::EventHandler(this, &menuForm::estudianteToolStripMenuItem_Click);
			// 
			// matriculaToolStripMenuItem
			// 
			this->matriculaToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"matriculaToolStripMenuItem.Image")));
			this->matriculaToolStripMenuItem->Name = L"matriculaToolStripMenuItem";
			this->matriculaToolStripMenuItem->Size = System::Drawing::Size(105, 24);
			this->matriculaToolStripMenuItem->Text = L"Matricula";
			this->matriculaToolStripMenuItem->Click += gcnew System::EventHandler(this, &menuForm::matriculaToolStripMenuItem_Click);
			// 
			// salirToolStripMenuItem
			// 
			this->salirToolStripMenuItem->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"salirToolStripMenuItem.Image")));
			this->salirToolStripMenuItem->Name = L"salirToolStripMenuItem";
			this->salirToolStripMenuItem->Size = System::Drawing::Size(72, 24);
			this->salirToolStripMenuItem->Text = L"Salir";
			this->salirToolStripMenuItem->Click += gcnew System::EventHandler(this, &menuForm::salirToolStripMenuItem_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(195, 41);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(91, 20);
			this->label1->TabIndex = 2;
			this->label1->Text = L"Bienvenido";
			// 
			// menuForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(549, 412);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->menuStrip1);
			this->IsMdiContainer = true;
			this->MainMenuStrip = this->menuStrip1;
			this->Name = L"menuForm";
			this->Text = L"menuForm";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->menuStrip1->ResumeLayout(false);
			this->menuStrip1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void estudianteToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
		estudianteForm^ estudianteF = gcnew
		estudianteForm();
		estudianteF->MdiParent = this;
		estudianteF->Show();

	}
private: System::Void matriculaToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	matriculaForm^ matriculaF = gcnew matriculaForm();
	matriculaF->MdiParent = this;
	matriculaF->Show();

}
private: System::Void salirToolStripMenuItem_Click(System::Object^ sender, System::EventArgs^ e) {
	this->Close();
}
};
}
