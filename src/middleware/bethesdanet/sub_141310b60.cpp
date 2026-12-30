// name: bnet::OwnedPointer::~OwnedPointer_141310b60  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141310b60: if self[1] is set, call it with self[0] and return its result; always clear self[0].
#include <windows.h>

extern "C" void* sub_141310b60(void** self /* src: GUESS (high) */) {
    void* r;
    try {
        void* (*fn)(void*) = (void* (*)(void*))self[1];
        if (fn) {
            r = fn(*self);
            *self = 0;
        } else {
            *self = 0;
            r = fn;
        }
    } catch (...) {
        throw;
    }
    return r;
}
