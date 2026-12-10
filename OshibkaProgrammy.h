#ifndef OSHIBKAPROGRAMMY_H
#define OSHIBKAPROGRAMMY_H

#include <exception>
#include <string>

class OshibkaProgrammy : public std::exception
{
private:
    std::string tekst;

public:
    OshibkaProgrammy(const std::string& soobshchenie);
    const char* what() const noexcept override;
};

#endif