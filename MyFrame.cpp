#include "MyFrame.h"
#include "MyProjectBase.h"

MyFrame::MyFrame(wxWindow* parent)
    : MyFrame1(parent)  // chiama il costruttore della classe base
{
    // Bind dell'evento per il pulsante
    m_button1->Bind(wxEVT_BUTTON, &MyFrame::Verifica, this);
    // nel costruttore, dopo il bind del bottone:
    m_textCtrl1->Bind(wxEVT_TEXT_ENTER, &MyFrame::OnInvio, this);
    m_staticText2->SetLabel(wxString(parola.getImpiccato()));
    m_staticText4->SetLabel(wxString::Format("%ld",parola.getTentativi()));
}

void MyFrame::Verifica(wxCommandEvent& event)
{
    wxString testo = m_textCtrl1->GetValue();
    if (!testo.IsEmpty()) {
        char c = testo[0];
        // usa c...
        parola.putChar(c);
        m_staticText2->SetLabel(wxString(parola.getImpiccato()));
        m_staticText4->SetLabel(wxString::Format("%ld",parola.getTentativi()));
        m_textCtrl1->SetValue("");
    }
}
    
    // il metodo (può richiamare la stessa logica del bottone):
    void MyFrame::OnInvio(wxCommandEvent& event) {
        // stessa roba che fai nel bottone
        Verifica(event);  // oppure copia la logica
    }


