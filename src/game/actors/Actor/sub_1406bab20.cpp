// name: ReleaseRefCountedHandle  // src: GUESS (confidence: medium) (xadd -1 on handle's object, dtor and free 0x48 on last reference)
// sub_1406bab20: release a refcounted object (xadd -1); on last ref, run dtor sub_1405ec640 and tail-jump to free sub_1415a743c(obj, 0x48).
#include <intrin.h>
#include "skd_ints.h"
struct DialogueItem;
extern "C" void DialogueItem_dtor(DialogueItem* self);  // 1405ec640
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" __int64 sub_1406bab20(volatile signed __int32** refHandle /* src: GUESS (medium) */) {
    volatile signed __int32* refObj = *refHandle;  // src: GUESS (medium) refcounted object loaded from the handle
    s64 prevRefCount;  // src: GUESS (high) value returned by xadd before decrement
    if (refObj) {
        prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)refObj, -1);
        if ((int)prevRefCount == 1) {
            // last reference: destroy the object, then free it
            DialogueItem_dtor((DialogueItem*)refObj);
            typedef __int64 (*Fn)(char*, unsigned int);
            return ((Fn)operator_delete_sized)((char*)refObj, 0x48);
        }
    }
    return prevRefCount;  // src: GUESS (low)
}
