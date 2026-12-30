// name: ReleaseGlobalRefCounted  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of global, calls vtable slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_141794880_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141794880_p {
    unsigned char _pad_0[0x8];
    int refCount;                          // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141794880_p) == 0xC, "Struct_141794880_p layout");
}

extern "C" void* DAT_143230750;

// Release-if-last helper for global refcounted object; returns callee result or refcount.
extern "C" unsigned long long sub_141794880() {
    try {
        unsigned r;
        Struct_141794880_p* p = (Struct_141794880_p*)Main_sp3DMenuRoot;
        if (p) {
            r = (unsigned)_InterlockedExchangeAdd((volatile long*)&p->refCount, -1);
            if (r == 1)
                return ((unsigned long long (*)(void *))(*(const NiRefObject_vtbl**)p)->DeleteThis)(p);
        }
        return r;
    } catch (...) {
        throw;
    }
}
