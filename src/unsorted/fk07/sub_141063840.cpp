// name: ReleaseGlobalRefObject  // src: GUESS (confidence: medium) (nulls global pointer, atomically decrements refCount, deletes via vtbl[1] at zero)
// Clears global refcounted object DAT_1433376f0 and releases its reference.
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
struct RefObject {
    void (**vtbl)(RefObject*);
    volatile long refCount;
};
}

extern "C" RefObject* DAT_1433376f0;

extern "C" void sub_141063840() {
    RefObject* obj = g_pRefObject_2;
    if (obj) {
        g_pRefObject_2 = nullptr;
        if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
            ((void (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    }
}
