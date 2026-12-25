// name: bnet::OwnedPointer::~OwnedPointer_1412dd480  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd480: if a1[1] is non-null, call it with *a1, then clear *a1; returns the call result (0 otherwise).
#include <windows.h>

extern "C" void* sub_1412dd480(void** a1) {
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    if (fn) {
        void* r;
        try {
            r = fn(*a1);
        } catch (...) {
            throw;
        }
        *a1 = 0;
        return r;
    }
    *a1 = 0;
    return 0;
}
