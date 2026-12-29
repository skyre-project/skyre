// name: SmartPtrSlot::AssignFromLookup  // src: GUESS (confidence: low) (refcount swap pattern)
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>

extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

extern "C" __int64 sub_14089f9c0(volatile long** referentSlot /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    __int64 newObj = (__int64)ReadTaggedObject_55090(stream);  // src: GUESS (medium) lookup result, becomes the new referent
    volatile long* oldObj = *referentSlot;  // src: GUESS (medium) previous referent
    if (oldObj != (volatile long*)newObj) {
        // Take a reference on the new object before dropping the old one.
        if (newObj)
            _InterlockedIncrement((volatile long*)(newObj + 8));
        *referentSlot = (volatile long*)newObj;
        if (oldObj) {
            newObj = (unsigned int)_InterlockedExchangeAdd(oldObj + 2, 0xFFFFFFFF);
            // Last reference released: call the object's virtual destructor (slot 1).
            if ((int)newObj == 1)
                return (*(__int64(__fastcall**)(volatile long*))(*(__int64*)oldObj + 8))(oldObj);
        }
    }
    return newObj;  // src: GUESS (low) result of the release count, 0 or prior count
}
