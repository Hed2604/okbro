#ifndef PYINT_HPP
#define PYINT_HPP
#include"PyObject.hpp"
#include <string>
using namespace std;
class PyInt:public PyObject{
    private:
    int value;
    public:
    PyInt(int v=0 );
    std::string toString()const override;
    PyObject*clone() const override;
};
#endif