#include <sstream>
#include <string>
#include "PyString.hpp"

using std::stringstream;
using std::string;

PyString::PyString(const string& v):value(v) {}

string PyString::toString() const {
    stringstream ss;
    ss << value;
    return ss.str();
}

PyObject* PyString::clone() const {
    return new PyString(value);
}