#pragma once
#include "Soft.h"

class Free:public Soft{
public:
    Free();
    Free(string name, string company);

    virtual void print()const override;
    virtual bool check() const override;
    virtual void save(ofstream& file)const override;
    virtual void load(ifstream& file) override;
    virtual string type()const override;
};




