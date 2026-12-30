// name: bnet::OwnedPointer::~OwnedPointer_141325980  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
typedef void* (*fn_141325980_t)(void*);
// sub_141325980: if (self[1]) r = self[1](self[0]); self[0] = 0; return r;
extern "C" void* sub_141325980(void** self /* src: GUESS (high) */) {
    void* r = nullptr;
    try {
        fn_141325980_t f = (fn_141325980_t)self[1];
        if (f) {
            r = f(*self);
        }
        *self = nullptr;
        return r;
    } catch (...) {
        throw;
    }
}
