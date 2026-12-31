// name: bnet::OwnedPointer::~OwnedPointer_1413d8a10  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>

namespace {
struct ClearOnExit {
    void** p;
    ~ClearOnExit() { *p = 0; }
};
}

// sub_1413d8a10: if (self[1]) self[1](*self); then *self = 0
extern "C" void sub_1413d8a10(void** self /* src: GUESS (medium) */) noexcept {
    ClearOnExit g;
    g.p = self;
    void (*fn)(void*) = (void (*)(void*))self[1];
    if (fn)
        fn(*self);
}
