// name: ReleaseRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 via lock xadd, calls vtable[1] when count hits one)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1401b2940_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b2940_refObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401b2940_refObj) == 0x10, "Struct_1401b2940_refObj layout");
}

namespace {
// Struct_1401b2940_objSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401b2940_objSlot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1401b2940_objSlot) == 0x8, "Struct_1401b2940_objSlot layout");
}

// Release a ref-counted object held via pointer-to-pointer; invoke vtable[1] when last ref drops.
extern "C" __int64 sub_1401b2940(Struct_1401b2940_objSlot* objSlot /* src: GUESS (medium) */) {
    try {
        Struct_1401b2940_refObj* refObj = (Struct_1401b2940_refObj*)objSlot->unk00;  // src: GUESS (medium)
        unsigned long prevRefCount = 0;  // src: GUESS (high)
        if (refObj) {
            // InterlockedExchangeAdd returns the count before the decrement
            prevRefCount = _InterlockedExchangeAdd((volatile long*)&refObj->unk08, -1);
            if (prevRefCount == 1)
                return ((long long (*)(char*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)((char*)refObj);
        }
        return prevRefCount;
    } catch (...) {
        throw;
    }
}
