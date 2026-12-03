/*
 * Proyecto: Sistema de Control de Compras - Supermercado
 * Autor: Juan Enrique Samayoa Reyes
 * Carnet: 9390-23-2010
 * Curso: Programacion I
 */
#pragma once
#include "GlobalVariables.h"

namespace ProyectoFinal {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::Text::RegularExpressions;

	public ref class Inventory : public Form
	{
	public:
		Inventory(void)
		{
			InitializeComponent();
		}

		void LoadInventoryData(String^ filePath, DataGridView^ grid); //Carga los datos del archivo CSV en el DataGridView
		void SaveInventoryData(String^ filePath, DataGridView^ grid); //Guarda los datos del en el archivo CSV al momento de realizar cualquier accion
		void ModifyInventoryViewData(DataGridView^ grid); //Modifica los datos del archivo CSV al momento de realizar alguna accion
		bool IsFileOpen(String^ filePath); //Verifica que el archivo no haya sido abierto por otro programa


	protected:
		~Inventory()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label2;
	protected:
	private: System::Windows::Forms::GroupBox^ actionControlBox;
	private: System::Windows::Forms::Button^ saveChangesButton;
	private: System::Windows::Forms::Button^ modifyProductButton;
	private: System::Windows::Forms::Button^ deleteProductButton;
	private: System::Windows::Forms::Button^ addProductButton;
	private: System::Windows::Forms::DataGridView^ inventoryDataGridView;
	private: System::Windows::Forms::GroupBox^ inventoryControlBox;
	private: System::Windows::Forms::TextBox^ productQuantityText;
	private: System::Windows::Forms::TextBox^ unitPriceText;
	private: System::Windows::Forms::Label^ productQuantityLabel;
	private: System::Windows::Forms::Label^ unitPriceLabel;
	private: System::Windows::Forms::ComboBox^ productCategoryComboBox;
	private: System::Windows::Forms::Label^ productCodeLabel;
	private: System::Windows::Forms::TextBox^ productCodeText;
	private: System::Windows::Forms::TextBox^ productDescriptionText;
	private: System::Windows::Forms::TextBox^ productLineText;
	private: System::Windows::Forms::TextBox^ productNameText;
	private: System::Windows::Forms::Label^ productDescriptionLabel;
	private: System::Windows::Forms::Label^ productLineLabel;
	private: System::Windows::Forms::Label^ productCategoryLabel;
	private: System::Windows::Forms::Label^ productNameLabel;

	private:
		System::ComponentModel::Container ^components;
	private: System::Windows::Forms::Panel^ topPanel;
	private: System::Windows::Forms::Panel^ leftPanel;
	private: System::Windows::Forms::Panel^ rightPanel;
	private: System::Windows::Forms::Panel^ bottomPanel;
	private: System::Windows::Forms::Button^ clearButton;
		   String^ filePath = "data\\Productos.csv";


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Metodo necesario para admitir el Disenador. No se puede modificar
		/// el contenido de este mmetodo con el editor de codigo.
		/// </summary>
		void InitializeComponent(void)
		{
			this->topPanel = (gcnew System::Windows::Forms::Panel());
			this->leftPanel = (gcnew System::Windows::Forms::Panel());
			this->rightPanel = (gcnew System::Windows::Forms::Panel());
			this->bottomPanel = (gcnew System::Windows::Forms::Panel());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->actionControlBox = (gcnew System::Windows::Forms::GroupBox());
			this->saveChangesButton = (gcnew System::Windows::Forms::Button());
			this->modifyProductButton = (gcnew System::Windows::Forms::Button());
			this->deleteProductButton = (gcnew System::Windows::Forms::Button());
			this->addProductButton = (gcnew System::Windows::Forms::Button());
			this->inventoryDataGridView = (gcnew System::Windows::Forms::DataGridView());
			this->inventoryControlBox = (gcnew System::Windows::Forms::GroupBox());
			this->clearButton = (gcnew System::Windows::Forms::Button());
			this->productQuantityText = (gcnew System::Windows::Forms::TextBox());
			this->unitPriceText = (gcnew System::Windows::Forms::TextBox());
			this->productQuantityLabel = (gcnew System::Windows::Forms::Label());
			this->unitPriceLabel = (gcnew System::Windows::Forms::Label());
			this->productCategoryComboBox = (gcnew System::Windows::Forms::ComboBox());
			this->productCodeLabel = (gcnew System::Windows::Forms::Label());
			this->productCodeText = (gcnew System::Windows::Forms::TextBox());
			this->productDescriptionText = (gcnew System::Windows::Forms::TextBox());
			this->productLineText = (gcnew System::Windows::Forms::TextBox());
			this->productNameText = (gcnew System::Windows::Forms::TextBox());
			this->productDescriptionLabel = (gcnew System::Windows::Forms::Label());
			this->productLineLabel = (gcnew System::Windows::Forms::Label());
			this->productCategoryLabel = (gcnew System::Windows::Forms::Label());
			this->productNameLabel = (gcnew System::Windows::Forms::Label());
			this->topPanel->SuspendLayout();
			this->leftPanel->SuspendLayout();
			this->rightPanel->SuspendLayout();
			this->bottomPanel->SuspendLayout();
			this->actionControlBox->SuspendLayout();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->inventoryDataGridView))->BeginInit();
			this->inventoryControlBox->SuspendLayout();
			this->SuspendLayout();
			//
			// topPanel
			//
			this->topPanel->Dock = System::Windows::Forms::DockStyle::Top;
			this->topPanel->Height = 44;
			System::Windows::Forms::Label^ invTitleLabel = gcnew System::Windows::Forms::Label();
			invTitleLabel->Text = L"Control de inventario";
			invTitleLabel->Font = (gcnew System::Drawing::Font(L"Segoe UI", 12, System::Drawing::FontStyle::Bold));
			invTitleLabel->AutoSize = true;
			invTitleLabel->Location = System::Drawing::Point(12, 10);
			this->topPanel->Controls->Add(invTitleLabel);
			//
			// leftPanel
			//
			this->leftPanel->Dock = System::Windows::Forms::DockStyle::Left;
			this->leftPanel->Width = 340;
			this->inventoryControlBox->Dock = System::Windows::Forms::DockStyle::Top;
			this->inventoryControlBox->Height = 260;
			this->inventoryControlBox->Text = L"Control de inventarios";
			this->leftPanel->Controls->Add(this->inventoryControlBox);
			//
			// inventoryControlBox (contents)
			//
			this->inventoryControlBox->Controls->Add(this->productQuantityText);
			this->inventoryControlBox->Controls->Add(this->unitPriceText);
			this->inventoryControlBox->Controls->Add(this->productQuantityLabel);
			this->inventoryControlBox->Controls->Add(this->unitPriceLabel);
			this->inventoryControlBox->Controls->Add(this->productCategoryComboBox);
			this->inventoryControlBox->Controls->Add(this->productCodeLabel);
			this->inventoryControlBox->Controls->Add(this->productCodeText);
			this->inventoryControlBox->Controls->Add(this->productDescriptionText);
			this->inventoryControlBox->Controls->Add(this->productLineText);
			this->inventoryControlBox->Controls->Add(this->productNameText);
			this->inventoryControlBox->Controls->Add(this->productDescriptionLabel);
			this->inventoryControlBox->Controls->Add(this->productLineLabel);
			this->inventoryControlBox->Controls->Add(this->productCategoryLabel);
			this->inventoryControlBox->Controls->Add(this->productNameLabel);
			//
			// clearButton
			//
			this->clearButton->Location = System::Drawing::Point(530, 17);
			this->clearButton->Name = L"clearButton";
			this->clearButton->Size = System::Drawing::Size(104, 32);
			this->clearButton->TabIndex = 107;
			this->clearButton->Text = L"Limpiar";
			this->clearButton->UseVisualStyleBackColor = true;
			this->clearButton->Click += gcnew System::EventHandler(this, &Inventory::clearButton_Click);
			//
			// productQuantityText
			//
			this->productQuantityText->Location = System::Drawing::Point(132, 206);
			this->productQuantityText->MaxLength = 4;
			this->productQuantityText->Name = L"productQuantityText";
			this->productQuantityText->Size = System::Drawing::Size(155, 24);
			this->productQuantityText->TabIndex = 8;
			//
			// unitPriceText
			//
			this->unitPriceText->Location = System::Drawing::Point(132, 180);
			this->unitPriceText->MaxLength = 8;
			this->unitPriceText->Name = L"unitPriceText";
			this->unitPriceText->Size = System::Drawing::Size(155, 24);
			this->unitPriceText->TabIndex = 6;
			//
			// productQuantityLabel
			//
			this->productQuantityLabel->AutoSize = true;
			this->productQuantityLabel->Location = System::Drawing::Point(23, 209);
			this->productQuantityLabel->Name = L"productQuantityLabel";
			this->productQuantityLabel->Size = System::Drawing::Size(104, 13);
			this->productQuantityLabel->TabIndex = 6;
			this->productQuantityLabel->Text = L"Cantidad Disponible:";
			//
			// unitPriceLabel
			//
			this->unitPriceLabel->AutoSize = true;
			this->unitPriceLabel->Location = System::Drawing::Point(49, 183);
			this->unitPriceLabel->Name = L"unitPriceLabel";
			this->unitPriceLabel->Size = System::Drawing::Size(77, 13);
			this->unitPriceLabel->TabIndex = 14;
			this->unitPriceLabel->Text = L"Precio unitario:";
			//
			// productCategoryComboBox
			//
			this->productCategoryComboBox->Items->AddRange(gcnew cli::array< System::Object^  >(16) {
				L"Alimentos frescos", L"Frutas y verduras",
				L"Carnes y pescados", L"Productos lacteos", L"Panaderia y reposteria", L"Congelados", L"Conservas y enlatados", L"Productos de despensa",
				L"Bebidas", L"Snacks y golosinas", L"Productos de limpieza", L"Articulos de cuidado personal", L"Productos para mascotas", L"Articulos para el hogar",
				L"Productos de higiene personal", L"Otros"
			});
			this->productCategoryComboBox->Location = System::Drawing::Point(132, 99);
			this->productCategoryComboBox->Name = L"productCategoryComboBox";
			this->productCategoryComboBox->Size = System::Drawing::Size(155, 21);
			this->productCategoryComboBox->TabIndex = 3;
			//
			// productCodeLabel
			//
			this->productCodeLabel->AutoSize = true;
			this->productCodeLabel->Location = System::Drawing::Point(23, 50);
			this->productCodeLabel->Name = L"productCodeLabel";
			this->productCodeLabel->Size = System::Drawing::Size(103, 13);
			this->productCodeLabel->TabIndex = 11;
			this->productCodeLabel->Text = L"Codigo de producto:";
			//
			// productCodeText
			//
			this->productCodeText->Enabled = false;
			this->productCodeText->Location = System::Drawing::Point(132, 47);
			this->productCodeText->MaxLength = 20;
			this->productCodeText->Name = L"productCodeText";
			this->productCodeText->Size = System::Drawing::Size(88, 24);
			this->productCodeText->TabIndex = 0;
			//
			// productDescriptionText
			//
			this->productDescriptionText->Location = System::Drawing::Point(132, 152);
			this->productDescriptionText->MaxLength = 50;
			this->productDescriptionText->Name = L"productDescriptionText";
			this->productDescriptionText->Size = System::Drawing::Size(155, 24);
			this->productDescriptionText->TabIndex = 5;
			//
			// productLineText
			//
			this->productLineText->Location = System::Drawing::Point(132, 126);
			this->productLineText->MaxLength = 20;
			this->productLineText->Name = L"productLineText";
			this->productLineText->Size = System::Drawing::Size(155, 24);
			this->productLineText->TabIndex = 4;
			//
			// productNameText
			//
			this->productNameText->Location = System::Drawing::Point(132, 73);
			this->productNameText->MaxLength = 20;
			this->productNameText->Name = L"productNameText";
			this->productNameText->Size = System::Drawing::Size(155, 24);
			this->productNameText->TabIndex = 1;
			//
			// productDescriptionLabel
			//
			this->productDescriptionLabel->AutoSize = true;
			this->productDescriptionLabel->Location = System::Drawing::Point(61, 155);
			this->productDescriptionLabel->Name = L"productDescriptionLabel";
			this->productDescriptionLabel->Size = System::Drawing::Size(66, 13);
			this->productDescriptionLabel->TabIndex = 4;
			this->productDescriptionLabel->Text = L"Descripcion:";
			//
			// productLineLabel
			//
			this->productLineLabel->AutoSize = true;
			this->productLineLabel->Location = System::Drawing::Point(87, 129);
			this->productLineLabel->Name = L"productLineLabel";
			this->productLineLabel->Size = System::Drawing::Size(40, 13);
			this->productLineLabel->TabIndex = 3;
			this->productLineLabel->Text = L"Marca:";
			//
			// productCategoryLabel
			//
			this->productCategoryLabel->AutoSize = true;
			this->productCategoryLabel->Location = System::Drawing::Point(68, 102);
			this->productCategoryLabel->Name = L"productCategoryLabel";
			this->productCategoryLabel->Size = System::Drawing::Size(57, 13);
			this->productCategoryLabel->TabIndex = 2;
			this->productCategoryLabel->Text = L"Categoria:";
			//
			// productNameLabel
			//
			this->productNameLabel->AutoSize = true;
			this->productNameLabel->Location = System::Drawing::Point(18, 76);
			this->productNameLabel->Name = L"productNameLabel";
			this->productNameLabel->Size = System::Drawing::Size(109, 13);
			this->productNameLabel->TabIndex = 0;
			this->productNameLabel->Text = L"Nombre del producto:";
			//
			// rightPanel
			//
			this->rightPanel->Dock = System::Windows::Forms::DockStyle::Fill;
			this->inventoryDataGridView->Dock = System::Windows::Forms::DockStyle::Fill;
			this->inventoryDataGridView->AllowUserToDeleteRows = false;
			this->inventoryDataGridView->BackgroundColor = System::Drawing::SystemColors::ControlLight;
			this->inventoryDataGridView->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->inventoryDataGridView->EditMode = System::Windows::Forms::DataGridViewEditMode::EditProgrammatically;
			this->inventoryDataGridView->ReadOnly = true;
			this->inventoryDataGridView->TabIndex = 104;
			this->inventoryDataGridView->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &Inventory::inventoryDataGridView_CellClick);
			this->rightPanel->Controls->Add(this->inventoryDataGridView);
			//
			// bottomPanel
			//
			this->bottomPanel->Dock = System::Windows::Forms::DockStyle::Bottom;
			this->bottomPanel->Height = 96;
			this->actionControlBox->Dock = System::Windows::Forms::DockStyle::Top;
			this->actionControlBox->Height = 52;
			this->actionControlBox->Text = L"Acciones";
			this->actionControlBox->Controls->Add(this->saveChangesButton);
			this->actionControlBox->Controls->Add(this->modifyProductButton);
			this->actionControlBox->Controls->Add(this->deleteProductButton);
			this->actionControlBox->Controls->Add(this->addProductButton);
			this->actionControlBox->Controls->Add(this->clearButton);
			//
			// addProductButton
			//
			this->addProductButton->Location = System::Drawing::Point(10, 17);
			this->addProductButton->Name = L"addProductButton";
			this->addProductButton->Size = System::Drawing::Size(120, 32);
			this->addProductButton->TabIndex = 10;
			this->addProductButton->Text = L"Agregar Producto";
			this->addProductButton->UseVisualStyleBackColor = true;
			this->addProductButton->Click += gcnew System::EventHandler(this, &Inventory::addProductButton_Click);
			//
			// modifyProductButton
			//
			this->modifyProductButton->Location = System::Drawing::Point(140, 17);
			this->modifyProductButton->Name = L"modifyProductButton";
			this->modifyProductButton->Size = System::Drawing::Size(120, 32);
			this->modifyProductButton->TabIndex = 11;
			this->modifyProductButton->Text = L"Modificar Producto";
			this->modifyProductButton->UseVisualStyleBackColor = true;
			this->modifyProductButton->Click += gcnew System::EventHandler(this, &Inventory::modifyProductButton_Click);
			//
			// deleteProductButton
			//
			this->deleteProductButton->Location = System::Drawing::Point(270, 17);
			this->deleteProductButton->Name = L"deleteProductButton";
			this->deleteProductButton->Size = System::Drawing::Size(120, 32);
			this->deleteProductButton->TabIndex = 12;
			this->deleteProductButton->Text = L"Eliminar Producto";
			this->deleteProductButton->UseVisualStyleBackColor = true;
			this->deleteProductButton->Click += gcnew System::EventHandler(this, &Inventory::deleteProductButton_Click);
			//
			// saveChangesButton
			//
			this->saveChangesButton->Location = System::Drawing::Point(400, 17);
			this->saveChangesButton->Name = L"saveChangesButton";
			this->saveChangesButton->Size = System::Drawing::Size(120, 32);
			this->saveChangesButton->TabIndex = 13;
			this->saveChangesButton->Text = L"Guardar cambios";
			this->saveChangesButton->UseVisualStyleBackColor = true;
			this->saveChangesButton->Click += gcnew System::EventHandler(this, &Inventory::saveChangesButton_Click);
			//
			// label2 reminder
			//
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.749999F, System::Drawing::FontStyle::Bold));
			this->label2->Location = System::Drawing::Point(12, 56);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(286, 36);
			this->label2->TabIndex = 106;
			this->label2->Text = L"Recuerda siempre guardar tus cambios \r\npara que sean reflejados*";
			this->bottomPanel->Controls->Add(this->actionControlBox);
			this->bottomPanel->Controls->Add(this->label2);
			//
			// Inventory
			//
			this->AccessibleName = L"Inventory";
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(1024, 600);
			this->ControlBox = false;
			this->Controls->Add(this->rightPanel);
			this->Controls->Add(this->leftPanel);
			this->Controls->Add(this->bottomPanel);
			this->Controls->Add(this->topPanel);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			this->Name = L"Inventory";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterParent;
			this->Text = L"Control de inventario";
			this->WindowState = System::Windows::Forms::FormWindowState::Maximized;
			this->Load += gcnew System::EventHandler(this, &Inventory::Inventory_Load);
			this->topPanel->ResumeLayout(false);
			this->topPanel->PerformLayout();
			this->leftPanel->ResumeLayout(false);
			this->rightPanel->ResumeLayout(false);
			this->bottomPanel->ResumeLayout(false);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->inventoryDataGridView))->EndInit();
			this->inventoryControlBox->ResumeLayout(false);
			this->inventoryControlBox->PerformLayout();
			this->actionControlBox->ResumeLayout(false);
			this->ResumeLayout(false);
			this->PerformLayout();
		}
