// name: bnet::OwnedPointer::~OwnedPointer_1413b6680  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413b6680: if (a1[1]) r = a1[1](a1[0]); a1[0] = 0; return r;
#include <windows.h>

namespace {
struct ClearSlot {
    void** p;
    ~ClearSlot() { *p = 0; }
};
}

extern "C" void* sub_1413b6680(void** a1) {
    ClearSlot g = {a1};
    void* (*fn)(void*) = (void* (*)(void*))a1[1];
    if (fn)
        return fn(a1[0]);
    return 0;
}
