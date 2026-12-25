// name: bnet::OwnedPointer::~OwnedPointer_141310b60  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141310b60: if a1[1] is set, call it with a1[0] and return its result; always clear a1[0].
#include <windows.h>

extern "C" void* sub_141310b60(void** a1) {
    void* r;
    try {
        void* (*fn)(void*) = (void* (*)(void*))a1[1];
        if (fn) {
            r = fn(*a1);
            *a1 = 0;
        } else {
            *a1 = 0;
            r = fn;
        }
    } catch (...) {
        throw;
    }
    return r;
}
