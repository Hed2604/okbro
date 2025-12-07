#include <iostream>
#include "PyObject.hpp"
#include "PyInt.hpp"
#include "PyFloat.hpp"
#include "PyChar.hpp"
#include "PyString.hpp"

int main() {

    // Create objects through base-class pointer (polymorphic test)
    PyObject* o0 = new PyInt(10);
    PyObject* o1 = new PyFloat(2.5);
    PyObject* o2 = new PyChar('c');
    PyObject* o3 = new PyString("USJ");

    std::cout << o0->toString() << std::endl;
    std::cout << o1->toString() << std::endl;
    std::cout << o2->toString() << std::endl;
    std::cout << o3->toString() << "\n\n";

    // Clone test (deep copy polymorphic)
    PyObject* c1 = o1->clone();
    PyObject* c2 = o3->clone();

    std::cout << c1->toString() << std::endl;
    std::cout << c2->toString() << std::endl;
    std::cout << "USJ\n";

    // Clean up
    delete o0;
    delete o1;
    delete o2;
    delete o3;

    delete c1;
    delete c2;

    return 0;
}

/*
#include <iostream>
#include "PyList.h"
#include "PyInt.h"
#include "PyFloat.h"
#include "PyChar.h"
#include "PyString.h"

int main() {

    std::cout << "== Build a heterogeneous list L1 ==\n";
    PyList L1;

    L1.append(new PyInt(10));
    L1.append(new PyFloat(2.5));
    L1.append(new PyChar('X'));
    L1.append(new PyString("USJ"));

    std::cout << "L1 = " << L1.toString() << "\n";
    std::cout << "L1 size = " << L1.size() << "\n\n";

    // ========================= POP TEST ===========================
    std::cout << "== Pop test ==\n";
    L1.pop();
    std::cout << "L1 after pop = " << L1.toString() << "\n";
    std::cout << "L1 size = " << L1.size() << "\n\n";

    // ======================= NESTED LIST TEST ======================
    std::cout << "== Nested list (inner + inner-inner) test ==\n\n";

    // ----- inner-inner list -----
    PyList innerInner(new PyList());
    innerInner.append(new PyInt(100));
    innerInner.append(new PyString("deep"));
    innerInner.append(new PyChar(' '));

    // ----- inner list -----
    PyList inner(new PyList());
    inner.append(new PyInt(1));
    inner.append(new PyString("inner"));
    inner.append(innerInner);  // inner contains inner-inner

    // L1 contains inner
    L1.append(inner);

    std::cout << "L1 with inner + inner-inner = " << L1.toString() << "\n\n";
    std::cout << "Expected: [10 2.5 'X' [ 1 'inner' [100 'deep' ' ' ] ] ]\n\n";

    // ==================== COPY CONSTRUCTOR TEST ====================
    std::cout << "== Copy constructor deep copy test ==\n";

    PyList L2(L1);  // deep copy
    std::cout << "L2 (copy of L1) = " << L2.toString() << "\n\n";

    // modify L1 → L2 must NOT change
    L1.pop();
    L1.append(new PyFloat(7.77));

    std::cout << "After modifying L1:\n";
    std::cout << "L1 = " << L1.toString() << "\n";
    std::cout << "L2 = " << L2.toString() << "   (should be unchanged)\n\n";

    // ==================== OPERATOR= TEST ===========================
    std::cout << "== operator= deep copy test ==\n";

    PyList L3;
    L3.append(new PyInt(500));
    L3.append(new PyString("temp"));

    std::cout << "L3 before assignment = " << L3.toString() << "\n";

    L3 = L1;   // deep copy assignment

    std::cout << "L3 after L3 = L1  = " << L3.toString() << "\n\n";

    // modify L1 again → L3 must stay unchanged
    L1.append(new PyChar('Q'));

    std::cout << "After modifying L1 again:\n";
    std::cout << "L1 = " << L1.toString() << "\n";
    std::cout << "L3 = " << L3.toString() << "   (should be unchanged)\n\n";

    return 0;
}
*/