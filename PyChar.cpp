#include <sstream>
#include <string>
#include "PyChar.hpp"

using std::stringstream;
using std::string;

PyChar::PyChar(char v) : value(v) {}

string PyChar::toString() const {
    stringstream ss;
    ss <<"'"<< value<<"'";
    return ss.str();
}

PyObject* PyChar::clone() const {
    return new PyChar(value);
}