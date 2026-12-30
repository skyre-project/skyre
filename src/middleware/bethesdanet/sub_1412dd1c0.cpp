// name: bnet::OwnedPointer::~OwnedPointer_1412dd1c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Reset a callback slot: invoke self[1](self[0]) if set, clear self[0], return result.
#include <windows.h>
extern "C" void* sub_1412dd1c0(void** self /* src: GUESS (medium) */) {
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    void* r;
    try {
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
