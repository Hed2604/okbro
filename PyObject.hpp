#ifndef PYOBJECT_HPP
#define PYOBJECT_HPP
#include <string>
using std::string;
class PyObject {
public:
    virtual ~PyObject() = default;
    virtual string toString() const = 0;
    virtual PyObject* clone() const = 0;
};

#endif