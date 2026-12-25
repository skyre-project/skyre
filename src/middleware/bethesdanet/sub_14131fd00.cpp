// name: bnet::OwnedPointer::~OwnedPointer_14131fd00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a[1](a[0]) if a[1] is non-null, then clears a[0]; returns the call result (or 0).
#include <windows.h>
extern "C" void* sub_14131fd00(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    void* r = (void*)fn;
    try {
        if (fn) {
            r = fn(a1[0]);
            a1[0] = 0;
        } else {
            a1[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
