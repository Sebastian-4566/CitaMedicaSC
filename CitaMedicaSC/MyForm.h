#pragma once
#include "ControladorCita.h"

namespace CitaMedicaSC {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class MyForm : public System::Windows::Forms::Form
	{
	private:
		ControladorCita^ controlador;
	public:
		MyForm(void)
		{
			InitializeComponent();
			controlador = gcnew ControladorCita();
		}

	protected:
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
			
		}

	private: System::Windows::Forms::Panel^ panelHeader;
	private: System::Windows::Forms::Label^ lblTitulo;
	private: System::Windows::Forms::Label^ lblRuta;
	private: System::Windows::Forms::TextBox^ txtRuta;
	private: System::Windows::Forms::Label^ lblDatos;
	private: System::Windows::Forms::TextBox^ txtDatos;
	private: System::Windows::Forms::Button^ btnRegistrar;
	private: System::Windows::Forms::Button^ btnVer;
	private: System::Windows::Forms::Button^ btnSalir;
	private: System::Windows::Forms::Label^ lblHistorial;
	private: System::Windows::Forms::TextBox^ txtHistorial;

	private:
		System::ComponentModel::Container^ components;
#pragma region Windows Form Designer generated code

			void InitializeComponent(void)
		{
				this->panelHeader = (gcnew System::Windows::Forms::Panel());
				this->lblTitulo = (gcnew System::Windows::Forms::Label());
				this->lblRuta = (gcnew System::Windows::Forms::Label());
				this->txtRuta = (gcnew System::Windows::Forms::TextBox());
				this->lblDatos = (gcnew System::Windows::Forms::Label());
				this->txtDatos = (gcnew System::Windows::Forms::TextBox());
				this->btnRegistrar = (gcnew System::Windows::Forms::Button());
				this->btnVer = (gcnew System::Windows::Forms::Button());
				this->btnSalir = (gcnew System::Windows::Forms::Button());
				this->lblHistorial = (gcnew System::Windows::Forms::Label());
				this->txtHistorial = (gcnew System::Windows::Forms::TextBox());
				this->panelHeader->SuspendLayout();
				this->SuspendLayout();
				// 
				// panelHeader
				// 
				this->panelHeader->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(14)), static_cast<System::Int32>(static_cast<System::Byte>(23)),
					static_cast<System::Int32>(static_cast<System::Byte>(38)));
				this->panelHeader->Controls->Add(this->lblTitulo);
				this->panelHeader->Dock = System::Windows::Forms::DockStyle::Top;
				this->panelHeader->Location = System::Drawing::Point(0, 0);
				this->panelHeader->Name = L"panelHeader";
				this->panelHeader->Size = System::Drawing::Size(1000, 75);
				this->panelHeader->TabIndex = 0;
				// 
				// lblTitulo
				// 
				this->lblTitulo->AutoSize = true;
				this->lblTitulo->Font = (gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
					static_cast<System::Byte>(0)));
				this->lblTitulo->ForeColor = System::Drawing::Color::White;
				this->lblTitulo->Location = System::Drawing::Point(35, 20);
				this->lblTitulo->Name = L"lblTitulo";
				this->lblTitulo->Size = System::Drawing::Size(406, 32);
				this->lblTitulo->TabIndex = 0;
				this->lblTitulo->Text = L"GESTOR DE CITAS MÉDICAS - MVC";
				// 
				// lblRuta
				// 
				this->lblRuta->AutoSize = true;
				this->lblRuta->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
				this->lblRuta->Location = System::Drawing::Point(40, 105);
				this->lblRuta->Name = L"lblRuta";
				this->lblRuta->Size = System::Drawing::Size(295, 21);
				this->lblRuta->TabIndex = 1;
				this->lblRuta->Text = L"Nombre del Archivo de Destino (.txt):";
				// 
				// txtRuta
				// 
				this->txtRuta->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12));
				this->txtRuta->Location = System::Drawing::Point(40, 135);
				this->txtRuta->Name = L"txtRuta";
				this->txtRuta->Size = System::Drawing::Size(430, 29);
				this->txtRuta->TabIndex = 2;
				this->txtRuta->Text = L"cita_paciente_1.txt";
				// 
				// lblDatos
				// 
				this->lblDatos->AutoSize = true;
				this->lblDatos->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
				this->lblDatos->Location = System::Drawing::Point(40, 190);
				this->lblDatos->Name = L"lblDatos";
				this->lblDatos->Size = System::Drawing::Size(243, 21);
				this->lblDatos->TabIndex = 3;
				this->lblDatos->Text = L"Información de la Cita Médica:";
				// 
				// txtDatos
				// 
				this->txtDatos->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11));
				this->txtDatos->Location = System::Drawing::Point(40, 220);
				this->txtDatos->Multiline = true;
				this->txtDatos->Name = L"txtDatos";
				this->txtDatos->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
				this->txtDatos->Size = System::Drawing::Size(430, 220);
				this->txtDatos->TabIndex = 4;
				// 
				// btnRegistrar
				// 
				this->btnRegistrar->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(142)),
					static_cast<System::Int32>(static_cast<System::Byte>(128)));
				this->btnRegistrar->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
				this->btnRegistrar->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
				this->btnRegistrar->ForeColor = System::Drawing::Color::White;
				this->btnRegistrar->Location = System::Drawing::Point(40, 470);
				this->btnRegistrar->Name = L"btnRegistrar";
				this->btnRegistrar->Size = System::Drawing::Size(170, 45);
				this->btnRegistrar->TabIndex = 5;
				this->btnRegistrar->Text = L"Registrar Citas";
				this->btnRegistrar->UseVisualStyleBackColor = false;
				this->btnRegistrar->Click += gcnew System::EventHandler(this, &MyForm::btnRegistrar_Click);
				// 
				// btnVer
				// 
				this->btnVer->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(0)), static_cast<System::Int32>(static_cast<System::Byte>(122)),
					static_cast<System::Int32>(static_cast<System::Byte>(204)));
				this->btnVer->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
				this->btnVer->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
				this->btnVer->ForeColor = System::Drawing::Color::White;
				this->btnVer->Location = System::Drawing::Point(225, 470);
				this->btnVer->Name = L"btnVer";
				this->btnVer->Size = System::Drawing::Size(170, 45);
				this->btnVer->TabIndex = 6;
				this->btnVer->Text = L"Ver Citas Guardadas";
				this->btnVer->UseVisualStyleBackColor = false;
				this->btnVer->Click += gcnew System::EventHandler(this, &MyForm::btnVer_Click);
				// 
				// btnSalir
				// 
				this->btnSalir->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(200)), static_cast<System::Int32>(static_cast<System::Byte>(35)),
					static_cast<System::Int32>(static_cast<System::Byte>(51)));
				this->btnSalir->FlatStyle = System::Windows::Forms::FlatStyle::Flat;
				this->btnSalir->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
				this->btnSalir->ForeColor = System::Drawing::Color::White;
				this->btnSalir->Location = System::Drawing::Point(410, 470);
				this->btnSalir->Name = L"btnSalir";
				this->btnSalir->Size = System::Drawing::Size(100, 45);
				this->btnSalir->TabIndex = 7;
				this->btnSalir->Text = L"Salir";
				this->btnSalir->UseVisualStyleBackColor = false;
				this->btnSalir->Click += gcnew System::EventHandler(this, &MyForm::btnSalir_Click);
				// 
				// lblHistorial
				// 
				this->lblHistorial->AutoSize = true;
				this->lblHistorial->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
				this->lblHistorial->Location = System::Drawing::Point(530, 105);
				this->lblHistorial->Name = L"lblHistorial";
				this->lblHistorial->Size = System::Drawing::Size(257, 21);
				this->lblHistorial->TabIndex = 8;
				this->lblHistorial->Text = L"Historial de Citas (Vista Lectura):";
				// 
				// txtHistorial
				// 
				this->txtHistorial->BackColor = System::Drawing::Color::White;
				this->txtHistorial->Font = (gcnew System::Drawing::Font(L"Consolas", 11));
				this->txtHistorial->Location = System::Drawing::Point(530, 135);
				this->txtHistorial->Multiline = true;
				this->txtHistorial->Name = L"txtHistorial";
				this->txtHistorial->ReadOnly = true;
				this->txtHistorial->ScrollBars = System::Windows::Forms::ScrollBars::Vertical;
				this->txtHistorial->Size = System::Drawing::Size(430, 380);
				this->txtHistorial->TabIndex = 9;
				this->txtHistorial->TextChanged += gcnew System::EventHandler(this, &MyForm::txtHistorial_TextChanged);
				// 
				// MyForm
				// 
				this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
				this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
				this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(245)), static_cast<System::Int32>(static_cast<System::Byte>(247)),
					static_cast<System::Int32>(static_cast<System::Byte>(250)));
				this->ClientSize = System::Drawing::Size(1000, 560);
				this->Controls->Add(this->txtHistorial);
				this->Controls->Add(this->lblHistorial);
				this->Controls->Add(this->btnSalir);
				this->Controls->Add(this->btnVer);
				this->Controls->Add(this->btnRegistrar);
				this->Controls->Add(this->txtDatos);
				this->Controls->Add(this->lblDatos);
				this->Controls->Add(this->txtRuta);
				this->Controls->Add(this->lblRuta);
				this->Controls->Add(this->panelHeader);
				this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
				this->MaximizeBox = false;
				this->Name = L"MyForm";
				this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
				this->Text = L"Sistema de Gestion Clinica Universitaria";
				this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
				this->panelHeader->ResumeLayout(false);
				this->panelHeader->PerformLayout();
				this->ResumeLayout(false);
				this->PerformLayout();

			}
            #pragma endregion

	private: System::Void btnRegistrar_Click(System::Object^ sender, System::EventArgs^ e) {
			if (txtRuta->Text->Trim() == "" || txtDatos->Text->Trim() == "") {
				MessageBox::Show("Por favor, llene todos los campos requeridos.", "Campos Vacios", MessageBoxButtons::OK, MessageBoxIcon::Warning);
				return;
			}
			try {
				System::String^ respuesta = controlador->registrarCita(txtRuta->Text, txtDatos->Text);
				MessageBox::Show(respuesta, "Operacion Exitosa", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			catch (System::Exception^ ex) {
				MessageBox::Show(ex->Message, "Fallo Detectado (Control de Excepciones)", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}

	private: System::Void btnVer_Click(System::Object^ sender, System::EventArgs^ e) {
		if (txtRuta->Text->Trim() == "") {
			MessageBox::Show("Ingrese el nombre del archivo a leer.", "Aviso", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}
		try {
			System::String^ contenido = controlador->obtenerCitas(txtRuta->Text);
			txtHistorial->Text = contenido;
		}
		catch (System::Exception^ ex) {
			MessageBox::Show(ex->Message, "Error de Persistencia", MessageBoxButtons::OK, MessageBoxIcon::Error);
			txtHistorial->Text = "";
		}
	}

	private: System::Void btnSalir_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Close();
	}
	private: System::Void txtHistorial_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}
private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
}
};
}
