/*
 * Proyecto: Sistema de Control de Compras - Supermercado
 * Autor: Juan Enrique Samayoa Reyes
 * Carnet: 9390-23-2010
 * Curso: Programacion I
 */
#pragma once
#include "Clients.h"
#include "Users.h"
#include "Inventory.h"
#include "SalesModule.h"

namespace ProyectoFinal {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	public ref class HomeMenu : public Form
	{
	public:
		HomeMenu()
		{
			InitializeComponent();
			this->exitButton->Click += gcnew System::EventHandler(this, &HomeMenu::exitButton_Click);
			// Boton de descarga de archivos (solo admin)
			System::Windows::Forms::Button^ btnDesc = gcnew System::Windows::Forms::Button();
			btnDesc->Text = "Descarga de archivos";
			btnDesc->Size = System::Drawing::Size(160, 32);
			btnDesc->Margin = System::Windows::Forms::Padding(4);
			btnDesc->Click += gcnew System::EventHandler(this, &HomeMenu::fileDownloadButton_Click);
			this->buttonFlowPanel->Controls->Add(btnDesc);
			this->fileDownloadButton = btnDesc;
		}

	public:

	private: System::Windows::Forms::Label^ welcomeLabelText;
	private: System::Windows::Forms::Label^ homeTimeLabel;
	private: System::Windows::Forms::Label^ homeDateLabel;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label1;
	public:
	public:
	private: Clients^ clientsForm;
	private: System::Windows::Forms::Panel^ homeMenuPanel;
	private: System::Windows::Forms::FlowLayoutPanel^ buttonFlowPanel;
	private: System::Windows::Forms::Panel^ infoPanel;
	private: System::Windows::Forms::Panel^ dashboardPanel;
	private: Users^ usersForm;
	private: Inventory^ inventoryForm;
	private: SalesModule^ salesForm;

	protected:
		~HomeMenu()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Button^ clientButton;
	private: System::Windows::Forms::Button^ inventoryButton;
	private: System::Windows::Forms::Button^ salesButton;
	private: System::Windows::Forms::Button^ userAdminButton;
	private: System::Windows::Forms::Button^ reportsButton;
	private: System::Windows::Forms::Button^ exitButton;
	private: System::Windows::Forms::Button^ fileUploadButton;
	private: System::Windows::Forms::Button^ fileDownloadButton;
	private: 
		bool isAdminActive = false;
		bool isInventoryActive = false;
		bool isReportsActive = false;
		bool isClientsActive = false;
		bool isSalesActive = false;
		bool isFileUploadActive = false;
		String^ currentUserRole = "Operador";

	protected:

#pragma region Windows Form Designer generated code
		
