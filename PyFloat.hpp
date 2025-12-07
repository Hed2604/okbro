#ifndef PyFloat_HPP
#define PyFloat_HPP
#include"PyObject.hpp"
#include <string>
using namespace std;
class PyFloat:public PyObject{
    private:
    float value;
    public:
    PyFloat(double v=0.0 );
    std::string toString()const override;
    PyObject*clone() const override;
};
#endif