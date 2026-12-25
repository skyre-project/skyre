// name: bnet::OwnedPointer::~OwnedPointer_1413a8800  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset {obj,deleter} holder: if deleter set, r = deleter(obj); obj = null; return r.
#include <windows.h>

extern "C" void* sub_1413a8800(void** a1) {
    void* r = a1[1];
    try {
        if (r) {
            r = ((void* (*)(void*))r)(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
