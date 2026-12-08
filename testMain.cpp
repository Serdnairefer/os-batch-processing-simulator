/***************************************************************
 * Name:      testMain.cpp
 * Purpose:   Code for Application Frame
 * Author:    John (none)
 * Created:   2024-02-04
 * Copyright: John (none)
 * License:
 **************************************************************/

#include "testMain.h"
#include <wx/msgdlg.h>



//(*InternalHeaders(testFrame)
#include <wx/intl.h>
#include <wx/settings.h>
#include <wx/string.h>
//*)

//helper functions
enum wxbuildinfoformat {
    short_f, long_f };

wxString wxbuildinfo(wxbuildinfoformat format)
{
    wxString wxbuild(wxVERSION_STRING);

    if (format == long_f )
    {
#if defined(__WXMSW__)
        wxbuild << _T("-Windows");
#elif defined(__UNIX__)
        wxbuild << _T("-Linux");
#endif

#if wxUSE_UNICODE
        wxbuild << _T("-Unicode build");
#else
        wxbuild << _T("-ANSI build");
#endif // wxUSE_UNICODE
    }

    return wxbuild;
}

//(*IdInit(testFrame)
const long testFrame::ID_TEXTCTRL1 = wxNewId();
const long testFrame::ID_TOGGLEBUTTON1 = wxNewId();
const long testFrame::ID_TEXTCTRL2 = wxNewId();
const long testFrame::ID_TEXTCTRL3 = wxNewId();
const long testFrame::ID_TEXTCTRL4 = wxNewId();
const long testFrame::ID_TEXTCTRL5 = wxNewId();
const long testFrame::ID_TOGGLEBUTTON2 = wxNewId();
const long testFrame::ID_STATICTEXT2 = wxNewId();
const long testFrame::ID_STATICTEXT3 = wxNewId();
const long testFrame::ID_STATICTEXT1 = wxNewId();
const long testFrame::ID_STATICTEXT4 = wxNewId();
const long testFrame::ID_STATICTEXT5 = wxNewId();
const long testFrame::idMenuQuit = wxNewId();
const long testFrame::idMenuAbout = wxNewId();
const long testFrame::ID_STATUSBAR1 = wxNewId();
//*)

BEGIN_EVENT_TABLE(testFrame,wxFrame)
    //(*EventTable(testFrame)
    //*)
END_EVENT_TABLE()

