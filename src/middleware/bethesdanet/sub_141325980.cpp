// name: bnet::OwnedPointer::~OwnedPointer_141325980  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
typedef void* (*fn_141325980_t)(void*);
// sub_141325980: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
extern "C" void* sub_141325980(void** a1) {
    void* r = nullptr;
    try {
        fn_141325980_t f = (fn_141325980_t)a1[1];
        if (f) {
            r = f(*a1);
        }
        *a1 = nullptr;
        return r;
    } catch (...) {
        throw;
    }
}
