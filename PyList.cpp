#include <iostream>
#include <sstream>
#include "PyList.hpp"

using namespace std;

PyList::PyList(int capacity) {
    sz = 0;
    cap = capacity;
    data = new PyObject*[cap];
}

PyList::~PyList() {
    for(int i = 0; i < cap; i++) {
        delete data[i];
    }
    delete[] data;
    data = nullptr;
}

PyList::PyList(const PyList& other) {
    sz = other.sz;
    cap = other.cap;
    data = new PyObject*[cap];
    for(int i = 0; i < sz; i++) {
        data[i] = (other.data[i])->clone();
    }
    for(int i = sz; i < cap; i++) {
        data[i] = nullptr;
    }
}

PyList& PyList::operator=(const PyList& other) {
    for(int i = 0; i < cap; i++) {
        delete data[i];
    }
    delete[] data;
    sz = other.sz;
    cap = other.cap;
    data = new PyObject*[cap];
    for(int i = 0; i < sz; i++) {
        data[i] = (other.data[i])->clone();
    }
    for(int i = sz; i < cap; i++) {
        data[i] = nullptr;
    }
    return *this;
}

void PyList::resize() {
    cap *= 2;
    PyObject** temp = new PyObject*[cap];
    for(int i = 0; i < sz; i++) {
        temp[i] = data[i]->clone();
    }
    for(int i = sz; i < cap; i++) {
        temp[i] = nullptr;
    }
    for(int i = 0; i < cap; i++) {
        delete data[i];
    }
    delete[] data;
    data = temp;
}

void PyList::append(PyObject* objt) {
    if(sz == cap) {
        resize();
    }
    data[sz] = objt;
    sz++;
}

void PyList::pop() {
    if(sz == 0) {
        std::cout << "empty list";
    } else {
        delete data[sz-1];
        data[sz-1] = nullptr;
        sz--;
    }
}

int PyList::size() const {
    return sz;
}

string PyList::toString() const {
    stringstream ss;
    ss << "[";
    for(int i = 0; i < sz; i++) {
        ss << (data[i])->toString() << "";
    }
    ss << "]";
    return ss.str();
}

PyObject* PyList::clone() const {
    PyList* p = new PyList(*this);
    return p;
}