// name: ReadRefCountedPointer  // src: GUESS (confidence: medium) (reads object via ReadTaggedObject, swaps refcounted handle, releases old via vtable slot 1)
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>

extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

// Replaces the refcounted pointer in *handle with the object resolved from stream.
extern "C" __int64 sub_140885f40(volatile signed __int32** handle /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    __int64 newObj = (__int64)ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile signed __int32* oldObj = *handle;  // src: GUESS (medium)
    if (oldObj != (volatile signed __int32*)newObj) {
        // Take a reference on the new object before dropping the old one.
        if (newObj)
            _InterlockedIncrement((volatile long*)(newObj + 8));
        *handle = (volatile signed __int32*)newObj;
        if (oldObj) {
            newObj = (unsigned int)_InterlockedExchangeAdd((volatile long*)(oldObj + 2), -1);
            // Last reference released: call the object's vtable slot 1 (destroy).
            if ((int)newObj == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);
        }
    }
    return newObj;  // src: GUESS (low)
}
