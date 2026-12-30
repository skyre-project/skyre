// name: bnet::OwnedPointer::~OwnedPointer_14131fd00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls a[1](a[0]) if a[1] is non-null, then clears a[0]; returns the call result (or 0).
#include <windows.h>
extern "C" void* sub_14131fd00(void** self /* src: GUESS (high) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    void* r = (void*)fn;
    try {
        if (fn) {
            r = fn(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
        }
    } catch (...) {
        throw;
    }
    return r;
}
