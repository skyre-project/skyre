// name: bnet::OwnedPointer::~OwnedPointer_141310ca0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141310ca0: if a1[1] is set, call it with a1[0], then clear a1[0]; returns the call result (or the null fn ptr).
#include <windows.h>

extern "C" void* sub_141310ca0(void** a1) {
    typedef void* (*Fn)(void*);
    try {
        Fn f = (Fn)a1[1];
        if (f) {
            void* r = f(a1[0]);
            a1[0] = 0;
            return r;
        }
        a1[0] = 0;
        return (void*)f;
    } catch (...) {
        throw;
    }
}