testFrame::testFrame(wxWindow* parent,wxWindowID id)
{
    //(*Initialize(testFrame)
    wxMenu* Menu1;
    wxMenu* Menu2;
    wxMenuBar* MenuBar1;
    wxMenuItem* MenuItem1;
    wxMenuItem* MenuItem2;

    Create(parent, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxDEFAULT_FRAME_STYLE, _T("wxID_ANY"));
    SetClientSize(wxSize(837,595));
    TextCtrl1 = new wxTextCtrl(this, ID_TEXTCTRL1, wxEmptyString, wxPoint(16,8), wxSize(88,37), 0, wxDefaultValidator, _T("ID_TEXTCTRL1"));
    ToggleButton1 = new wxToggleButton(this, ID_TOGGLEBUTTON1, _("Generar"), wxPoint(120,8), wxDefaultSize, 0, wxDefaultValidator, _T("ID_TOGGLEBUTTON1"));
    TextCtrl2 = new wxTextCtrl(this, ID_TEXTCTRL2, wxEmptyString, wxPoint(64,88), wxSize(88,424), wxTE_MULTILINE, wxDefaultValidator, _T("ID_TEXTCTRL2"));
    TextCtrl3 = new wxTextCtrl(this, ID_TEXTCTRL3, wxEmptyString, wxPoint(616,80), wxSize(152,432), wxTE_MULTILINE, wxDefaultValidator, _T("ID_TEXTCTRL3"));
    TextCtrl4 = new wxTextCtrl(this, ID_TEXTCTRL4, wxEmptyString, wxPoint(352,72), wxSize(112,88), wxTE_MULTILINE, wxDefaultValidator, _T("ID_TEXTCTRL4"));
    TextCtrl5 = new wxTextCtrl(this, ID_TEXTCTRL5, wxEmptyString, wxPoint(240,208), wxSize(344,192), wxTE_MULTILINE, wxDefaultValidator, _T("ID_TEXTCTRL5"));
    ToggleButton2 = new wxToggleButton(this, ID_TOGGLEBUTTON2, _("Resultados"), wxPoint(616,528), wxDefaultSize, 0, wxDefaultValidator, _T("ID_TOGGLEBUTTON2"));
    StaticText2 = new wxStaticText(this, ID_STATICTEXT2, _("Tiempo"), wxPoint(248,8), wxDefaultSize, 0, _T("ID_STATICTEXT2"));
    StaticText3 = new wxStaticText(this, ID_STATICTEXT3, _("Completos"), wxPoint(616,48), wxDefaultSize, 0, _T("ID_STATICTEXT3"));
    StaticText1 = new wxStaticText(this, ID_STATICTEXT1, _("Pendientes"), wxPoint(64,56), wxDefaultSize, 0, _T("ID_STATICTEXT1"));
    StaticText4 = new wxStaticText(this, ID_STATICTEXT4, _("Ejecucion"), wxPoint(352,40), wxDefaultSize, 0, _T("ID_STATICTEXT4"));
    StaticText5 = new wxStaticText(this, ID_STATICTEXT5, _("Interrupcion"), wxPoint(352,176), wxDefaultSize, 0, _T("ID_STATICTEXT5"));
    MenuBar1 = new wxMenuBar();
    Menu1 = new wxMenu();
    MenuItem1 = new wxMenuItem(Menu1, idMenuQuit, _("Quit\tAlt-F4"), _("Quit the application"), wxITEM_NORMAL);
    Menu1->Append(MenuItem1);
    MenuBar1->Append(Menu1, _("&File"));
    Menu2 = new wxMenu();
    MenuItem2 = new wxMenuItem(Menu2, idMenuAbout, _("About\tF1"), _("Show info about this application"), wxITEM_NORMAL);
    Menu2->Append(MenuItem2);
    MenuBar1->Append(Menu2, _("Help"));
    SetMenuBar(MenuBar1);
    StatusBar1 = new wxStatusBar(this, ID_STATUSBAR1, 0, _T("ID_STATUSBAR1"));
    int __wxStatusBarWidths_1[1] = { -1 };
    int __wxStatusBarStyles_1[1] = { wxSB_NORMAL };
    StatusBar1->SetFieldsCount(1,__wxStatusBarWidths_1);
    StatusBar1->SetStatusStyles(1,__wxStatusBarStyles_1);
    SetStatusBar(StatusBar1);
    wxColourData __ColourData_1;
    __ColourData_1.SetColour(wxSystemSettings::GetColour(wxSYS_COLOUR_BACKGROUND));
    ColourDialog1 = new wxColourDialog(this, &__ColourData_1);

    Connect(ID_TOGGLEBUTTON1,wxEVT_COMMAND_TOGGLEBUTTON_CLICKED,(wxObjectEventFunction)&testFrame::OnToggleButton1Toggle);
    Connect(ID_TEXTCTRL3,wxEVT_COMMAND_TEXT_UPDATED,(wxObjectEventFunction)&testFrame::OnTextCtrl3Text);
    Connect(ID_TOGGLEBUTTON2,wxEVT_COMMAND_TOGGLEBUTTON_CLICKED,(wxObjectEventFunction)&testFrame::OnToggleButton2Toggle);
    Connect(idMenuQuit,wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&testFrame::OnQuit);
    Connect(idMenuAbout,wxEVT_COMMAND_MENU_SELECTED,(wxObjectEventFunction)&testFrame::OnAbout);
    //*)
    timer.Bind(wxEVT_TIMER, &testFrame::OnTimer, this);
    Bind(wxEVT_KEY_DOWN, &testFrame::OnKey, this);
    Bind(wxEVT_KEY_DOWN, &testFrame::OnKey_Paused, this);
}

testFrame::~testFrame()
{
    //(*Destroy(testFrame)
    //*)
}

void testFrame::delay()
{
    wxDateTime advanced = wxDateTime::Now() + wxTimeSpan::Seconds(1);
    while (wxDateTime::Now() < advanced)
    {
        UpdateUI();
        wxApp::GetInstance()->Yield();
    }

}

void testFrame::OnKey(wxKeyEvent& event)
{
    if (event.GetKeyCode() == 'I')
    {
        key = 'i';
    }
    else if (event.GetKeyCode() == 'E')
    {
        key = 'e';
    }
    //event.Skip();
}

void testFrame::OnKey_Paused(wxKeyEvent& event)
{
    if (event.GetKeyCode() == 'P')
    {
        stopwatch.Pause();
        while (true)
        {
            wxTextEntryDialog dialog(this, "Presione `c` para continuar...", "Programa pausado", "");
            if (dialog.ShowModal() == wxID_OK)
            {
                wxString text = dialog.GetValue();
                if (text == "c" || text == "C")
                {
                    break;
                }
            }
        }
        stopwatch.Resume();
    }
    event.Skip();
}

