// name: bnet::OwnedPointer::~OwnedPointer_141479940  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141479940: if a1[1] is non-null, call it with *a1; always clear *a1; return the call result.
#include <windows.h>

namespace {
struct ZeroSlot {
    void** p;
    ~ZeroSlot() { *p = 0; }
};
}

extern "C" void* sub_141479940(void** a1) {
    ZeroSlot g = {a1};
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    void* r = fn ? fn(*a1) : (void*)fn;
    return r;
}
