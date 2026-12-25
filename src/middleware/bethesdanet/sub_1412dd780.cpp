// name: bnet::OwnedPointer::~OwnedPointer_1412dd780  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>

typedef void* (*sub_1412dd780_fn)(void*);

extern "C" void* sub_1412dd780(void** a1) {
    sub_1412dd780_fn f = (sub_1412dd780_fn)a1[1];
    void* r;
    try {
        if (f) {
            r = f(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
            r = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
