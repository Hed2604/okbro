#ifndef PyChar_HPP
#define PyChar_HPP
#include"PyObject.hpp"
#include <string>
using namespace std;
class PyChar:public PyObject{
    private:
    char value;
    public:
    PyChar(char v='\0' );
    std::string toString()const override;
    PyObject*clone() const override;
};
#endif