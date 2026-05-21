#include "mainForm.h"
using namespace System;
using namespace System::Windows::Forms;
// Esta línea asegura que se use el punto de entrad main en lugar de WinMain
[STAThread]
void main(array<String^>^ arg)
{
	Application::EnableVisualStyles();

	Application::SetCompatibleTextRenderingDefault(false);
	// Crea una instancia de tu formulario principal y lo ejecuta
	Practica4::mainForm form;
	Application::Run(% form);
}
