// name: bnet::OwnedPointer::~OwnedPointer_141461d50  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_141461d50: invoke a[1](a[0]) if a[1] is set, then clear a[0]; returns the call result.
#include <windows.h>
#include <stddef.h>

namespace {
typedef void* (*InvokeFn)(void*);
struct ClearSlot {
    void** p;
    ~ClearSlot() { *p = nullptr; }
};
}

extern "C" void* sub_141461d50(void** a1) {
    ClearSlot g = {a1};
    InvokeFn f = (InvokeFn)a1[1];
    if (f) {
        return f(*a1);
    }
    return nullptr;
}