		void InitializeComponent(void)
		{
			this->clientButton = (gcnew System::Windows::Forms::Button());
			this->inventoryButton = (gcnew System::Windows::Forms::Button());
			this->salesButton = (gcnew System::Windows::Forms::Button());
			this->userAdminButton = (gcnew System::Windows::Forms::Button());
			this->reportsButton = (gcnew System::Windows::Forms::Button());
			this->exitButton = (gcnew System::Windows::Forms::Button());
			this->fileUploadButton = (gcnew System::Windows::Forms::Button());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->homeTimeLabel = (gcnew System::Windows::Forms::Label());
			this->homeDateLabel = (gcnew System::Windows::Forms::Label());
			this->welcomeLabelText = (gcnew System::Windows::Forms::Label());
			this->homeMenuPanel = (gcnew System::Windows::Forms::Panel());
			this->buttonFlowPanel = (gcnew System::Windows::Forms::FlowLayoutPanel());
			this->infoPanel = (gcnew System::Windows::Forms::Panel());
			this->dashboardPanel = (gcnew System::Windows::Forms::Panel());
			this->homeMenuPanel->SuspendLayout();
			this->buttonFlowPanel->SuspendLayout();
			this->infoPanel->SuspendLayout();
			this->dashboardPanel->SuspendLayout();
			this->SuspendLayout();
			//
			// buttonFlowPanel
			//
			this->buttonFlowPanel->Dock = System::Windows::Forms::DockStyle::Left;
			this->buttonFlowPanel->Width = 620;
			this->buttonFlowPanel->FlowDirection = System::Windows::Forms::FlowDirection::LeftToRight;
			this->buttonFlowPanel->WrapContents = true;
			this->buttonFlowPanel->Padding = System::Windows::Forms::Padding(8);
			this->buttonFlowPanel->AutoScroll = true;
			//
			// clientButton
			//
			this->clientButton->Size = System::Drawing::Size(120, 32);
			this->clientButton->Margin = System::Windows::Forms::Padding(4);
			this->clientButton->Text = L"Clientes";
			this->clientButton->UseVisualStyleBackColor = true;
			this->clientButton->Click += gcnew System::EventHandler(this, &HomeMenu::clientButton_Click);
			this->buttonFlowPanel->Controls->Add(this->clientButton);
			//
			// inventoryButton
			//
			this->inventoryButton->Size = System::Drawing::Size(120, 32);
			this->inventoryButton->Margin = System::Windows::Forms::Padding(4);
			this->inventoryButton->Text = L"Inventario";
			this->inventoryButton->UseVisualStyleBackColor = true;
			this->inventoryButton->Click += gcnew System::EventHandler(this, &HomeMenu::inventoryButton_Click);
			this->buttonFlowPanel->Controls->Add(this->inventoryButton);
			//
			// salesButton
			//
			this->salesButton->Size = System::Drawing::Size(160, 32);
			this->salesButton->Margin = System::Windows::Forms::Padding(4);
			this->salesButton->Text = L"Venta de productos";
			this->salesButton->UseVisualStyleBackColor = true;
			this->salesButton->Click += gcnew System::EventHandler(this, &HomeMenu::salesButton_Click);
			this->buttonFlowPanel->Controls->Add(this->salesButton);
			//
			// userAdminButton
			//
			this->userAdminButton->Size = System::Drawing::Size(160, 32);
			this->userAdminButton->Margin = System::Windows::Forms::Padding(4);
			this->userAdminButton->Text = L"Gestion de usuarios";
			this->userAdminButton->UseVisualStyleBackColor = true;
			this->userAdminButton->Click += gcnew System::EventHandler(this, &HomeMenu::userAdminButton_Click);
			this->buttonFlowPanel->Controls->Add(this->userAdminButton);
			//
			// reportsButton
			//
			this->reportsButton->Size = System::Drawing::Size(120, 32);
			this->reportsButton->Margin = System::Windows::Forms::Padding(4);
			this->reportsButton->Text = L"Reportes";
			this->reportsButton->UseVisualStyleBackColor = true;
			this->reportsButton->Click += gcnew System::EventHandler(this, &HomeMenu::reportsButton_Click);
			this->buttonFlowPanel->Controls->Add(this->reportsButton);
			//
			// fileUploadButton
			//
			this->fileUploadButton->Size = System::Drawing::Size(160, 32);
			this->fileUploadButton->Margin = System::Windows::Forms::Padding(4);
			this->fileUploadButton->Text = L"Carga de archivos";
			this->fileUploadButton->UseVisualStyleBackColor = true;
			this->fileUploadButton->Click += gcnew System::EventHandler(this, &HomeMenu::fileUploadButton_Click);
			this->buttonFlowPanel->Controls->Add(this->fileUploadButton);
			//
			// infoPanel
			//
			this->infoPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->welcomeLabelText->AutoSize = true;
			this->welcomeLabelText->Text = L"Bienvenido usuario";
			this->welcomeLabelText->Location = System::Drawing::Point(10, 8);
			this->label1->AutoSize = true;
			this->label1->Text = L"La fecha actual es";
			this->label1->Location = System::Drawing::Point(10, 32);
			this->homeDateLabel->AutoSize = true;
			this->homeDateLabel->Text = L"fecha";
			this->homeDateLabel->Location = System::Drawing::Point(130, 32);
			this->label2->AutoSize = true;
			this->label2->Text = L"La hora actual es";
			this->label2->Location = System::Drawing::Point(10, 56);
			this->homeTimeLabel->AutoSize = true;
			this->homeTimeLabel->Text = L"hora";
			this->homeTimeLabel->Location = System::Drawing::Point(130, 56);
			this->infoPanel->Controls->Add(this->welcomeLabelText);
			this->infoPanel->Controls->Add(this->label1);
			this->infoPanel->Controls->Add(this->homeDateLabel);
			this->infoPanel->Controls->Add(this->label2);
			this->infoPanel->Controls->Add(this->homeTimeLabel);
			//
			// exitButton
			//
			this->exitButton->Dock = System::Windows::Forms::DockStyle::Right;
			this->exitButton->Size = System::Drawing::Size(75, 0);
			this->exitButton->Text = L"Salir";
			this->exitButton->UseVisualStyleBackColor = true;
			this->exitButton->Click += gcnew System::EventHandler(this, &HomeMenu::exitButton_Click);
			//
			// dashboardPanel
			//
			this->dashboardPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->dashboardPanel->BackColor = System::Drawing::SystemColors::Control;
			System::Windows::Forms::Label^ dashTitleLabel = gcnew System::Windows::Forms::Label();
			dashTitleLabel->Text = L"Sistema de Control de Compras";
			dashTitleLabel->Font = gcnew System::Drawing::Font(L"Segoe UI", 18, System::Drawing::FontStyle::Bold);
			dashTitleLabel->AutoSize = true;
			dashTitleLabel->Location = System::Drawing::Point(24, 24);
			System::Windows::Forms::Label^ dashSubtitleLabel = gcnew System::Windows::Forms::Label();
			dashSubtitleLabel->Text = L"Seleccione un modulo del menu superior para comenzar.";
			dashSubtitleLabel->Font = gcnew System::Drawing::Font(L"Segoe UI", 11);
			dashSubtitleLabel->AutoSize = true;
			dashSubtitleLabel->Location = System::Drawing::Point(24, 62);
			this->dashboardPanel->Controls->Add(dashTitleLabel);
			this->dashboardPanel->Controls->Add(dashSubtitleLabel);
			//
			// homeMenuPanel
			//
			this->homeMenuPanel->Controls->Add(this->exitButton);
			this->homeMenuPanel->Controls->Add(this->infoPanel);
			this->homeMenuPanel->Controls->Add(this->buttonFlowPanel);
			this->homeMenuPanel->Dock = System::Windows::Forms::DockStyle::Top;
			this->homeMenuPanel->Height = 88;
			//
			// HomeMenu
			//
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(684, 661);
			this->Controls->Add(this->dashboardPanel);
			this->Controls->Add(this->homeMenuPanel);
			this->IsMdiContainer = true;
			this->Name = L"HomeMenu";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"Menu Principal";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->Load += gcnew System::EventHandler(this, &HomeMenu::MenuPrincipal_Load);
			this->MdiChildActivate += gcnew System::EventHandler(this, &HomeMenu::HomeMenu_MdiChildActivate);
			this->homeMenuPanel->ResumeLayout(false);
			this->homeMenuPanel->PerformLayout();
			this->buttonFlowPanel->ResumeLayout(false);
			this->infoPanel->ResumeLayout(false);
			this->infoPanel->PerformLayout();
			this->dashboardPanel->ResumeLayout(false);
			this->dashboardPanel->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion

	private: System::ComponentModel::Container^ components;

	public:
		void HomeMenu::ShowButtonsByProfile(String^ tipoUsuario)
		{
			currentUserRole = tipoUsuario;
			if (tipoUsuario == "Administrador")
			{
				userAdminButton->Visible = true;
				reportsButton->Visible = true;
				fileUploadButton->Visible = true;
				fileDownloadButton->Visible = true;
				inventoryButton->Visible = true;
			}
			else if (tipoUsuario == "Operador")
			{
				userAdminButton->Visible = false;
				reportsButton->Visible = true;
				fileUploadButton->Visible = false;
				fileDownloadButton->Visible = false;
				inventoryButton->Visible = false;
			}
		}


	private: Void HomeMenu_MdiChildActivate(Object^ sender, EventArgs^ e) {
		if (this->dashboardPanel != nullptr) {
			this->dashboardPanel->Visible = (this->ActiveMdiChild == nullptr);
		}
	}

	private: 
		Void MenuPrincipal_Load(Object^ sender, EventArgs^ e) {
			homeDateLabel->Text = DateTime::Now.ToString("dd/MM/yyyy");
			homeTimeLabel->Text = DateTime::Now.ToString("hh:mm:ss tt");
			this->Font = gcnew System::Drawing::Font(L"Segoe UI", 9);
		}

		Void clientButton_Click(Object^ sender, EventArgs^ e) {
			if (isClientsActive && clientsForm != nullptr) {
				MessageBox::Show("El menu ya se encuentra activo.", "Ventana ya abierta", MessageBoxButtons::OK, MessageBoxIcon::Exclamation);
				return;
			}
			isClientsActive = true;
			clientsForm = gcnew Clients();
			clientsForm->MdiParent = this;
			clientsForm->SelectClientButtonVisbility(true);
			if (isAdminActive && usersForm != nullptr) { usersForm->Close(); isAdminActive = false; }
			if (isInventoryActive && inventoryForm != nullptr) { inventoryForm->Close(); isInventoryActive = false; }
			if (isSalesActive && salesForm != nullptr) { salesForm->Close(); isSalesActive = false; }
			clientsForm->FormClosed += gcnew FormClosedEventHandler(this, &HomeMenu::clientsForm_FormClosed);
			clientsForm->Show();
		}

		Void clientsForm_FormClosed(Object^ sender, FormClosedEventArgs^ e) { isClientsActive = false; clientsForm = nullptr; }
		Void inventoryForm_FormClosed(Object^ sender, FormClosedEventArgs^ e) { isInventoryActive = false; inventoryForm = nullptr; }
		Void salesForm_FormClosed(Object^ sender, FormClosedEventArgs^ e) { isSalesActive = false; salesForm = nullptr; }
		Void usersForm_FormClosed(Object^ sender, FormClosedEventArgs^ e) { isAdminActive = false; usersForm = nullptr; }

		Void exitButton_Click(Object^ sender, EventArgs^ e) {
			Windows::Forms::DialogResult confirmacion = MessageBox::Show("Desea salir del sistema? Se realizara un cierre de dia al momento de cerrar sesion", "Salir del sistema", MessageBoxButtons::OKCancel, MessageBoxIcon::Exclamation);
			if (confirmacion == System::Windows::Forms::DialogResult::OK) {
				Application::Exit();
			} else if (confirmacion == System::Windows::Forms::DialogResult::Cancel) {
				
			}
			
		}

		private: Void inventoryButton_Click(Object^ sender, EventArgs^ e) {
			if (isInventoryActive && inventoryForm != nullptr) {
				MessageBox::Show("El menu ya se encuentra activo.", "Ventana ya abierta", MessageBoxButtons::OK, MessageBoxIcon::Exclamation);
				return;
			}
			isInventoryActive = true;
			inventoryForm = gcnew Inventory();
			inventoryForm->MdiParent = this;
			if (isClientsActive && clientsForm != nullptr) { clientsForm->Close(); isClientsActive = false; }
			if (isAdminActive && usersForm != nullptr) { usersForm->Close(); isAdminActive = false; }
			if (isSalesActive && salesForm != nullptr) { salesForm->Close(); isSalesActive = false; }
			inventoryForm->FormClosed += gcnew FormClosedEventHandler(this, &HomeMenu::inventoryForm_FormClosed);
			inventoryForm->Show();
		}

		private: Void salesButton_Click(Object^ sender, EventArgs^ e) {
			if (isSalesActive && salesForm != nullptr) {
				MessageBox::Show("El menu ya se encuentra activo.", "Ventana ya abierta", MessageBoxButtons::OK, MessageBoxIcon::Exclamation);
				return;
			}
			isSalesActive = true;
			salesForm = gcnew SalesModule();
			salesForm->MdiParent = this;
			if (isClientsActive && clientsForm != nullptr) { clientsForm->Close(); isClientsActive = false; }
			if (isAdminActive && usersForm != nullptr) { usersForm->Close(); isAdminActive = false; }
			if (isInventoryActive && inventoryForm != nullptr) { inventoryForm->Close(); isInventoryActive = false; }
			salesForm->FormClosed += gcnew FormClosedEventHandler(this, &HomeMenu::salesForm_FormClosed);
			salesForm->Show();
		}

		private: Void userAdminButton_Click(Object^ sender, EventArgs^ e) {
			if (isAdminActive && usersForm != nullptr) {
				MessageBox::Show("El menu ya se encuentra activo.", "Ventana ya abierta", MessageBoxButtons::OK, MessageBoxIcon::Exclamation);
				return;
			}
			isAdminActive = true;
			usersForm = gcnew Users();
			usersForm->MdiParent = this;
			if (isClientsActive && clientsForm != nullptr) { clientsForm->Close(); isClientsActive = false; }
			if (isInventoryActive && inventoryForm != nullptr) { inventoryForm->Close(); isInventoryActive = false; }
			if (isSalesActive && salesForm != nullptr) { salesForm->Close(); isSalesActive = false; }
			usersForm->FormClosed += gcnew FormClosedEventHandler(this, &HomeMenu::usersForm_FormClosed);
			usersForm->Show();
		}

	private: Void fileDownloadButton_Click(Object^ sender, EventArgs^ e) {
		FolderBrowserDialog^ fbd = gcnew FolderBrowserDialog();
		fbd->Description = "Seleccionar carpeta para guardar respaldo";
		if (fbd->ShowDialog() == Windows::Forms::DialogResult::OK) {
			array<String^>^ files = { "Clientes.csv","Productos.csv","Compras.csv","DetalleCompras.csv","Pagos.csv","Usuarios.csv" };
			for each (String ^ f in files) {
				String^ src = "data\\" + f;
				if (System::IO::File::Exists(src)) {
					System::IO::File::Copy(src, fbd->SelectedPath + "\\" + f, true);
				}
			}
			MessageBox::Show("Respaldo generado correctamente.", "Descarga de archivos", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
	}

	private: Void fileUploadButton_Click(Object^ sender, EventArgs^ e) {
		OpenFileDialog^ ofd = gcnew OpenFileDialog();
		ofd->Filter = "Archivos CSV (*.csv)|*.csv";
		ofd->Title = "Seleccionar archivo CSV para cargar";
		if (ofd->ShowDialog() == Windows::Forms::DialogResult::OK) {
			String^ src = ofd->FileName;
			String^ name = System::IO::Path::GetFileName(src);
			array<String^>^ allowed = { "Clientes.csv","Productos.csv","Compras.csv","DetalleCompras.csv","Pagos.csv","Usuarios.csv" };
			bool ok = false;
			for each (String ^ a in allowed) { if (String::Compare(name, a, true) == 0) { ok = true; break; } }
			if (!ok) { MessageBox::Show("El archivo seleccionado no es uno de los archivos permitidos.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error); return; }
			// Validar cabecera
			array<String^>^ srcLines = System::IO::File::ReadAllLines(src);
			if (srcLines->Length == 0) { MessageBox::Show("Archivo vacio.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error); return; }
			System::Collections::Generic::Dictionary<String^,String^>^ headers = gcnew System::Collections::Generic::Dictionary<String^,String^>();
			headers->Add("Clientes.csv", "CodigoCliente");
			headers->Add("Productos.csv", "CodigoProducto");
			headers->Add("Compras.csv", "CodigoCompra");
			headers->Add("DetalleCompras.csv", "CodigoCompra");
			headers->Add("Pagos.csv", "CodigoPago");
			headers->Add("Usuarios.csv", "Usuario");
			if (!srcLines[0]->StartsWith(headers[name])) { MessageBox::Show("La cabecera del archivo no es valida.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error); return; }
			String^ dest = "data\\" + name;
			try {
				System::IO::File::Copy(src, dest, true);
				MessageBox::Show("Archivo cargado correctamente: " + name, "Carga de archivos", MessageBoxButtons::OK, MessageBoxIcon::Information);
			}
			catch (Exception^ ex) {
				MessageBox::Show("Error al cargar el archivo: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}
	}

	private: Void reportsButton_Click(Object^ sender, EventArgs^ e) {
		try {
			Form^ sortDialog = gcnew Form();
			sortDialog->Text = L"Ordenamiento de reportes";
			sortDialog->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedDialog;
			sortDialog->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			sortDialog->ClientSize = System::Drawing::Size(360, 150);
			sortDialog->MaximizeBox = false;
			sortDialog->MinimizeBox = false;
			Label^ sortLabel = gcnew Label();
			sortLabel->Text = L"Seleccione el orden para generar los reportes.";
			sortLabel->AutoSize = true;
			sortLabel->Location = System::Drawing::Point(16, 16);
			sortDialog->Controls->Add(sortLabel);
			Button^ ascButton = gcnew Button(); ascButton->Text = L"Ascendente"; ascButton->DialogResult = System::Windows::Forms::DialogResult::Yes; ascButton->Location = System::Drawing::Point(16, 56); ascButton->Size = System::Drawing::Size(100, 32); sortDialog->Controls->Add(ascButton);
			Button^ descButton = gcnew Button(); descButton->Text = L"Descendente"; descButton->DialogResult = System::Windows::Forms::DialogResult::No; descButton->Location = System::Drawing::Point(128, 56); descButton->Size = System::Drawing::Size(100, 32); sortDialog->Controls->Add(descButton);
			Button^ cancelSortButton = gcnew Button(); cancelSortButton->Text = L"Cancelar"; cancelSortButton->DialogResult = System::Windows::Forms::DialogResult::Cancel; cancelSortButton->Location = System::Drawing::Point(240, 56); cancelSortButton->Size = System::Drawing::Size(100, 32); sortDialog->Controls->Add(cancelSortButton);
			sortDialog->AcceptButton = ascButton;
			sortDialog->CancelButton = cancelSortButton;
			Windows::Forms::DialogResult sortResult = sortDialog->ShowDialog(this);
			if (sortResult == Windows::Forms::DialogResult::Cancel) return;
			bool ascending = (sortResult == Windows::Forms::DialogResult::Yes);

			array<String^>^ reportFiles;
			if (String::Compare(currentUserRole, "Administrador", true) == 0) {
				reportFiles = gcnew array<String^> { "Clientes.csv", "Productos.csv", "Compras.csv", "Pagos.csv", "Usuarios.csv" };
			}
			else {
				reportFiles = gcnew array<String^> { "Clientes.csv", "Productos.csv", "Compras.csv", "Pagos.csv" };
			}

			for each (String ^ rf in reportFiles) {
				if (!System::IO::File::Exists("data\\" + rf)) continue;
				array<String^>^ lines = System::IO::File::ReadAllLines("data\\" + rf);
				System::Text::StringBuilder^ sb = gcnew System::Text::StringBuilder();
				sb->AppendLine("<html><head><meta charset='utf-8'><title>Reporte " + rf + "</title></head><body>");
				sb->AppendLine("<h2>Reporte de " + rf + "</h2><table border='1'>");
				if (lines->Length > 0) {
					sb->Append("<tr>");
					for each (String ^ h in lines[0]->Split(',')) sb->Append("<th>" + h + "</th>");
					sb->AppendLine("</tr>");

					array<String^>^ dataRows = gcnew array<String^>(lines->Length);
					int dataCount = 0;
					for (int i = 1; i < lines->Length; i++) {
						if (!String::IsNullOrWhiteSpace(lines[i])) dataRows[dataCount++] = lines[i];
					}
					Array::Sort(dataRows, 0, dataCount);
					if (!ascending) Array::Reverse(dataRows, 0, dataCount);

					for (int i = 0; i < dataCount; i++) {
						String^ row = dataRows[i];
						sb->Append("<tr>");
						for each (String ^ c in row->Split(',')) sb->Append("<td>" + c + "</td>");
						sb->AppendLine("</tr>");
					}
				}
				sb->AppendLine("</table></body></html>");
				String^ out = "reporte_" + rf->Replace(".csv", ".html");
				System::IO::File::WriteAllText(out, sb->ToString());
				System::Diagnostics::Process::Start(out);
			}
			MessageBox::Show("Reportes generados.", "Reportes", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error al generar reportes: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}
};
}
