#pragma once

#include "Soft.h"
#include "Date.h"

class Shareware:public Soft {
protected:
    Date install;
    int days;
public:
    Shareware();
    Shareware(string name, string company, Date install, int days);

    Date getInstall()const;
    int getDays()const;

    virtual void print()const override;
    virtual bool check()const override;
    virtual void save(ofstream&file)const override;
    virtual void load(ifstream&file) override;
    virtual string type()const override;

};




