#include <sstream>
#include <string>
#include "PyInt.hpp"
using std::stringstream;
using namespace std;
PyInt::PyInt(int v) : value(v) {}
string PyInt::toString() const {
    stringstream ss;
    ss << value;
    return ss.str();
}
PyObject* PyInt::clone() const {
    PyInt*i=new PyInt(value);
    return i;
}