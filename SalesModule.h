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
	private: System::ComponentModel::Container ^components;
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
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->shoppingCartDataGridView))->BeginInit();
			this->SuspendLayout();
			// 
			// shoppingCartDataGridView
			// 
			this->shoppingCartDataGridView->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->shoppingCartDataGridView->Location = System::Drawing::Point(331, 192);
			this->shoppingCartDataGridView->Name = L"shoppingCartDataGridView";
			this->shoppingCartDataGridView->Size = System::Drawing::Size(397, 256);
			this->shoppingCartDataGridView->TabIndex = 0;
			// 
			// shoppingCartLabel
			// 
			this->shoppingCartLabel->AutoSize = true;
			this->shoppingCartLabel->Font = (gcnew System::Drawing::Font(L"Lato", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->shoppingCartLabel->Location = System::Drawing::Point(507, 167);
			this->shoppingCartLabel->Name = L"shoppingCartLabel";
			this->shoppingCartLabel->Size = System::Drawing::Size(141, 19);
			this->shoppingCartLabel->TabIndex = 1;
			this->shoppingCartLabel->Text = L"Carrito de compras";
			// 
			// addProductToCartButton
			// 
			this->addProductToCartButton->Location = System::Drawing::Point(331, 152);
			this->addProductToCartButton->Name = L"addProductToCartButton";
			this->addProductToCartButton->Size = System::Drawing::Size(84, 34);
			this->addProductToCartButton->TabIndex = 2;
			this->addProductToCartButton->Text = L"Seleccionar producto(s)";
			this->addProductToCartButton->UseVisualStyleBackColor = true;
			// 
			// clientNameLabel
			// 
			this->clientNameLabel->AutoSize = true;
			this->clientNameLabel->Location = System::Drawing::Point(65, 37);
			this->clientNameLabel->Name = L"clientNameLabel";
			this->clientNameLabel->Size = System::Drawing::Size(45, 13);
			this->clientNameLabel->TabIndex = 3;
			this->clientNameLabel->Text = L"Cliente: ";
			// 
			// clientName
			// 
			this->clientName->AutoSize = true;
			this->clientName->Location = System::Drawing::Point(116, 37);
			this->clientName->Name = L"clientName";
			this->clientName->Size = System::Drawing::Size(39, 13);
			this->clientName->TabIndex = 4;
			this->clientName->Text = L"Cliente";
			// 
			// clientAddressLabel
			// 
			this->clientAddressLabel->AutoSize = true;
			this->clientAddressLabel->Location = System::Drawing::Point(52, 63);
			this->clientAddressLabel->Name = L"clientAddressLabel";
			this->clientAddressLabel->Size = System::Drawing::Size(58, 13);
			this->clientAddressLabel->TabIndex = 5;
			this->clientAddressLabel->Text = L"Direccion: ";
			// 
			// clientEmail
			// 
			this->clientEmail->AutoSize = true;
			this->clientEmail->Location = System::Drawing::Point(116, 118);
			this->clientEmail->Name = L"clientEmail";
			this->clientEmail->Size = System::Drawing::Size(32, 13);
			this->clientEmail->TabIndex = 6;
			this->clientEmail->Text = L"Email";
			// 
			// clientEmailLabel
			// 
			this->clientEmailLabel->AutoSize = true;
			this->clientEmailLabel->Location = System::Drawing::Point(10, 118);
			this->clientEmailLabel->Name = L"clientEmailLabel";
			this->clientEmailLabel->Size = System::Drawing::Size(100, 13);
			this->clientEmailLabel->TabIndex = 9;
			this->clientEmailLabel->Text = L"Correo Electronico: ";
			// 
			// clientPhoneNumber
			// 
			this->clientPhoneNumber->AutoSize = true;
			this->clientPhoneNumber->Location = System::Drawing::Point(116, 91);
			this->clientPhoneNumber->Name = L"clientPhoneNumber";
			this->clientPhoneNumber->Size = System::Drawing::Size(44, 13);
			this->clientPhoneNumber->TabIndex = 8;
			this->clientPhoneNumber->Text = L"Numero";
			// 
			// clientPhoneNumberLabel
			// 
			this->clientPhoneNumberLabel->AutoSize = true;
			this->clientPhoneNumberLabel->Location = System::Drawing::Point(55, 91);
			this->clientPhoneNumberLabel->Name = L"clientPhoneNumberLabel";
			this->clientPhoneNumberLabel->Size = System::Drawing::Size(55, 13);
			this->clientPhoneNumberLabel->TabIndex = 7;
			this->clientPhoneNumberLabel->Text = L"Telefono: ";
			// 
			// clientBillingDataLabel
			// 
			this->clientBillingDataLabel->AutoSize = true;
			this->clientBillingDataLabel->Font = (gcnew System::Drawing::Font(L"Lato", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->clientBillingDataLabel->Location = System::Drawing::Point(29, 9);
			this->clientBillingDataLabel->Name = L"clientBillingDataLabel";
			this->clientBillingDataLabel->Size = System::Drawing::Size(152, 19);
			this->clientBillingDataLabel->TabIndex = 15;
			this->clientBillingDataLabel->Text = L"Datos de facturacion";
			// 
			// clientAddress
			// 
			this->clientAddress->AutoSize = true;
			this->clientAddress->Location = System::Drawing::Point(116, 63);
			this->clientAddress->Name = L"clientAddress";
			this->clientAddress->Size = System::Drawing::Size(52, 13);
			this->clientAddress->TabIndex = 16;
			this->clientAddress->Text = L"Direccion";
			// 
			// SalesModule
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(740, 460);
			this->ControlBox = false;
			this->Controls->Add(this->clientAddress);
			this->Controls->Add(this->clientBillingDataLabel);
			this->Controls->Add(this->clientEmailLabel);
			this->Controls->Add(this->clientPhoneNumber);
			this->Controls->Add(this->clientPhoneNumberLabel);
			this->Controls->Add(this->clientEmail);
			this->Controls->Add(this->clientAddressLabel);
			this->Controls->Add(this->clientName);
			this->Controls->Add(this->clientNameLabel);
			this->Controls->Add(this->addProductToCartButton);
			this->Controls->Add(this->shoppingCartLabel);
			this->Controls->Add(this->shoppingCartDataGridView);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"SalesModule";
			this->Text = L"SalesModule";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->Load += gcnew System::EventHandler(this, &SalesModule::SalesModule_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->shoppingCartDataGridView))->EndInit();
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
		clientsForm = gcnew Clients();
		clientFormInitialProperties();
		retrieveSelectedClient();
		clientsForm->SelectClientButtonVisbility(false);

		shoppingCartDataGridView->Columns->Clear();
		shoppingCartDataGridView->Columns->Add("CodigoProducto", "Codigo Producto");
		shoppingCartDataGridView->Columns->Add("NombreProducto", "Nombre Producto");
		shoppingCartDataGridView->Columns->Add("Cantidad", "Cantidad");
		shoppingCartDataGridView->Columns->Add("PrecioUnitario", "Precio Unitario");
		shoppingCartDataGridView->Columns->Add("Subtotal", "Subtotal");

		discountText = gcnew TextBox();
		discountText->Location = Point(331, 120);
		discountText->Size = System::Drawing::Size(60, 20);
		discountText->Text = "0";
		this->Controls->Add(discountText);
		Label^ dl = gcnew Label(); dl->Text = "Descuento %:"; dl->Location = Point(250, 123); dl->AutoSize = true; this->Controls->Add(dl);

		subtotalLabel = gcnew Label(); subtotalLabel->Location = Point(331, 455); subtotalLabel->AutoSize = true; this->Controls->Add(subtotalLabel);
		taxLabel = gcnew Label(); taxLabel->Location = Point(331, 475); taxLabel->AutoSize = true; this->Controls->Add(taxLabel);
		totalLabel = gcnew Label(); totalLabel->Location = Point(331, 495); totalLabel->AutoSize = true; this->Controls->Add(totalLabel);

		paymentMethodComboBox = gcnew ComboBox(); paymentMethodComboBox->Location = Point(331, 90); paymentMethodComboBox->Size = System::Drawing::Size(120, 20);
		paymentMethodComboBox->Items->AddRange(gcnew cli::array<System::Object^>(4) { "Efectivo", "Tarjeta de credito", "Tarjeta de debito", "Billetera digital" });
		paymentMethodComboBox->SelectedIndex = 0;
		this->Controls->Add(paymentMethodComboBox);
		Label^ ml = gcnew Label(); ml->Text = "Metodo pago:"; ml->Location = Point(250, 93); ml->AutoSize = true; this->Controls->Add(ml);

		processPaymentButton = gcnew Button(); processPaymentButton->Text = "Procesar pago"; processPaymentButton->Location = Point(420, 120); processPaymentButton->Size = System::Drawing::Size(120, 23);
		processPaymentButton->Click += gcnew EventHandler(this, &SalesModule::processPaymentButton_Click);
		this->Controls->Add(processPaymentButton);

		addProductToCartButton->Click += gcnew EventHandler(this, &SalesModule::addProductToCartButton_Click);
	}

	private: Void clientFormInitialProperties() {
		clientsForm->ControlBox = true;
		clientsForm->FormBorderStyle = System::Windows::Forms::FormBorderStyle::Sizable;
		clientsForm->StartPosition = FormStartPosition::CenterScreen;
		clientsForm->WindowState = FormWindowState::Normal;
		clientsForm->TopMost = true;
	}

	private: Void retrieveSelectedClient() {
		clientsForm->ShowDialog();
		if (clientsForm->SelectedClient != nullptr) {
			selectedClient = clientsForm->SelectedClient;
			clientName->Text = selectedClient->Nombre;
			clientAddress->Text = selectedClient->Direccion;
			clientPhoneNumber->Text = selectedClient->Telefono;
			clientEmail->Text = selectedClient->CorreoElectronico;
		}
	}

	private: Void addProductToCartButton_Click(Object^ sender, EventArgs^ e) {
		// Leer productos
		array<String^>^ lines = System::IO::File::ReadAllLines("data\\Productos.csv");
		if (lines->Length <= 1) { MessageBox::Show("No hay productos."); return; }
		Form^ dlg = gcnew Form(); dlg->Text = "Seleccionar producto"; dlg->Size = System::Drawing::Size(400, 200); dlg->StartPosition = FormStartPosition::CenterParent;
		ComboBox^ cb = gcnew ComboBox(); cb->Location = Point(10, 10); cb->Size = System::Drawing::Size(360, 25); cb->DropDownStyle = ComboBoxStyle::DropDownList;
		for (int i = 1; i < lines->Length; i++) {
				if (String::IsNullOrWhiteSpace(lines[i])) continue;
				array<String^>^ p = lines[i]->Split(',');
				String^ price = p[p->Length - 2];
				String^ stock = p[p->Length - 1];
				String^ name = p[1]->Trim('"');
				cb->Items->Add(p[0] + " - " + name + " (Q" + price + ", stock " + stock + ")");
			}

		dlg->Controls->Add(cb);
		Label^ ql = gcnew Label(); ql->Text = "Cantidad:"; ql->Location = Point(10, 45); ql->AutoSize = true; dlg->Controls->Add(ql);
		TextBox^ qt = gcnew TextBox(); qt->Location = Point(80, 42); qt->Size = System::Drawing::Size(60, 20); qt->Text = "1"; dlg->Controls->Add(qt);
		Button^ ok = gcnew Button(); ok->Text = "Agregar"; ok->Location = Point(10, 80); ok->DialogResult = Windows::Forms::DialogResult::OK; dlg->Controls->Add(ok);
		if (dlg->ShowDialog() == Windows::Forms::DialogResult::OK && cb->SelectedIndex >= 0) {
			// map index to product line
			int idx = 0; int sel = cb->SelectedIndex;
			int cur = 0;
			String^ prodLine = "";
			for (int i = 1; i < lines->Length; i++) {
				if (String::IsNullOrWhiteSpace(lines[i])) continue;
				if (cur == sel) { prodLine = lines[i]; break; }
				cur++;
			}
			array<String^>^ p = prodLine->Split(',');
			String^ priceStr = p[p->Length - 2];
			String^ nameStr = p[1]->Trim('"');
			int cant = Convert::ToInt32(qt->Text);
			double precio = Convert::ToDouble(priceStr);
			double sub = cant * precio;
			shoppingCartDataGridView->Rows->Add(p[0], nameStr, cant, precio, sub);
			UpdateTotals();
		}
	}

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

	private: Void processPaymentButton_Click(Object^ sender, EventArgs^ e) {
		if (selectedClient == nullptr) { MessageBox::Show("Seleccione un cliente."); return; }
		if (shoppingCartDataGridView->Rows->Count == 0) { MessageBox::Show("Carrito vacio."); return; }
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
