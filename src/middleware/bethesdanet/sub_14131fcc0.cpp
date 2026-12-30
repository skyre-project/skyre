// name: bnet::OwnedPointer::~OwnedPointer_14131fcc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the stored callback (a1[1]) on the stored object (*a1) if set, then clears *a1; returns the callback result.
#include <windows.h>

namespace {
struct ClearSlot {
    void** p;
    ~ClearSlot() { *p = 0; }
};
}

extern "C" void* sub_14131fcc0(void** self /* src: GUESS (high) */) {
    ClearSlot g{self};
    void* (*fn)(void*) = (void* (*)(void*))self[1];
    if (fn)
        return fn(*self);
    return 0;
}
