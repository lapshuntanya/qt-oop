#pragma once

#include "Free.h"
#include "Shareware.h"
#include <vector>
#include <algorithm>

class Admin {

    vector<Soft* > admin; // STL container vector

    void savetoFile()const;
    void loadfromFile();
public:
    Admin();
    ~Admin();

    int getAmountOfSoft()const;
    void showList()const;
    void addSoft(Soft* obj);
    Soft& operator[](int i);
};




