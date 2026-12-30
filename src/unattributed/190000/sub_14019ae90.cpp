// name: ReleaseRefObject  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, deletes via vtable[1] on last reference; called from QueuedHelme)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14019ae90_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019ae90_refObj {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14019ae90_refObj) == 0xC, "Struct_14019ae90_refObj layout");
}
// sub_14019ae90: release a refcounted object held in *objSlot; when count hits zero call vtable[1].
extern "C" __int64 sub_14019ae90(volatile signed __int32** objSlot /* src: GUESS (medium) */) {
    volatile Struct_14019ae90_refObj* refObj = (Struct_14019ae90_refObj*)*objSlot;  // src: GUESS (medium)
    __int64 oldCount = 0;  // src: GUESS (medium)
    try {
        if (refObj) {
            // Interlocked decrement of the refcount at +8; old value 1 means last reference.
            oldCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);
            if ((int)oldCount == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)&refObj->unk00)->DeleteThis)(&refObj->unk00);
        }
    } catch (...) {
        throw;
    }
    return oldCount;  // src: GUESS (low)
}
