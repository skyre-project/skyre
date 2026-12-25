// name: bnet::OwnedPointer::~OwnedPointer_14131fc40  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
extern "C" void* sub_14131fc40(void** p) {
    typedef void* (*Fn)(void*);
    Fn f;
    void* r;
    try {
        f = (Fn)p[1];
        if (f) {
            r = f(p[0]);
            p[0] = 0;
        } else {
            p[0] = 0;
            r = (void*)f;
        }
    } catch (...) {
        throw;
    }
    return r;
}
