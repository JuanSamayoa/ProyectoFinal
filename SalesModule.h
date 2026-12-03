/*
 * Proyecto: Sistema de Control de Compras - Supermercado
 * Autor: Juan Enrique Samayoa Reyes
 * Carnet: 9390-23-2010
 * Curso: Programacion I
 */
#pragma once
#include "Clients.h"
#include "Cliente.h"

namespace ProyectoFinal {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::IO;

	public ref class SalesModule : public System::Windows::Forms::Form
	{
	public:
		SalesModule(void)
		{
			InitializeComponent();
		}

	protected:
		~SalesModule()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::DataGridView^ shoppingCartDataGridView;
	private: System::Windows::Forms::Label^ shoppingCartLabel;
		private: System::Windows::Forms::Button^ addProductToCartButton;
	private: System::Windows::Forms::Button^ removeProductFromCartButton;
	private: System::Windows::Forms::Button^ changeClientButton;
	private: bool updatingCartQuantity;
	private: System::ComponentModel::Container ^components;
	private: System::Windows::Forms::Panel^ topPanel;
	private: System::Windows::Forms::Panel^ leftPanel;
	private: System::Windows::Forms::Panel^ rightPanel;
	private: System::Windows::Forms::Panel^ bottomPanel;
	private: Clients^ clientsForm;
	private: System::Windows::Forms::Label^ clientNameLabel;
	private: System::Windows::Forms::Label^ clientName;
	private: System::Windows::Forms::Label^ clientAddressLabel;
	private: System::Windows::Forms::Label^ clientEmail;
	private: System::Windows::Forms::Label^ clientEmailLabel;
	private: System::Windows::Forms::Label^ clientPhoneNumber;
	private: System::Windows::Forms::Label^ clientPhoneNumberLabel;
	private: System::Windows::Forms::Label^ clientBillingDataLabel;
	private: System::Windows::Forms::Label^ clientAddress;
	private: Cliente^ selectedClient; // Variable para almacenar el cliente seleccionado

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Metodo necesario para admitir el Disenador. No se puede modificar
		/// el contenido de este metodo con el editor de codigo.
		/// </summary>
		void InitializeComponent(void)
		{
			this->topPanel = (gcnew System::Windows::Forms::Panel());
			this->leftPanel = (gcnew System::Windows::Forms::Panel());
			this->rightPanel = (gcnew System::Windows::Forms::Panel());
			this->bottomPanel = (gcnew System::Windows::Forms::Panel());
			this->shoppingCartDataGridView = (gcnew System::Windows::Forms::DataGridView());
			this->shoppingCartLabel = (gcnew System::Windows::Forms::Label());
			this->addProductToCartButton = (gcnew System::Windows::Forms::Button());
			this->clientNameLabel = (gcnew System::Windows::Forms::Label());
			this->clientName = (gcnew System::Windows::Forms::Label());
			this->clientAddressLabel = (gcnew System::Windows::Forms::Label());
			this->clientEmail = (gcnew System::Windows::Forms::Label());
			this->clientEmailLabel = (gcnew System::Windows::Forms::Label());
			this->clientPhoneNumber = (gcnew System::Windows::Forms::Label());
			this->clientPhoneNumberLabel = (gcnew System::Windows::Forms::Label());
			this->clientBillingDataLabel = (gcnew System::Windows::Forms::Label());
			this->clientAddress = (gcnew System::Windows::Forms::Label());
			this->topPanel->SuspendLayout();
			this->leftPanel->SuspendLayout();
			this->rightPanel->SuspendLayout();
			this->bottomPanel->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->shoppingCartDataGridView))->BeginInit();
			this->SuspendLayout();
			//
			// topPanel
			//
			this->topPanel->Dock = System::Windows::Forms::DockStyle::Top;
			this->topPanel->Height = 44;
			System::Windows::Forms::Label^ salesTitleLabel = gcnew System::Windows::Forms::Label();
			salesTitleLabel->Text = L"Modulo de ventas";
			salesTitleLabel->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			salesTitleLabel->AutoSize = true;
			salesTitleLabel->Location = System::Drawing::Point(12, 10);
			this->topPanel->Controls->Add(salesTitleLabel);
			//
			// leftPanel
			//
			this->leftPanel->Dock = System::Windows::Forms::DockStyle::Left;
			this->leftPanel->Width = 340;
			System::Windows::Forms::GroupBox^ clientGroupBox = gcnew System::Windows::Forms::GroupBox();
			clientGroupBox->Dock = System::Windows::Forms::DockStyle::Fill;
			clientGroupBox->Text = L"Datos de facturacion";
			clientGroupBox->Font = gcnew System::Drawing::Font(L"Segoe UI", 11, System::Drawing::FontStyle::Bold);
			this->clientBillingDataLabel->Visible = false;
			this->clientNameLabel->Text = L"Cliente:";
			this->clientNameLabel->AutoSize = true;
			this->clientNameLabel->Font = gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold);
			this->clientNameLabel->Location = System::Drawing::Point(12, 32);
			this->clientName->AutoSize = true;
			this->clientName->Font = gcnew System::Drawing::Font(L"Segoe UI", 10);
			this->clientName->Location = System::Drawing::Point(12, 56);
			this->clientAddressLabel->Text = L"Direccion:";
			this->clientAddressLabel->AutoSize = true;
			this->clientAddressLabel->Font = gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold);
			this->clientAddressLabel->Location = System::Drawing::Point(12, 88);
			this->clientAddress->AutoSize = true;
			this->clientAddress->Font = gcnew System::Drawing::Font(L"Segoe UI", 10);
			this->clientAddress->Location = System::Drawing::Point(12, 112);
			this->clientPhoneNumberLabel->Text = L"Telefono:";
			this->clientPhoneNumberLabel->AutoSize = true;
			this->clientPhoneNumberLabel->Font = gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold);
			this->clientPhoneNumberLabel->Location = System::Drawing::Point(12, 144);
			this->clientPhoneNumber->AutoSize = true;
			this->clientPhoneNumber->Font = gcnew System::Drawing::Font(L"Segoe UI", 10);
			this->clientPhoneNumber->Location = System::Drawing::Point(12, 168);
			this->clientEmailLabel->Text = L"Correo:";
			this->clientEmailLabel->AutoSize = true;
			this->clientEmailLabel->Font = gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold);
			this->clientEmailLabel->Location = System::Drawing::Point(12, 200);
			this->clientEmail->AutoSize = true;
			this->clientEmail->Font = gcnew System::Drawing::Font(L"Segoe UI", 10);
			this->clientEmail->Location = System::Drawing::Point(12, 224);
			clientGroupBox->Controls->Add(this->clientNameLabel);
			clientGroupBox->Controls->Add(this->clientName);
			clientGroupBox->Controls->Add(this->clientAddressLabel);
			clientGroupBox->Controls->Add(this->clientAddress);
			clientGroupBox->Controls->Add(this->clientPhoneNumberLabel);
			clientGroupBox->Controls->Add(this->clientPhoneNumber);
			clientGroupBox->Controls->Add(this->clientEmailLabel);
			clientGroupBox->Controls->Add(this->clientEmail);
			this->leftPanel->Controls->Add(clientGroupBox);
			//
			// rightPanel
			//
			this->rightPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			System::Windows::Forms::Panel^ cartTopPanel = gcnew System::Windows::Forms::Panel();
			cartTopPanel->Dock = System::Windows::Forms::DockStyle::Top;
			cartTopPanel->Height = 64;
			this->shoppingCartLabel->Text = L"Carrito de compras";
			this->shoppingCartLabel->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			this->shoppingCartLabel->AutoSize = true;
			this->shoppingCartLabel->Location = System::Drawing::Point(10, 8);
			this->addProductToCartButton->Text = L"Seleccionar producto(s)";
			this->addProductToCartButton->Size = System::Drawing::Size(180, 32);
			this->addProductToCartButton->Location = System::Drawing::Point(10, 30);
			cartTopPanel->Controls->Add(this->shoppingCartLabel);
			cartTopPanel->Controls->Add(this->addProductToCartButton);
			this->shoppingCartDataGridView->Dock = System::Windows::Forms::DockStyle::Fill;
			this->rightPanel->Controls->Add(this->shoppingCartDataGridView);
			this->rightPanel->Controls->Add(cartTopPanel);
			//
			// bottomPanel
			//
			this->bottomPanel->Dock = System::Windows::Forms::DockStyle::Bottom;
			this->bottomPanel->Height = 260;
			//
			// SalesModule
			//
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1024, 600);
			this->ControlBox = false;
			this->Controls->Add(this->rightPanel);
			this->Controls->Add(this->leftPanel);
			this->Controls->Add(this->bottomPanel);
			this->Controls->Add(this->topPanel);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"SalesModule";
			this->Text = L"SalesModule";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->Load += gcnew System::EventHandler(this, &SalesModule::SalesModule_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->shoppingCartDataGridView))->EndInit();
			this->topPanel->ResumeLayout(false);
			this->topPanel->PerformLayout();
			this->leftPanel->ResumeLayout(false);
			this->leftPanel->PerformLayout();
			this->rightPanel->ResumeLayout(false);
			this->rightPanel->PerformLayout();
			this->bottomPanel->ResumeLayout(false);
			this->bottomPanel->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion
	private: System::Windows::Forms::TextBox^ discountText;
	private: System::Windows::Forms::Label^ subtotalLabel;
	private: System::Windows::Forms::Label^ taxLabel;
	private: System::Windows::Forms::Label^ totalLabel;
	private: System::Windows::Forms::Button^ processPaymentButton;
	private: System::Windows::Forms::ComboBox^ paymentMethodComboBox;

	private: Void SalesModule_Load(Object^ sender, EventArgs^ e) {
		changeClientButton = gcnew System::Windows::Forms::Button();
		changeClientButton->Text = L"Cambiar cliente";
		changeClientButton->Size = System::Drawing::Size(140, 28);
		changeClientButton->Location = System::Drawing::Point(200, 8);
		changeClientButton->Click += gcnew System::EventHandler(this, &SalesModule::changeClientButton_Click);
		this->topPanel->Controls->Add(changeClientButton);

				if (!OpenClientSelector()) {
			this->BeginInvoke(gcnew System::Windows::Forms::MethodInvoker(this, &SalesModule::Close));
			return;
		}

		shoppingCartDataGridView->MultiSelect = false;
		shoppingCartDataGridView->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
		shoppingCartDataGridView->AllowUserToDeleteRows = false;
		shoppingCartDataGridView->AllowUserToAddRows = false;
		shoppingCartDataGridView->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
		shoppingCartDataGridView->AlternatingRowsDefaultCellStyle->BackColor = System::Drawing::SystemColors::ControlLight;
		shoppingCartDataGridView->ColumnHeadersDefaultCellStyle->Font = gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold);
		shoppingCartDataGridView->DefaultCellStyle->Font = gcnew System::Drawing::Font(L"Segoe UI", 9);
		this->Font = gcnew System::Drawing::Font(L"Segoe UI", 9);
		shoppingCartDataGridView->Columns->Clear();
		shoppingCartDataGridView->Columns->Add("CodigoProducto", "Codigo Producto");
		shoppingCartDataGridView->Columns->Add("NombreProducto", "Nombre Producto");
		shoppingCartDataGridView->Columns->Add("Cantidad", "Cantidad");
		shoppingCartDataGridView->Columns->Add("PrecioUnitario", "Precio Unitario");
		shoppingCartDataGridView->Columns->Add("Subtotal", "Subtotal");
		shoppingCartDataGridView->Columns["Cantidad"]->ReadOnly = false;
		shoppingCartDataGridView->Columns["CodigoProducto"]->FillWeight = 16;
		shoppingCartDataGridView->Columns["NombreProducto"]->FillWeight = 34;
		shoppingCartDataGridView->Columns["Cantidad"]->FillWeight = 12;
		shoppingCartDataGridView->Columns["PrecioUnitario"]->FillWeight = 18;
		shoppingCartDataGridView->Columns["Subtotal"]->FillWeight = 20;
		shoppingCartDataGridView->Columns["CodigoProducto"]->MinimumWidth = 80;
		shoppingCartDataGridView->Columns["NombreProducto"]->MinimumWidth = 120;

		System::Windows::Forms::GroupBox^ financialGroupBox = gcnew System::Windows::Forms::GroupBox();
		financialGroupBox->Text = L"Resumen de venta";
		financialGroupBox->Dock = System::Windows::Forms::DockStyle::Left;
		financialGroupBox->Width = 330;
		financialGroupBox->Font = gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold);

		subtotalLabel = gcnew Label();
		subtotalLabel->Location = Point(12, 28);
		subtotalLabel->AutoSize = true;
		subtotalLabel->Font = gcnew System::Drawing::Font(L"Segoe UI", 10);
		financialGroupBox->Controls->Add(subtotalLabel);

		taxLabel = gcnew Label();
		taxLabel->Location = Point(12, 56);
		taxLabel->AutoSize = true;
		taxLabel->Font = gcnew System::Drawing::Font(L"Segoe UI", 10);
		financialGroupBox->Controls->Add(taxLabel);

		Label^ discountLabel = gcnew Label();
		discountLabel->Text = L"Descuento %:";
		discountLabel->Location = Point(12, 84);
		discountLabel->AutoSize = true;
		discountLabel->Font = gcnew System::Drawing::Font(L"Segoe UI", 10);
		financialGroupBox->Controls->Add(discountLabel);

		discountText = gcnew TextBox();
		discountText->Location = Point(112, 82);
		discountText->Size = System::Drawing::Size(70, 24);
		discountText->Text = "0";
		discountText->TextChanged += gcnew EventHandler(this, &SalesModule::discountText_TextChanged);
		financialGroupBox->Controls->Add(discountText);

		totalLabel = gcnew Label();
		totalLabel->Location = Point(12, 116);
		totalLabel->AutoSize = true;
		totalLabel->Font = gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold);
		financialGroupBox->Controls->Add(totalLabel);

		System::Windows::Forms::GroupBox^ paymentGroupBox = gcnew System::Windows::Forms::GroupBox();
		paymentGroupBox->Text = L"Pago";
		paymentGroupBox->Dock = System::Windows::Forms::DockStyle::Fill;
		paymentGroupBox->Font = gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold);

		Label^ paymentMethodLabel = gcnew Label();
		paymentMethodLabel->Text = L"Metodo pago:";
		paymentMethodLabel->Location = Point(12, 30);
		paymentMethodLabel->AutoSize = true;
		paymentMethodLabel->Font = gcnew System::Drawing::Font(L"Segoe UI", 10);
		paymentGroupBox->Controls->Add(paymentMethodLabel);

		paymentMethodComboBox = gcnew ComboBox();
		paymentMethodComboBox->Location = Point(108, 27);
		paymentMethodComboBox->Size = System::Drawing::Size(180, 24);
		paymentMethodComboBox->Items->AddRange(gcnew cli::array<System::Object^>(4) { "Efectivo", "Tarjeta de credito", "Tarjeta de debito", "Billetera digital" });
		paymentMethodComboBox->SelectedIndex = 0;
		paymentGroupBox->Controls->Add(paymentMethodComboBox);

		processPaymentButton = gcnew Button();
		processPaymentButton->Text = L"Procesar pago";
		processPaymentButton->Location = Point(12, 70);
		processPaymentButton->Size = System::Drawing::Size(170, 42);
		processPaymentButton->Font = gcnew System::Drawing::Font(L"Segoe UI", 10, System::Drawing::FontStyle::Bold);
		processPaymentButton->BackColor = System::Drawing::Color::FromArgb(46, 204, 113);
		processPaymentButton->ForeColor = System::Drawing::Color::White;
		processPaymentButton->Click += gcnew EventHandler(this, &SalesModule::processPaymentButton_Click);
		paymentGroupBox->Controls->Add(processPaymentButton);

		removeProductFromCartButton = gcnew Button();
		removeProductFromCartButton->Text = L"Eliminar producto";
		removeProductFromCartButton->Location = Point(200, 78);
		removeProductFromCartButton->Size = System::Drawing::Size(150, 32);
		removeProductFromCartButton->Click += gcnew EventHandler(this, &SalesModule::removeProductFromCartButton_Click);
		paymentGroupBox->Controls->Add(removeProductFromCartButton);

		this->bottomPanel->Controls->Add(paymentGroupBox);
		this->bottomPanel->Controls->Add(financialGroupBox);

		UpdateTotals();

		addProductToCartButton->Click += gcnew EventHandler(this, &SalesModule::addProductToCartButton_Click);
		this->shoppingCartDataGridView->CellValueChanged += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &SalesModule::shoppingCartDataGridView_CellValueChanged);

	}

	private: Void clientFormInitialProperties() {
		clientsForm->ControlBox = true;
		clientsForm->FormBorderStyle = System::Windows::Forms::FormBorderStyle::Sizable;
		clientsForm->StartPosition = FormStartPosition::CenterScreen;
		clientsForm->WindowState = FormWindowState::Normal;
		clientsForm->TopMost = true;
	}

	private: bool OpenClientSelector() {
		clientsForm = gcnew Clients();
		clientFormInitialProperties();
		clientsForm->SelectClientButtonVisbility(false);
		clientsForm->ShowDialog();
		if (clientsForm->SelectedClient != nullptr) {
			selectedClient = clientsForm->SelectedClient;
			clientName->Text = selectedClient->Nombre;
			clientAddress->Text = selectedClient->Direccion;
			clientPhoneNumber->Text = selectedClient->Telefono;
			clientEmail->Text = selectedClient->CorreoElectronico;
			return true;
		}
		return false;
	}

	private: Void changeClientButton_Click(Object^ sender, EventArgs^ e) {
		OpenClientSelector();
	}

		private: Void addProductToCartButton_Click(Object^ sender, EventArgs^ e) {
		if (selectedClient == nullptr) { MessageBox::Show("Seleccione un cliente."); return; }
		// Leer productos
		array<String^>^ lines = System::IO::File::ReadAllLines("data\\Productos.csv");
		if (lines->Length <= 1) { MessageBox::Show("No hay productos."); return; }
		Form^ dlg = gcnew Form(); dlg->Text = "Seleccionar producto"; dlg->Size = System::Drawing::Size(400, 200); dlg->StartPosition = FormStartPosition::CenterParent;
		ComboBox^ cb = gcnew ComboBox(); cb->Location = Point(10, 10); cb->Size = System::Drawing::Size(360, 25); cb->DropDownStyle = ComboBoxStyle::DropDownList;
		for (int i = 1; i < lines->Length; i++) {
			if (String::IsNullOrWhiteSpace(lines[i])) continue;
			array<String^>^ p = lines[i]->Split(',');
			// Validar registro completo: CodigoProducto, Nombre, ..., PrecioUnitario, CantidadStock
			if (p->Length < 7) continue;
			String^ code = p[0]->Trim();
			String^ name = p[1]->Trim('"')->Trim();
			String^ price = p[p->Length - 2]->Trim();
			String^ stock = p[p->Length - 1]->Trim();
			if (String::IsNullOrWhiteSpace(code) || String::IsNullOrWhiteSpace(name) || String::IsNullOrWhiteSpace(price) || String::IsNullOrWhiteSpace(stock)) continue;
			double priceVal = 0.0; int stockVal = 0;
			bool priceOk = false; bool stockOk = false;
			try { priceVal = Convert::ToDouble(price); priceOk = true; } catch (...) { priceOk = false; }
			try { stockVal = Convert::ToInt32(stock); stockOk = true; } catch (...) { stockOk = false; }
			if (!priceOk || !stockOk) continue;
			cb->Items->Add(code + " - " + name + " (Q" + price + ", stock " + stock + ")");
		}

		dlg->Controls->Add(cb);
		Label^ ql = gcnew Label(); ql->Text = "Cantidad:"; ql->Location = Point(10, 45); ql->AutoSize = true; dlg->Controls->Add(ql);
		TextBox^ qt = gcnew TextBox(); qt->Location = Point(80, 42); qt->Size = System::Drawing::Size(60, 24); qt->Text = "1"; dlg->Controls->Add(qt);
		Button^ ok = gcnew Button(); ok->Text = "Agregar"; ok->Location = Point(10, 80); ok->DialogResult = Windows::Forms::DialogResult::OK; dlg->Controls->Add(ok);
		if (dlg->ShowDialog() == Windows::Forms::DialogResult::OK && cb->SelectedIndex >= 0) {
			// map index to product line
			int idx = 0; int sel = cb->SelectedIndex;
			int cur = 0;
			String^ prodLine = "";
			for (int i = 1; i < lines->Length; i++) {
				if (String::IsNullOrWhiteSpace(lines[i])) continue;
				array<String^>^ vp = lines[i]->Split(',');
				if (vp->Length < 7) continue;
				String^ vcode = vp[0]->Trim();
				String^ vname = vp[1]->Trim('"')->Trim();
				String^ vprice = vp[vp->Length - 2]->Trim();
				String^ vstock = vp[vp->Length - 1]->Trim();
				if (String::IsNullOrWhiteSpace(vcode) || String::IsNullOrWhiteSpace(vname) || String::IsNullOrWhiteSpace(vprice) || String::IsNullOrWhiteSpace(vstock)) continue;
				double vp2 = 0.0; int vs2 = 0; bool vpo = false; bool vso = false;
				try { vp2 = Convert::ToDouble(vprice); vpo = true; } catch (...) { vpo = false; }
				try { vs2 = Convert::ToInt32(vstock); vso = true; } catch (...) { vso = false; }
				if (!vpo || !vso) continue;
				if (cur == sel) { prodLine = lines[i]; break; }
				cur++;
			}
			array<String^>^ p = prodLine->Split(',');
			String^ priceStr = p[p->Length - 2]->Trim();
			String^ nameStr = p[1]->Trim('"')->Trim();
			String^ codeStr = p[0]->Trim();
			int cant = 0;
			try { cant = Convert::ToInt32(qt->Text); } catch (...) { MessageBox::Show("Cantidad invalida.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error); return; }
			if (cant <= 0) { MessageBox::Show("Debe ingresar una cantidad mayor que cero.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error); return; }
			double precio = Convert::ToDouble(priceStr);
			// Validacion de stock para la cantidad solicitada (acumulada si ya existe en el carrito)
			int stock = GetStockByCodigoProducto(codeStr);
			// Buscar fila existente por CodigoProducto
			DataGridViewRow^ existingRow = nullptr;
			for (int r = 0; r < shoppingCartDataGridView->Rows->Count; r++) {
				if (shoppingCartDataGridView->Rows[r]->IsNewRow) continue;
				String^ rowCode = nullptr;
				try { rowCode = Convert::ToString(shoppingCartDataGridView->Rows[r]->Cells["CodigoProducto"]->Value); } catch (...) { rowCode = nullptr; }
				if (rowCode == codeStr) { existingRow = shoppingCartDataGridView->Rows[r]; break; }
			}
			int currentQty = 0;
			if (existingRow != nullptr) {
				try { currentQty = Convert::ToInt32(existingRow->Cells["Cantidad"]->Value); } catch (...) { currentQty = 0; }
			}
			int newQty = currentQty + cant;
			if (newQty > stock) {
				MessageBox::Show("Stock insuficiente para completar la venta.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}
			updatingCartQuantity = true;
			if (existingRow != nullptr) {
				existingRow->Cells["Cantidad"]->Value = newQty;
				existingRow->Cells["Subtotal"]->Value = newQty * precio;
			} else {
				shoppingCartDataGridView->Rows->Add(codeStr, nameStr, cant, precio, cant * precio);
			}
			updatingCartQuantity = false;
			UpdateTotals();
		}
	}

	private: Int32 GetStockByCodigoProducto(String^ codigoProducto) {
		Int32 stock = 0;
		if (System::IO::File::Exists("data\\Productos.csv")) {
			array<String^>^ prodLines = System::IO::File::ReadAllLines("data\\Productos.csv");
			for (int j = 1; j < prodLines->Length; j++) {
				if (String::IsNullOrWhiteSpace(prodLines[j])) continue;
				int firstComma = prodLines[j]->IndexOf(',');
				String^ code = (firstComma >= 0) ? prodLines[j]->Substring(0, firstComma) : prodLines[j];
				if (code == codigoProducto) {
					int lastComma = prodLines[j]->LastIndexOf(',');
					if (lastComma >= 0) {
						String^ stockStr = prodLines[j]->Substring(lastComma + 1);
						try { stock = Convert::ToInt32(stockStr); } catch (...) { stock = 0; }
					}
					break;
				}
			}
		}
		return stock;
	}

	private: Void discountText_TextChanged(Object^ sender, EventArgs^ e) { UpdateTotals(); }

	private: Void UpdateTotals() {
		double sub = 0;
		for (int i = 0; i < shoppingCartDataGridView->Rows->Count; i++) {
			Object^ v = shoppingCartDataGridView->Rows[i]->Cells["Subtotal"]->Value;
			if (v != nullptr) sub += Convert::ToDouble(v);
		}
		double desc = 0; try { desc = Convert::ToDouble(discountText->Text); } catch (...) { desc = 0; }
		double imp = sub * 0.12;
		double total = sub + imp - (sub * desc / 100.0);
		subtotalLabel->Text = "Subtotal: Q" + sub.ToString("F2");
		taxLabel->Text = "Impuesto (12%): Q" + imp.ToString("F2");
		totalLabel->Text = "Total: Q" + total.ToString("F2");
	}

	private: Void shoppingCartDataGridView_CellValueChanged(System::Object^ sender, System::Windows::Forms::DataGridViewCellEventArgs^ e) {
		if (e == nullptr) { return; }
		if (updatingCartQuantity) { return; }
		if (e->ColumnIndex < 0 || e->ColumnIndex >= shoppingCartDataGridView->Columns->Count) { return; }
		if (shoppingCartDataGridView->Columns[e->ColumnIndex]->Name != "Cantidad") { return; }
		updatingCartQuantity = true;
		if (shoppingCartDataGridView->CurrentRow != nullptr && !shoppingCartDataGridView->CurrentRow->IsNewRow) {
			DataGridViewRow^ row = shoppingCartDataGridView->CurrentRow;
			Object^ val = row->Cells["Cantidad"]->Value;
			String^ s = (val == nullptr) ? String::Empty : val->ToString();
			int cant = 0;
			bool cantOk = false;
			try { cant = Convert::ToInt32(s); cantOk = true; } catch (...) { cantOk = false; }
			if (!cantOk || cant <= 0) {
				double pu = 0.0; double sub = 0.0;
				try { pu = Convert::ToDouble(row->Cells["PrecioUnitario"]->Value); } catch (...) { pu = 0.0; }
				try { sub = Convert::ToDouble(row->Cells["Subtotal"]->Value); } catch (...) { sub = 0.0; }
				int prev = (sub > 0.0 && pu > 0.0) ? (int)Math::Round(sub / pu) : 1;
				row->Cells["Cantidad"]->Value = prev;
				MessageBox::Show("Debe ingresar una cantidad mayor que cero.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				UpdateTotals();
			} else {
				Int32 stock = GetStockByCodigoProducto(Convert::ToString(row->Cells["CodigoProducto"]->Value));
				if (cant > stock) {
					double pu2 = 0.0; double sub2 = 0.0;
					try { pu2 = Convert::ToDouble(row->Cells["PrecioUnitario"]->Value); } catch (...) { pu2 = 0.0; }
					try { sub2 = Convert::ToDouble(row->Cells["Subtotal"]->Value); } catch (...) { sub2 = 0.0; }
					int prev2 = (sub2 > 0.0 && pu2 > 0.0) ? (int)Math::Round(sub2 / pu2) : 1;
					row->Cells["Cantidad"]->Value = prev2;
					MessageBox::Show("Stock insuficiente para completar la venta.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
					UpdateTotals();
				} else {
					row->Cells["Cantidad"]->Value = cant;
					double pu3 = 0.0;
					try { pu3 = Convert::ToDouble(row->Cells["PrecioUnitario"]->Value); } catch (...) { pu3 = 0.0; }
					row->Cells["Subtotal"]->Value = cant * pu3;
					UpdateTotals();
				}
			}
		}
		updatingCartQuantity = false;
	}

	private: Void removeProductFromCartButton_Click(Object^ sender, EventArgs^ e) {
		if (shoppingCartDataGridView->CurrentRow == nullptr || shoppingCartDataGridView->CurrentRow->IsNewRow) {
			MessageBox::Show("Seleccione un producto del carrito.");
			return;
		}
		DataGridViewRow^ row = shoppingCartDataGridView->CurrentRow;
		shoppingCartDataGridView->Rows->RemoveAt(row->Index);
		UpdateTotals();
	}

	private: Void processPaymentButton_Click(Object^ sender, EventArgs^ e) {
		if (selectedClient == nullptr) { MessageBox::Show("Seleccione un cliente."); return; }
		if (shoppingCartDataGridView->Rows->Count == 0) { MessageBox::Show("Carrito vacio."); return; }
		// Validacion de dominio: stock suficiente
		for (int i = 0; i < shoppingCartDataGridView->Rows->Count; i++) {
			String^ pc = Convert::ToString(shoppingCartDataGridView->Rows[i]->Cells["CodigoProducto"]->Value);
			int cant = Convert::ToInt32(shoppingCartDataGridView->Rows[i]->Cells["Cantidad"]->Value);
			if (cant <= 0) { MessageBox::Show("Cantidad invalida.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error); return; }
			int stock = 0;
			if (System::IO::File::Exists("data\\Productos.csv")) {
				array<String^>^ prodLines = System::IO::File::ReadAllLines("data\\Productos.csv");
				for (int j = 1; j < prodLines->Length; j++) {
					if (String::IsNullOrWhiteSpace(prodLines[j])) continue;
					int firstComma = prodLines[j]->IndexOf(',');
					String^ code = (firstComma >= 0) ? prodLines[j]->Substring(0, firstComma) : prodLines[j];
					if (code == pc) {
						int lastComma = prodLines[j]->LastIndexOf(',');
						String^ stockStr = prodLines[j]->Substring(lastComma + 1);
						stock = Convert::ToInt32(stockStr);
						break;
					}
				}
			}
			if (stock < cant) { MessageBox::Show("Stock insuficiente para completar la venta."); return; }
		}
		double sub = 0;
		for (int i = 0; i < shoppingCartDataGridView->Rows->Count; i++) {
			Object^ v = shoppingCartDataGridView->Rows[i]->Cells["Subtotal"]->Value;
			if (v != nullptr) sub += Convert::ToDouble(v);
		}
		double desc = 0; try { desc = Convert::ToDouble(discountText->Text); } catch (...) { desc = 0; }
		double imp = sub * 0.12;
		double total = sub + imp - (sub * desc / 100.0);

		// purchase code
		int codCompra = 1;
		if (System::IO::File::Exists("data\\Compras.csv")) {
			array<String^>^ cl = System::IO::File::ReadAllLines("data\\Compras.csv");
			codCompra = cl->Length; // header + rows => next code = count (if codes sequential starting 1)
		}
		String^ fecha = DateTime::Now.ToString("dd/MM/yyyy");
		// append compra
		StreamWriter^ w = gcnew StreamWriter("data\\Compras.csv", true);
		w->WriteLine(codCompra + "," + selectedClient->Codigo + ",\"" + selectedClient->Nombre + "\"," + sub.ToString("F2") + "," + imp.ToString("F2") + "," + desc.ToString("F2") + "," + total.ToString("F2") + "," + fecha);
		w->Close();
		// detalle
		StreamWriter^ dw = gcnew StreamWriter("data\\DetalleCompras.csv", true);
		for (int i = 0; i < shoppingCartDataGridView->Rows->Count; i++) {
			String^ pc = Convert::ToString(shoppingCartDataGridView->Rows[i]->Cells["CodigoProducto"]->Value);
			int cant = Convert::ToInt32(shoppingCartDataGridView->Rows[i]->Cells["Cantidad"]->Value);
			String^ pn = Convert::ToString(shoppingCartDataGridView->Rows[i]->Cells["NombreProducto"]->Value);
			double pu = Convert::ToDouble(shoppingCartDataGridView->Rows[i]->Cells["PrecioUnitario"]->Value);
			double s = Convert::ToDouble(shoppingCartDataGridView->Rows[i]->Cells["Subtotal"]->Value);
			dw->WriteLine(codCompra + "," + pc + "," + cant + ",\"" + pn + "\"," + pu.ToString("F2") + "," + s.ToString("F2"));
		}
		dw->Close();

		// payment code
		int codPago = 1;
		if (System::IO::File::Exists("data\\Pagos.csv")) {
			array<String^>^ pl = System::IO::File::ReadAllLines("data\\Pagos.csv");
			codPago = pl->Length;
		}
		StreamWriter^ pw = gcnew StreamWriter("data\\Pagos.csv", true);
		String^ metodo = paymentMethodComboBox->SelectedItem->ToString();
		pw->WriteLine(codPago + "," + codCompra + "," + metodo + "," + total.ToString("F2") + ",\"" + selectedClient->Nombre + "\"");
		pw->Close();

		// update inventory stock
		if (System::IO::File::Exists("data\\Productos.csv")) {
			array<String^>^ prodLines = System::IO::File::ReadAllLines("data\\Productos.csv");
			StreamWriter^ uw = gcnew StreamWriter("data\\Productos.csv");
			uw->WriteLine(prodLines[0]);
			for (int i = 1; i < prodLines->Length; i++) {
				if (String::IsNullOrWhiteSpace(prodLines[i])) continue;
				String^ line = prodLines[i];
				// product code is before first comma
				int firstComma = line->IndexOf(',');
				String^ code = (firstComma >= 0) ? line->Substring(0, firstComma) : line;
				// reduce stock if in cart
				for (int r = 0; r < shoppingCartDataGridView->Rows->Count; r++) {
					String^ rcode = Convert::ToString(shoppingCartDataGridView->Rows[r]->Cells["CodigoProducto"]->Value);
					if (rcode == code) {
						int q = Convert::ToInt32(shoppingCartDataGridView->Rows[r]->Cells["Cantidad"]->Value);
						// stock is after last comma
						int lastComma = line->LastIndexOf(',');
						String^ stockStr = line->Substring(lastComma + 1);
						int stock = Convert::ToInt32(stockStr);
						stock -= q;
						if (stock < 0) stock = 0;
						line = line->Substring(0, lastComma + 1) + stock.ToString();
					}
				}
				uw->WriteLine(line);
			}
			uw->Close();
		}

		// alert low stock
		for (int i = 0; i < shoppingCartDataGridView->Rows->Count; i++) {
			// check stock after update not necessary
		}

		// Alerta de productos por agotarse
		System::Text::StringBuilder^ alert = gcnew System::Text::StringBuilder();
		if (System::IO::File::Exists("data\\Productos.csv")) {
			array<String^>^ al = System::IO::File::ReadAllLines("data\\Productos.csv");
			for (int i = 1; i < al->Length; i++) {
				if (String::IsNullOrWhiteSpace(al[i])) continue;
				array<String^>^ ap = al[i]->Split(',');
				try { String^ st = ap[ap->Length-1]; if (Convert::ToInt32(st) <= 5) alert->AppendLine(ap[1] + " (stock: " + st + ")"); } catch (...) { }
			}
		}
		if (alert->Length > 0) MessageBox::Show("Productos por agotarse:\n" + alert->ToString(), "Alerta de inventario", MessageBoxButtons::OK, MessageBoxIcon::Warning);

		MessageBox::Show("Pago procesado. Compra #" + codCompra + "\nTotal: Q" + total.ToString("F2"), "Pago", MessageBoxButtons::OK, MessageBoxIcon::Information);
		shoppingCartDataGridView->Rows->Clear();
		UpdateTotals();
	}
};
}

