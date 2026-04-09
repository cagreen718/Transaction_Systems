#include "MyForm.h"



//layout guide: https://youtu.be/AINCOpXma6M?si=7Zi41a0GZsouYQf1
using namespace System;
using namespace System::Windows::Forms;
void main(array<String^>^ args) {
	Application::EnableVisualStyles();
	Application::SetCompatibleTextRenderingDefault(false);
	TransactionSystems::MyForm form;
	Application::Run(% form);
}