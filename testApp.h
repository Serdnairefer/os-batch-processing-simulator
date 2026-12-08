/***************************************************************
 * Name:      testApp.h
 * Purpose:   Defines Application Class
 * Author:    John (none)
 * Created:   2024-02-04
 * Copyright: John (none)
 * License:
 **************************************************************/

#ifndef TESTAPP_H
#define TESTAPP_H

#include <wx/app.h>

class testApp : public wxApp
{
    public:
        virtual bool OnInit();
};

#endif // TESTAPP_H
