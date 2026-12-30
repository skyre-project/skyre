// name: bnet::OwnedPointer::~OwnedPointer_141479940  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141479940: if a1[1] is non-null, call it with *a1; always clear *a1; return the call result.
#include <windows.h>

namespace {
struct ZeroSlot {
    void** p;
    ~ZeroSlot() { *p = 0; }
};
}

extern "C" void* sub_141479940(void** self /* src: GUESS (high) */) {
    ZeroSlot g = {self};
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    void* r = fn ? fn(*self) : (void*)fn;
    return r;
}
