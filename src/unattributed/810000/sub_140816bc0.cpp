// name: BSTSmartPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at +8 via interlocked add, calls vtbl[1] on last reference)
// sub_140816bc0: release a refcounted pointer (dec rc at +8; on last ref call vtbl[1]).
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140816bc0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140816bc0_refObj {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140816bc0_refObj) == 0xC, "Struct_140816bc0_refObj layout");
}

extern "C" long long sub_140816bc0(volatile long** refSlot /* src: GUESS (medium) */) {
    try {
        volatile Struct_140816bc0_refObj* refObj = (Struct_140816bc0_refObj*)*refSlot;  // src: GUESS (medium)
        long long prevRefCount;  // src: GUESS (medium)
        if (refObj) {
            // refcount lives at +8; the previous value decides whether this was the last reference
            prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);
            if ((int)prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)&refObj->unk00)->DeleteThis)(&refObj->unk00);
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
