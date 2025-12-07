#ifndef PyList_HPP
#define PyList_HPP
#include"PyObject.hpp"
#include <string>
using namespace std;
class PyList:public PyObject{
    PyList(int capacity = 4);
    ~PyList()override;
    PyList(const PyList& other);
    PyList& operator=(const PyList& other);
    void append(PyObject* obj);
    void pop();
    int size() const;
    string toString() const override;
    PyObject* clone() const override;
    private:
    PyObject** data;
    int sz;
    int cap;
    void resize();
};
#endif