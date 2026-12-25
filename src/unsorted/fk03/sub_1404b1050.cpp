// name: ReleaseGlobalRefObject  // src: GUESS (confidence: medium) (nulls global pointer, atomically decrements refCount, deletes object at zero)
// sub_1404b1050: clears smart pointer DAT_1431ecc18 and releases its reference
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
struct RefObject {
    virtual ~RefObject();
    volatile long refCount;
};
}

extern "C" RefObject* DAT_1431ecc18;

extern "C" void sub_1404b1050() {
    RefObject* p = g_pRefObject;
    if (p) {
        g_pRefObject = nullptr;
        if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            delete p;
        }
    }
}
