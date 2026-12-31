// name: bnet::OwnedPointer::~OwnedPointer_1413c9d70  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413c9d70: if a1[1] is set, call it with *a1, then zero *a1; returns the callee's result (or the null fn ptr).
#include <windows.h>

namespace {
struct Clr {
    void** p;
    ~Clr() { *p = 0; }
};
}

extern "C" void* sub_1413c9d70(void** self /* src: GUESS (medium) */) noexcept {
    Clr g{self};
    void* r = self[1];
    if (r) {
        r = ((void* (*)(void*))r)(*self);
    }
    return r;
}
