// name: bnet::OwnedPointer::~OwnedPointer_1412dc700  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Invoke the stored callback (a1[1]) on a1[0] if set, then clear the object slot.
#include <windows.h>
#include <stdint.h>

namespace {
typedef void* (*CbFn)(void*);
struct ZeroGuard {
    void** p;
    ~ZeroGuard() { *p = 0; }
};
}

extern "C" CbFn sub_1412dc700(void** a1) {
    ZeroGuard g = {a1};
    CbFn f = (CbFn)a1[1];
    if (f)
        return (CbFn)f(a1[0]);
    return 0;
}
