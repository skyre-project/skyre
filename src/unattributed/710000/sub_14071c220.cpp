// name: ReleaseRefCountedSlot  // src: GUESS (confidence: low) (atomic decrement on slot's object, destructor and 0x30-byte free on last reference)
#include <intrin.h>
#include "skd_ints.h"
// Refcount release: XADD -1 on *a1's count; on last ref run dtor helper at +8 and tail-call sized free(0x30).
// Last-reference path: sub_14071c030 is ReleaseRefCountedArrayElements, then the 0x30-byte block is freed.
extern "C" void ReleaseRefCountedArrayElements(void* self);  // 14071c030
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long sub_14071c220(volatile long** slot /* src: GUESS (medium) */) {
    volatile long* obj = *slot;  // src: GUESS (medium)
    s64 result = 0;  // src: GUESS (medium) previous refcount [retyped result -> s64: GUESS (confidence: low), read off the code]
    if (obj) {
        result = (unsigned int)_InterlockedExchangeAdd(obj, -1);
        if ((int)result == 1) {
            ReleaseRefCountedArrayElements((int*)(obj + 2));
            return ((long long (*)(void*, unsigned int))operator_delete_sized)((void*)obj, 0x30u);
        }
    }
    return result;
}
