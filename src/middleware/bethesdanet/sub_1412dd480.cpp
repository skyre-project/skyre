// name: bnet::OwnedPointer::~OwnedPointer_1412dd480  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dd480: if self[1] is non-null, call it with *self, then clear *self; returns the call result (0 otherwise).
#include <windows.h>

extern "C" void* sub_1412dd480(void** self /* src: GUESS (medium) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    if (fn) {
        void* r;
        try {
            r = fn(*self);
        } catch (...) {
            throw;
        }
        *self = 0;
        return r;
    }
    *self = 0;
    return 0;
}
