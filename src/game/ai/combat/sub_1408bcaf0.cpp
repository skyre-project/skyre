// name: ReadRefCountedPointer  // src: GUESS (confidence: medium) (reads object via ReadTaggedObject, AddRefs new, swaps into slot, releases old via vtable)
// sub_1408bcaf0: refcounted smart-pointer assign (fetch new ptr, AddRef, swap, Release old)
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>

extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

extern "C" long long sub_1408bcaf0(volatile long** slot /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    long long newObj = (long long)ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile long* oldObj = *slot;  // src: GUESS (medium)
    if (oldObj != (volatile long*)newObj) {
        // AddRef the new object before swapping it into the slot
        if (newObj)
            _InterlockedIncrement((volatile long*)&((CombatProjectileAimController*)newObj)->_refCount);
        *slot = (volatile long*)newObj;
        if (oldObj) {
            // Release the old object; the last reference frees it through vtable slot 1
            newObj = (unsigned)_InterlockedExchangeAdd(oldObj + 2, -1);
            if ((int)newObj == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return newObj;  // src: GUESS (low)
}
