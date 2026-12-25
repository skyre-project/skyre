// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of *slot, calls vtbl[1] at zero; material ctor/dtor callers)
// Release-if-last helper: decrements the refcount at +8 of *a1 and calls vtbl[1] when it hits zero.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1401b29a0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401b29a0_vt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401b29a0_vt) == 0x10, "Struct_1401b29a0_vt layout");
}

struct RcObj {
    Struct_1401b29a0_vt* vt;
    volatile long rc;
};

extern "C" long long sub_1401b29a0(RcObj** slot /* src: GUESS (high) */) {
    RcObj* obj = *slot;  // src: GUESS (medium)
    long long prevRc;  // src: GUESS (medium)
    if (obj) {
        prevRc = (unsigned int)_InterlockedExchangeAdd(&obj->rc, -1);
        if ((int)prevRc == 1)
            return ((long long (*)(RcObj*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
    }
    return prevRc;  // src: GUESS (low)
}
