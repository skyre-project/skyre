// name: bnet::OwnedPointer::~OwnedPointer_141310ca0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141310ca0: if self[1] is set, call it with self[0], then clear self[0]; returns the call result (or the null fn ptr).
#include <windows.h>

extern "C" void* sub_141310ca0(void** self /* src: GUESS (high) */) {
    typedef void* (*Fn)(void*);
    try {
        Fn f = (Fn)self[1];
        if (f) {
            void* r = f(self[0]);
            self[0] = 0;
            return r;
        }
        self[0] = 0;
        return (void*)f;
    } catch (...) {
        throw;
    }
}
