// name: NiPointer<NiFloatInterpolator>::operator=  // src: FO4_PDB (order: between 1402a8bc0 and 1402a8d70; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 55, here 64)
// Refcounted smart-pointer assign (NiPointer-style): retain new, store, release old; returns self.
#include "types/NiFloatInterpolator.h"
#include <windows.h>
#include <intrin.h>

extern "C" void* sub_1402a8c00(NiFloatInterpolator** self, NiFloatInterpolator* newObj /* src: GUESS (high) */) {
    NiFloatInterpolator* oldObj = *self;  // src: GUESS (high)
    if (oldObj != newObj) {
        // Refcount lives at +8 of the object; retain the new one before storing.
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        *self = newObj;
        // Release the old one; the last reference calls its vtable slot 1 (DeleteThis).
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    return self;
}
