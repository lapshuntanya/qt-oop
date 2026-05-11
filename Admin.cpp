//
// Created by Tetiana Perederii on 04.05.2026.
//

#include "Admin.h"
#define QTTEST

#ifdef QTTEST
#include <QDir>
#include <QApplication>
#endif

void Admin::savetoFile() const {

#ifdef QTTEST
    cout << QDir::currentPath().toStdString() << endl;
    cout << QApplication::applicationDirPath().toStdString() << endl;
#endif
    ofstream file("info-soft.txt");

    if (file.is_open()) {
        for (auto item: admin)
            item->save(file);

        file.close();
    }
}

void Admin::loadfromFile() {

#ifdef QTTEST
     cout << QDir::currentPath().toStdString() << endl;
     cout << QApplication::applicationDirPath().toStdString() << endl;

#endif
    ifstream file("info-soft.txt");

    if (file.is_open()) {

        Soft* p = nullptr;
        string type = "";

        while (!file.eof()) {
            getline(file, type);
#ifdef fileWindows
            type.pop_back(); //"Free\r" => "Free"
#endif

            if (type.empty()) continue;
            else if (type == "Free") {
                p = new Free();
                p->load(file);
                admin.push_back(p);
            }
            else if (type == "Shareware") {
                p = new Shareware();
                p->load(file);
                admin.push_back(p);
            }
        }
        file.close();
    }
}

Admin::Admin() {
    loadfromFile();
}

Admin::~Admin() {
    savetoFile();
//-------------------------------------

    for (auto item:admin)
       delete item;
}

int Admin::getAmountOfSoft() const
{
    return admin.size();
}

void Admin::showList() const {
    for (auto item:admin)
        item->print();
}

void Admin::addSoft(Soft *obj) {
    if (obj != nullptr) {
        admin.push_back(obj);
    }
}

Soft &Admin::operator[](int i)
{
    return *admin[i];
}