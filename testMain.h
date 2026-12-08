/***************************************************************
 * Name:      testMain.h
 * Purpose:   Defines Application Frame
 * Author:    John (none)
 * Created:   2024-02-04
 * Copyright: John (none)
 * License:
 **************************************************************/

#ifndef TESTMAIN_H
#define TESTMAIN_H
#include <string>
#include "proceso.h"
#include <winsock2.h>
#include <windows.h>
#include <iostream>
#include "fstream"
#include "sstream"
#include <math.h>
#include <wx/wx.h>
#include <thread>
#include "cstdlib"
#include <ctime>
#include <wx/evtloop.h>
#include "queue"
#include "deque"
#include <wx/tokenzr.h>
#include <iomanip>
//(*Headers(testFrame)
#include <wx/colordlg.h>
#include <wx/frame.h>
#include <wx/menu.h>
#include <wx/stattext.h>
#include <wx/statusbr.h>
#include <wx/textctrl.h>
#include <wx/tglbtn.h>
//*)

class testFrame: public wxFrame
{
    public:

        testFrame(wxWindow* parent,wxWindowID id = -1);
        virtual ~testFrame();


    private:
        wxString number, process_1, process_2;
        wxTimer timer;
        wxString key;
        wxStopWatch stopwatch;
        bool time_run = false;
        bool cleanse = false;
        bool flag_e = false;
        bool ending = false, suspend = false, blocked = false, primero = true;

        //void push_bloqueados(proceso* ptr_proceso, );
        void delay();
        void contador();
        void lector();
        void OnKey(wxKeyEvent& event);
        void OnKey_Paused(wxKeyEvent& event);
        //(*Handlers(testFrame)
        void OnQuit(wxCommandEvent& event);
        void OnAbout(wxCommandEvent& event);
        void OnToggleButton1Toggle(wxCommandEvent& event);
        void OnTimer(wxTimerEvent& event);
        void UpdateUI();
        void OnToggleButton2Toggle(wxCommandEvent& event);
        void OnTextCtrl3Text(wxCommandEvent& event);
        //*)

        //(*Identifiers(testFrame)
        static const long ID_TEXTCTRL1;
        static const long ID_TOGGLEBUTTON1;
        static const long ID_TEXTCTRL2;
        static const long ID_TEXTCTRL3;
        static const long ID_TEXTCTRL4;
        static const long ID_TEXTCTRL5;
        static const long ID_TOGGLEBUTTON2;
        static const long ID_STATICTEXT2;
        static const long ID_STATICTEXT3;
        static const long ID_STATICTEXT1;
        static const long ID_STATICTEXT4;
        static const long ID_STATICTEXT5;
        static const long idMenuQuit;
        static const long idMenuAbout;
        static const long ID_STATUSBAR1;
        //*)

        //(*Declarations(testFrame)
        wxColourDialog* ColourDialog1;
        wxStaticText* StaticText1;
        wxStaticText* StaticText2;
        wxStaticText* StaticText3;
        wxStaticText* StaticText4;
        wxStaticText* StaticText5;
        wxStatusBar* StatusBar1;
        wxTextCtrl* TextCtrl1;
        wxTextCtrl* TextCtrl2;
        wxTextCtrl* TextCtrl3;
        wxTextCtrl* TextCtrl4;
        wxTextCtrl* TextCtrl5;
        wxToggleButton* ToggleButton1;
        wxToggleButton* ToggleButton2;
        //*)

        DECLARE_EVENT_TABLE()
};

#endif // TESTMAIN_H
