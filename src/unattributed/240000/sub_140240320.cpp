// name: ReleaseEmbeddedRef  // src: GUESS (confidence: low) (atomically decrements a refcount at obj+0x20+8, calls vtable[1] when the low bits hit zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140240320_refObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140240320_refObject {
    unsigned char _pad_0[0x20];
    int handleRefObject;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140240320_refObject) == 0x24, "Struct_140240320_refObject layout");
}

// sub_140240320: release-ref helper; on (count & 0x3FF)==0 calls vtable[1] of the object at *a1+0x20
extern "C" long long sub_140240320(s64* slot /* src: GUESS (medium) */) {
    long long remainingCount = 0;  // src: GUESS (medium) refcount left after the decrement
    try {
        Struct_140240320_refObject* refObject = (Struct_140240320_refObject*)(*slot);  // src: GUESS (medium) object whose embedded holder is released
        if (refObject) {
            volatile long* embeddedHolder = (volatile long*)&refObject->handleRefObject;  // src: GUESS (medium) embedded object at +0x20
            remainingCount = (unsigned)(_InterlockedExchangeAdd(embeddedHolder + 2, -1) - 1);
            // Release hook fires only when the low 10 bits of the count reach zero.
            if ((remainingCount & 0x3FF) == 0)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)embeddedHolder)->DeleteThis)((void*)embeddedHolder);
        }
    } catch (...) {
        throw;
    }
    return remainingCount;  // src: GUESS (low)
}
