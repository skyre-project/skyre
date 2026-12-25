// name: bnet::OwnedPointer::~OwnedPointer_14131fcc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls the stored callback (a1[1]) on the stored object (*a1) if set, then clears *a1; returns the callback result.
#include <windows.h>

namespace {
struct ClearSlot {
    void** p;
    ~ClearSlot() { *p = 0; }
};
}

extern "C" void* sub_14131fcc0(void** a1) {
    ClearSlot g{a1};
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    if (fn)
        return fn(*a1);
    return 0;
}
