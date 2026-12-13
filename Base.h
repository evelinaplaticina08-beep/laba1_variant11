#ifndef BASE_H
#define BASE_H

#include <string>

class Base
{
public:
    Base();
    virtual ~Base();

    virtual std::string poluchit_tip() const = 0;
    virtual void pokazat() const = 0;
    virtual void menu_raboty() = 0;
    virtual Base* kopirovat() const = 0;
};

#endif