// name: bnet::OwnedPointer::~OwnedPointer_141310d60  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Conditional callback invoke: if a1[1] is set, call it with *a1, then clear *a1; returns the call result.
#include <windows.h>
typedef void* (*sub_141310d60_fn)(void*);
extern "C" void* sub_141310d60(void** self /* src: GUESS (medium) */) {
    try {
        sub_141310d60_fn f = (sub_141310d60_fn)self[1];
        void* result = (void*)f;
        if (f) {
            result = f(*self);
            *self = 0;
        } else {
            *self = 0;
        }
        return result;
    } catch (...) {
        throw;
    }
}
