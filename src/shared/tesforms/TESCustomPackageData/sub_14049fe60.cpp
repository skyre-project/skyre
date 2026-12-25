// name: BSTSmartPointer::operator=  // src: GUESS (confidence: medium) (refcounted assign, releases old ref)
// sub_14049fe60: refcounted smart-pointer assign (*a1 = a2, releasing old ref); returns a1
#include <intrin.h>
#include "skd_ints.h"

extern "C" long long BSTArray_dtor_9fd40(void* self);  // 14049fd40
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" long long* sub_14049fe60(s64* slot /* src: GUESS (high) */, volatile long* newRef /* src: GUESS (high) */) {
    long long oldRef = *slot;  // src: GUESS (high) previous pointer held in the slot
    if ((long long)newRef != oldRef) {
        if (newRef)
            _InterlockedIncrement(newRef);
        *slot = (long long)newRef;
        // drop the old reference; destroy the object when the count hits zero
        if (oldRef && _InterlockedExchangeAdd((volatile long*)oldRef, -1) == 1) {
            BSTArray_dtor_9fd40((void*)(oldRef + 8));
            operator_delete_sized((void*)oldRef, 0x20);
        }
    }
    return slot;  // src: GUESS (low)
}