void testFrame::OnTimer(wxTimerEvent& event)
{
    UpdateUI();
}

//void testFrame::push_bloqueados()

void testFrame::UpdateUI()
{
    long seconds = stopwatch.Time() / 1000;
    wxString labelText = wxString::Format("Reloj global: %ld", seconds);
    StaticText2->SetLabel(labelText);
}

void testFrame::OnQuit(wxCommandEvent& event)
{
    Close();
}


void testFrame::OnAbout(wxCommandEvent& event)
{
    wxString msg = wxbuildinfo(long_f);
    wxMessageBox(msg, _("Welcome to..."));
}

void testFrame::OnToggleButton1Toggle(wxCommandEvent& event)
{
    if (!time_run)
    {
        timer.Start(1000);
        stopwatch.Start();
        time_run = true;
    }
    std::string check, name, trashs, nombres[3] = {"Julia", "Naya", "Rey"};;
    double quotient;
    long num_processes, pivote = 0;
    int name_ran, id = 1, tme, nmber, op_1, op_2, op_int;
    int *ptr;
    char op;
    wxString caja = TextCtrl1->GetValue();
    caja.ToLong(&num_processes);
    quotient = static_cast<int>(num_processes);
    std::vector<proceso> lista(num_processes);
    std::vector<proceso> bloqueados;
    std::queue<proceso> procesos_listos;
    std::queue<proceso> procesos_nuevos;
    std::ifstream texto_entrada("datos.txt");
    if(!texto_entrada.is_open())
    {
        std::cerr<<"Error al abrir archivo."<<std::endl;
    }
    srand(time(0));
    for(long i = 0 ; i < num_processes ; i++)
    {
        if(i != 0)
        {
            getline(texto_entrada, check);
        }
        getline(texto_entrada, check);
        stringstream s(check);
        s >> trashs >> name;
        getline(texto_entrada, check);
        stringstream w(check);
        w >> op_1 >> op >> op_2;
        op_1 = (rand() % 10) + 1;
        do
        {
            op_int = (rand() % 10) + 1;
        }
        while(op_int > 4);
        switch(op_int)
        {
        case 1:
            op = '/';
            break;

        case 2:
            op = '*';
            break;

        case 3:
            op = '+';
            break;

        case 4:
            op = '-';
            break;

        }
        op_2 = (rand() % 10) + 1;
        while(op_2 == 0 && op == '/')
        {
            op_2 = (rand() % 10) + 1;
        }
        getline(texto_entrada, check);
        stringstream z(check);
        z >> trashs >> tme;
        do
        {
            tme = (rand() % 10) + 1;
        }
        while(tme < 5);
        do
        {
            name_ran = (rand() % 10) + 1;
        }
        while(name_ran > 3);
        if(name_ran == 3)
        {name_ran = 0;}
        lista[i].Setoperacion(op);
        lista[i].Setoperandos(op_1, op_2);
        lista[i].Setprogramador(nombres[name_ran]);
        lista[i].Settime(tme);
        lista[i].Setid(id);
        lista[i].Setestimated(tme);
        id++;
    }
    texto_entrada.close();
    for(int i = 0 ; i < 5 && i != lista.size() ; i++)
    {
        procesos_listos.push(lista.at(i));
        procesos_listos.back().Setarrival( stopwatch.Time() / 1000 );
    }
    for(int i = 0, j = lista.size() ; i < 5 && i != j ; i++)
    {
        lista.erase(lista.begin());
    }
    for(int i = 0 ; i != lista.size() ; i++)
    {
        procesos_nuevos.push(lista.at(i));
    }
    for(int global = 0, a = 0; a < quotient ; global++)
    {
        if(global == 1)
        {
            primero = false;
        }
        if(bloqueados.size() + procesos_listos.size() != 5 && !procesos_nuevos.empty())
        {
            procesos_listos.push(procesos_nuevos.front());
            procesos_listos.back().Setarrival( stopwatch.Time() / 1000 );
            procesos_listos.back().Setarrival_nominal( stopwatch.Time() / 1000 );
            procesos_nuevos.pop();
        }
        std::queue<proceso> lista_mod(procesos_listos);
        lista_mod.pop();
        cleanse = false;
        if(!procesos_nuevos.empty())
        {
            process_1 = "";
            process_1 << procesos_nuevos.size();
            StaticText1->SetLabel("# de procesos nuevos: " + process_1);
        }
        else
        {
            StaticText1->SetLabel("");
        }
        TextCtrl2->SetValue("");
        for(int j = 0, i = lista_mod.size() ; j < i && j < 4 ; j++)
        {
            ptr = lista_mod.front().Getoperandos();
            process_1 = wxString(lista_mod.front().Getprogramador());
            TextCtrl2->WriteText(process_1+"\n");
            process_1 = "";
            process_1 << *ptr;
            ++ptr;
            TextCtrl2->WriteText(process_1 + " ");
            process_1 = "";
            process_1 = lista_mod.front().Getoperacion();
            TextCtrl2->WriteText(process_1 + " ");
            process_1 = "";
            process_1 << *ptr;
            TextCtrl2->WriteText(process_1 + "\n\n");
            lista_mod.pop();
        }
        process_1 = "";
        if(!procesos_listos.front().Getresponse_bool())
            procesos_listos.front().Setresponse(stopwatch.Time() / 1000);
        procesos_listos.front().Setresponse_nominal(stopwatch.Time() / 1000);
        procesos_listos.front().Setblocked_nominal(procesos_listos.front().Getresponse_nominal() - procesos_listos.front().Getarrival_nominal());
        ptr = procesos_listos.front().Getoperandos();
        TextCtrl4->SetValue("");
        process_1 = "";
        process_1 << procesos_listos.front().Getid();
        TextCtrl4->WriteText(process_1+". ");
        process_1 = "";
        process_1 = wxString(procesos_listos.front().Getprogramador());
        TextCtrl4->WriteText(process_1+"\n");
        process_1 = "";
        process_1 << *ptr;
        ++ptr;
        TextCtrl4->WriteText(process_1 + " ");
        process_1 = "";
        process_1 = procesos_listos.front().Getoperacion();
        TextCtrl4->WriteText(process_1 + " ");
        process_1 = "";
        process_1 << *ptr;
        TextCtrl4->WriteText(process_1 + "\n");
        for(long insertion_point = TextCtrl4->GetLastPosition() ; procesos_listos.front().Gettime() != 0 ; )
        {
            process_1 = "";
            process_1 << procesos_listos.front().Gettime();
            TextCtrl4->Replace(insertion_point, TextCtrl4->GetLastPosition(), "TIME: " + process_1);
            if(key == 'i')
            {
                key = 'a';
                bloqueados.push_back(procesos_listos.front());
                bloqueados.back().SettimeB();
                bloqueados.back().Setblocked();
                cleanse = true;
                break;
            }
            else if(key == 'e')
            {
                key = 'a';
                flag_e = true;
                break;
            }
            TextCtrl5->SetValue("");
            for( int i = bloqueados.size(), insertion_point_2, j = 0 ; j < i ; j++ )
            {
                ptr = bloqueados[j].Getoperandos();
                process_1 = wxString(bloqueados[j].Getprogramador());
                TextCtrl5->WriteText(process_1+"\n");
                process_1 = "";
                process_1 << *ptr;
                ++ptr;
                TextCtrl5->WriteText(process_1 + " ");
                process_1 = "";
                process_1 = bloqueados[j].Getoperacion();
                TextCtrl5->WriteText(process_1 + " ");
                process_1 = "";
                process_1 << *ptr;
                TextCtrl5->WriteText(process_1 + "\n");
                insertion_point_2 = TextCtrl5->GetLastPosition();
                process_1 = "";
                TextCtrl5->WriteText(process_1);
                process_1 = "";
                process_1 << bloqueados[j].GettimeB() - bloqueados[j].GettimeBL();
                TextCtrl5->Replace(insertion_point_2, TextCtrl5->GetLastPosition(), "TIME LCKD: " + process_1 + "\n\n" );
                bloqueados[j].SettimeBL();
                if(bloqueados[j].GettimeBL() > 4)
                {
                    procesos_listos.push(bloqueados[j]);
                    procesos_listos.back().Setarrival_nominal( stopwatch.Time() / 1000 );
                    bloqueados.erase(bloqueados.begin()+j);
                    if(!bloqueados.empty())
                    {
                        j--;
                        i--;
                    }
                }
            }
            procesos_listos.front().Countdown();
            delay();
        }
        process_1 = "";
        ptr = procesos_listos.front().Getoperandos();
        process_1 = wxString(procesos_listos.front().Getprogramador());
        number = "";
        nmber = procesos_listos.front().Getid();
        number << nmber;
        if(!cleanse)
        {
            TextCtrl3->WriteText(number + ". " + process_1+"\n");
        }
        process_1 = "";
        if(!cleanse)
        {
            if(primero)
            {
                procesos_listos.front().Setends((stopwatch.Time() / 1000) + 1);
            }
            else
            {
                procesos_listos.front().Setends(stopwatch.Time() / 1000);
            }
            procesos_listos.front().Setexec();
            procesos_listos.front().Setking();
            process_1 << *ptr;
            ++ptr;
            TextCtrl3->WriteText(process_1 + " ");
            process_1 = "";
            process_1 = procesos_listos.front().Getoperacion();
            TextCtrl3->WriteText(process_1 + " ");
            process_2 = "";
            process_2 << procesos_listos.front().Getresultado();
            process_1 = "";
            process_1 << *ptr;
            if(flag_e)
                TextCtrl3->WriteText(process_1 + " = " + "E\n");
            else
                TextCtrl3->WriteText(process_1 + " = " + process_2 + "\n");
            process_1 = "";
            process_1 << procesos_listos.front().Getestimated();
            TextCtrl3->WriteText("Estimado: " + process_1 + "\n");
            process_1 = "";
            process_1 << procesos_listos.front().Getarrival();
            TextCtrl3->WriteText("Llegada: " + process_1 + "\n");
            process_1 = "";
            procesos_listos.front().Setblocked(procesos_listos.front().Getresponse() - procesos_listos.front().Getarrival(), procesos_listos.front().Getends(), procesos_listos.front().Getresponse()+ procesos_listos.front().Getexec());
            if(procesos_listos.front().Getblocked() == -1)
                process_1 << 0;
            else
                process_1 << procesos_listos.front().Getblocked();
            TextCtrl3->WriteText("Espera: " + process_1 + "\n");
            process_1 = "";
            process_1 << procesos_listos.front().Getresponse();
            TextCtrl3->WriteText("Respuesta: " + process_1 + "\n");
            process_1 = "";
            process_1 << procesos_listos.front().Getexec();
            TextCtrl3->WriteText("Servicio: " + process_1 + "\n");
            process_1 = "";
            process_1 << procesos_listos.front().Getking();
            TextCtrl3->WriteText("Retorno: " + process_1 + "\n");
            process_1 = "";
            process_1 << procesos_listos.front().Getends();
            TextCtrl3->WriteText("Finalizacion: " + process_1 + "\n~\n");
        }
        process_1 = "";
        if(!cleanse)
        {
            ++pivote;
            a += 1;
        }
        procesos_listos.pop();
        flag_e = false;
        suspend = false;
    }
    timer.Stop();
    TextCtrl4->SetValue("");
    TextCtrl2->SetValue("");
    std::cout<<pivote<<std::endl;
}


