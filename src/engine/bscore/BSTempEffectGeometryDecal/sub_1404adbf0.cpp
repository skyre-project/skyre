// name: NiPointer::operator=(NiObject* newObj)  // src: GUESS (confidence: medium) (refcount inc/dec, release via vtbl[0])
#include "polymorphic_object.h"
#include <intrin.h>
#include "skd_ints.h"

// Smart-pointer assign (retain new, store, release old via vtbl[0](obj,1)); returns this.
extern "C" long long* sub_1404adbf0(s64* smartPtrSlot /* src: GUESS (high) */, long long newObj /* src: GUESS (high) */) {
    long long oldObj = *smartPtrSlot;  // src: GUESS (high)
    if (oldObj != newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(newObj + 8));
        *smartPtrSlot = newObj;
        // Last reference dropped: destroy the old object through its vtbl[0].
        if (oldObj && _InterlockedExchangeAdd((volatile long*)(oldObj + 8), -1) == 1)
            ((PolymorphicObject*)oldObj)->DeletingDtor(1);
    }
    return smartPtrSlot;  // src: GUESS (low)
}
