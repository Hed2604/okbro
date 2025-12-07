#include <sstream>
#include <string>
#include "PyFloat.hpp"

using std::stringstream;
using std::string;

PyFloat::PyFloat(double v) : value(v) {}

string PyFloat::toString() const {
    stringstream ss;
    ss << value;
    return ss.str();
}

PyObject* PyFloat::clone() const {
    return new PyFloat(value);
}