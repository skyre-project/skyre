// name: bnet::OwnedPointer::~OwnedPointer_1412dd1c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a callback slot: invoke a1[1](a1[0]) if set, clear a1[0], return result.
#include <windows.h>
extern "C" void* sub_1412dd1c0(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    void* r;
    try {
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
