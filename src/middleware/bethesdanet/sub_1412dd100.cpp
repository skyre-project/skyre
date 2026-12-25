// name: bnet::OwnedPointer::~OwnedPointer_1412dd100  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
typedef void* (*Fn)(void*);
extern "C" Fn sub_1412dd100(void** a1) {
    try {
        Fn r = (Fn)a1[1];
        if (r) {
            r = (Fn)r(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
        return r;
    } catch (...) {
        throw;
    }
}
