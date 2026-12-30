// name: bnet::OwnedPointer::~OwnedPointer_141479b50  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional callback a1[1](a1[0]) if set, then clears a1[0]; returns callback result.
#include <windows.h>

typedef void* (*sub_141479b50_fn)(void*);

extern "C" void* sub_141479b50(void** self /* src: GUESS (high) */) {
    void* result;
    try {
        sub_141479b50_fn f = (sub_141479b50_fn)self[1];
        if (f) {
            result = f(self[0]);
            self[0] = 0;
        } else {
            self[0] = 0;
            result = 0;
        }
    } catch (...) {
        throw;
    }
    return result;
}