void testFrame::OnToggleButton2Toggle(wxCommandEvent& event)
{
    int rule;
    size_t colon_pos;
    wxString word, line;
    std::string txt;
    std::ofstream texto_salida("escritura.txt", ios::trunc);
    if(!texto_salida.is_open())
    {
        std::cerr<<"Error al abrir archivo."<<std::endl;
    }
    texto_salida << "\r" << "Empleado" << std::setw(7) << "|";
    texto_salida << "Operacion" << std::setw(6) << "|";
    texto_salida << "T.Estimado" << std::setw(5) << "|";
    texto_salida << "T.Llegada" << std::setw(6) << "|";
    texto_salida << "T.Espera" << std::setw(7) << "|";
    texto_salida << "T.Respuesta" << std::setw(4) << "|";
    texto_salida << "T.Servicio" << std::setw(5) << "|";
    texto_salida << "T.Retorno" << std::setw(6) << "|";
    texto_salida << "T.Fin" << std::setw(11) << "|\n";
    wxStringTokenizer tokenizer(TextCtrl3->GetValue(), "~");
    while (tokenizer.HasMoreTokens())
    {
        line = tokenizer.GetNextToken();
        wxStringTokenizer lineTokenizer(line, "\n");
        texto_salida << "\r";
        while (lineTokenizer.HasMoreTokens())
        {
            word = lineTokenizer.GetNextToken();
            colon_pos = word.find(':');
            if (colon_pos != std::string::npos)
            {
                wxString name = word.substr(colon_pos + 2);
                rule = name.length();
                texto_salida << name << std::setw(15 - rule) <<"|";
            }
            else
            {
                rule = word.length();
                texto_salida << word << std::setw(15 - rule) <<"|";
            }
        }
        texto_salida << "\n";s
    }
}

void testFrame::OnTextCtrl3Text(wxCommandEvent& event)
{
}
