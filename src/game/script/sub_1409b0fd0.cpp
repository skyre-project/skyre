// name: ReleaseRefCounted  // src: GUESS (confidence: medium) (atomic decrement; at count 1 runs teardown then frees 0x20 bytes)
#include <intrin.h>
#include "types/_nested.h"
#include "skd_ints.h"
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" long long sub_1409b0fd0(volatile long** objectSlot /* src: GUESS (medium) */) {
    volatile long* obj = *objectSlot;  // src: GUESS (medium)
    s64 prevRefCount = 0;  // src: GUESS (high) [retyped prevRefCount -> s64: GUESS (confidence: low), read off the code]
    if (obj) {
        // Atomic decrement; the old value of 1 means this was the last reference.
        prevRefCount = _InterlockedExchangeAdd(obj, -1);
        if ((int)prevRefCount == 1) {
            // Last reference: destroy the embedded member at +0x18, then free the object.
            BSFixedString_Release((clib::BSFixedString*)(obj + 6));
            return ((long long (*)(void*, int))&operator_delete_sized)((void*)obj, 0x20);
        }
    }
    return prevRefCount;  // src: GUESS (low)
}
