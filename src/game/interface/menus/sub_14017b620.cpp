// name: ReleaseRefcountedSlot  // src: GUESS (confidence: low) (loads pointer from slot, atomically decrements refcount at +8, calls vtbl[1] when count hits zero)
#include "types/NiRefObject.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14017b620_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017b620_refHolder {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14017b620_refHolder) == 0x10, "Struct_14017b620_refHolder layout");
}

// Release refcounted pointer at *slot+0x20; when count&0x3FF hits 0, call vtbl[1] on it.
extern "C" __int64 sub_14017b620(s64* slot /* src: GUESS (medium) */) {
    ptrdiff_t remainingRefs = 0;  // src: GUESS (medium) (returned decremented count)
    try {
        __int64 holder = *slot;  // src: GUESS (medium) (holder pointer loaded from slot)
        if (holder) {
            Struct_14017b620_refHolder* refHolder = (Struct_14017b620_refHolder*)(holder + 0x20);  // src: GUESS (medium) (embedded refcounted object)
            volatile long* refCount = (volatile long*)&refHolder->refCount;  // src: GUESS (medium) (count at +8)
            remainingRefs = (unsigned int)(_InterlockedExchangeAdd(refCount, -1) - 1);
            // Low 10 bits of the count are the live reference total; release when they reach zero.
            if ((remainingRefs & 0x3FF) == 0)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refHolder)->DeleteThis)(refHolder);
        }
    } catch (...) {
        throw;
    }
    return remainingRefs;  // src: GUESS (low)
}
