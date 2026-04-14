#pragma once
#include "MyProjectBase.h"  // la classe generata da wxFormBuilder
#include <wx/msgdlg.h>  // per wxMessageBox
#include "impi.h"
#include <string>

class MyFrame : public MyFrame1
{
public:
    MyFrame(wxWindow* parent);

private:
Impi parola{"supermario"};
void Verifica(wxCommandEvent& event);
void OnInvio(wxCommandEvent& event);
};
