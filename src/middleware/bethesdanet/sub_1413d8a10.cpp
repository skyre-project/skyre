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

// sub_1413d8a10: if (a1[1]) a1[1](*a1); then *a1 = 0
extern "C" void sub_1413d8a10(void** a1) {
    ClearOnExit g;
    g.p = a1;
    void (*fn)(void*) = (void (*)(void*))a1[1];
    if (fn)
        fn(*a1);
}
