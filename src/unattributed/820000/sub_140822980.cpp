#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140822980_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140822980_refObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140822980_refObj) == 0x10, "Struct_140822980_refObj layout");
}
// name: RefHandle::Release  // src: GUESS (confidence: low) (xadd -1 at +8, last ref calls vtbl[1])
// sub_140822980: refcount release (xadd -1 at +8; if last ref, call vtbl[1]).
extern "C" __int64 sub_140822980(volatile signed __int32** refHandle /* src: GUESS (high) */) {
    Struct_140822980_refObj* refObj = (Struct_140822980_refObj*)*(char**)refHandle;  // src: GUESS (medium)
    __int64 oldRefCount;  // src: GUESS (high)
    if (refObj) {
        // Atomically drop the count at +8; the thread that sees 1 is the last owner.
        oldRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1);
        if ((int)oldRefCount == 1)
            return ((long long (*)(char*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)((char*)refObj);
    }
    return oldRefCount;  // src: GUESS (low)
}
