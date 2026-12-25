// name: NiPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at +8 via interlocked add, calls vtable slot 1 when it hits zero)
// Release a refcounted pointer held in *refSlot; if last reference, call vtable slot 1 (destroy).
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" long long sub_1408c3d50(volatile long** refSlot /* src: GUESS (medium) */) {
    long long oldCount;  // src: GUESS (medium)
    try {
        volatile long* refObj = *refSlot;  // src: GUESS (medium)
        if (refObj) {
            oldCount = (unsigned int)_InterlockedExchangeAdd(refObj + 2, -1);  // refcount lives at +8
            if ((int)oldCount == 1) {
                void* target = (void*)refObj;  // src: GUESS (medium)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)target)->DeleteThis)(target);  // last ref: vtable slot 1 destroys
            }
        }
    } catch (...) {
        throw;
    }
    return oldCount;  // src: GUESS (low)
}