#pragma endregion
	
	private: Void Inventory_Load(Object^ sender, EventArgs^ e) {
		LoadInventoryData(filePath, inventoryDataGridView);
		productCategoryComboBox->SelectedIndex = 0;
		this->Font = gcnew System::Drawing::Font(L"Segoe UI", 9);
		inventoryDataGridView->MultiSelect = false;
		inventoryDataGridView->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
		inventoryDataGridView->AlternatingRowsDefaultCellStyle->BackColor = System::Drawing::SystemColors::ControlLight;
		inventoryDataGridView->ColumnHeadersDefaultCellStyle->Font = gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Bold);
		inventoryDataGridView->DefaultCellStyle->Font = gcnew System::Drawing::Font(L"Segoe UI", 9);
		inventoryDataGridView->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
	}

	private: System::Void inventoryDataGridView_CellClick(Object^ sender, DataGridViewCellEventArgs^ e) {
		if (e->RowIndex >= 0 && e->RowIndex < inventoryDataGridView->Rows->Count) {
			DataGridViewRow^ selectedRow = inventoryDataGridView->Rows[e->RowIndex];

			// Obtener los valores de la fila seleccionada
			String^ productCode = safe_cast<String^>(selectedRow->Cells[0]->Value);
			String^ productName = safe_cast<String^>(selectedRow->Cells[1]->Value);
			String^ productCategory = safe_cast<String^>(selectedRow->Cells[2]->Value);
			String^ productLine = safe_cast<String^>(selectedRow->Cells[3]->Value);
			String^ productDescription = safe_cast<String^>(selectedRow->Cells[4]->Value);
			String^ unitPrice = safe_cast<String^>(selectedRow->Cells[5]->Value);
			String^ productQuantity = safe_cast<String^>(selectedRow->Cells[6]->Value);

			// Asignar los valores a los campos correspondientes
			productCodeText->Text = productCode;
			productNameText->Text = productName;
			productCategoryComboBox->Text = productCategory;
			productLineText->Text = productLine;
			productDescriptionText->Text = productDescription;
			unitPriceText->Text = unitPrice;
			productQuantityText->Text = productQuantity;
		}
		else {
			// Mostrar un mensaje de advertencia si la fila seleccionada es invalida
			MessageBox::Show("La fila seleccionada no es valida.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: Void addProductButton_Click(Object^ sender, EventArgs^ e) {
		inventoryIndex++;
		String^ name = productNameText->Text;
		String^ category = productCategoryComboBox->SelectedItem->ToString();
		String^ line = productLineText->Text;
		String^ description = productDescriptionText->Text;
		String^ price = unitPriceText->Text;
		String^ quantity = productQuantityText->Text;

		

		if (name == "" || category == "" || line == "" || description == "" || price == "" || quantity == "") {
			MessageBox::Show("Por favor, llene todos los campos", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		// Validacion del formato de precio con expresion regular
		if (!Regex::IsMatch(price, "^[0-9]+(\\.[0-9]{1,2})?$")) {
			MessageBox::Show("El formato del precio no es valido. Debe ser un numero valido con hasta dos decimales.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		// Validacion de la cantidad con expresion regular
		if (!Regex::IsMatch(quantity, "^\\d+$")) {
			MessageBox::Show("La cantidad debe ser un numero entero positivo.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
			return;
		}

		// Validacion de dominio: CodigoProducto duplicado en altas
		String^ newProductCode = productCodeText->Text->Trim();
		for (int i = 0; i < inventoryDataGridView->Rows->Count; i++) {
			String^ existingCode = safe_cast<String^>(inventoryDataGridView->Rows[i]->Cells[0]->Value);
			if (existingCode != nullptr && existingCode->ToString()->Trim() == newProductCode) {
				MessageBox::Show("El CodigoProducto ya existe.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}
		}

		// Aqui incluirias la validacion de los datos antes de anadirlos
		inventoryDataGridView->Rows->Add(inventoryIndex, name, category, line, description, price, quantity);

		// Limpiar los campos despues de anadir el producto
		productCodeText->Text = "";
		productNameText->Text = "";
		productCategoryComboBox->SelectedIndex = -1;
		productLineText->Text = "";
		productDescriptionText->Text = "";
		unitPriceText->Text = "";
		productQuantityText->Text = "";
	}

	private: Void modifyProductButton_Click(Object^ sender, EventArgs^ e) {
		if (inventoryDataGridView->SelectedRows->Count > 0) {
			DataGridViewRow^ selectedRow = inventoryDataGridView->SelectedRows[0];

			// Obtener los nuevos valores de la fila desde los campos de texto
			String^ productCode = productCodeText->Text;
			String^ productName = productNameText->Text;
			String^ productCategory = productCategoryComboBox->SelectedItem->ToString();
			String^ productLine = productLineText->Text;
			String^ productDescription = productDescriptionText->Text;
			String^ unitPrice = unitPriceText->Text;
			String^ productQuantity = productQuantityText->Text;

			// Validacion de campos vacanos ya que todos son obligatorios para completar la informacion
			if (productCode == "" || productName == "" || productCategory == "" || productLine == "" || productDescription == "" || unitPrice == "" || productQuantity == "") {
				MessageBox::Show("Por favor, llene todos los campos", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			// Validacion del formato de precio con expresion regular
			if (!Regex::IsMatch(unitPrice, "^[0-9]+(\\.[0-9]{1,2})?$")) {
				MessageBox::Show("El formato del precio no es valido. Debe ser un numero valido con hasta dos decimales.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			// Validacion de la cantidad con expresion regular
			if (!Regex::IsMatch(productQuantity, "^\\d+$")) {
				MessageBox::Show("La cantidad debe ser un numero entero positivo.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				return;
			}

			// Validacion de dominio: CodigoProducto duplicado en modificaciones
			for (int i = 0; i < inventoryDataGridView->Rows->Count; i++) {
				if (inventoryDataGridView->Rows[i]->Index == selectedRow->Index) continue;
				String^ existingCode = safe_cast<String^>(inventoryDataGridView->Rows[i]->Cells[0]->Value);
				if (existingCode != nullptr && existingCode->ToString()->Trim() == productCode->ToString()->Trim()) {
					MessageBox::Show("El CodigoProducto ya existe.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
					return;
				}
			}

			// Actualizar los valores de la fila seleccionada en el DataGridView
			selectedRow->Cells[0]->Value = productCode;
			selectedRow->Cells[1]->Value = productName;
			selectedRow->Cells[2]->Value = productCategory;
			selectedRow->Cells[3]->Value = productLine;
			selectedRow->Cells[4]->Value = productDescription;
			selectedRow->Cells[5]->Value = unitPrice;
			selectedRow->Cells[6]->Value = productQuantity;
		}
		else {
			MessageBox::Show("Por favor, selecciona una fila para modificar.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}

	}

	private: Void deleteProductButton_Click(Object^ sender, EventArgs^ e) {
		if (inventoryDataGridView->SelectedRows->Count > 0) {
			inventoryDataGridView->Rows->RemoveAt(inventoryDataGridView->SelectedRows[0]->Index);
			inventoryIndex--;
		}
		else {
			MessageBox::Show("Por favor, selecciona una fila para eliminar.", "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

	private: Void saveChangesButton_Click(Object^ sender, EventArgs^ e) {
		Inventory^ inventoryInstance = gcnew Inventory();
		inventoryInstance->SaveInventoryData(filePath, inventoryDataGridView);
	}

	private: Void clearButton_Click(Object^ sender, EventArgs^ e) {
		productCodeText->Text = "";
		productNameText->Text = "";
		productCategoryComboBox->SelectedIndex = -1;
		productLineText->Text = "";
		productDescriptionText->Text = "";
		unitPriceText->Text = "";
		productQuantityText->Text = "";
	}
};
}
