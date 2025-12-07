#ifndef PyString_HPP
#define PyString_HPP
#include"PyObject.hpp"
#include <string>
using namespace std;
class PyString:public PyObject{
    private:
    string value;
    public:
    PyString(const std::string& v=" " );
    std::string toString()const override;
    PyObject*clone() const override;
};
#endif