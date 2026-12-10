#include "OshibkaProgrammy.h"

OshibkaProgrammy::OshibkaProgrammy(const std::string& soobshchenie)
    : tekst(soobshchenie)
{
}

const char* OshibkaProgrammy::what() const noexcept
{
    return tekst.c_str();
}