// name: BSTSmartPointer<CombatDisableActionController>::operator=  // src: GUESS (confidence: high) (counted pointer assignment; FindRandomValidTarget uses it)
#include "types/CombatDisableActionController.h"
#include "types/NiRefObject.h"
#include <intrin.h>

// Smart-pointer style assign: retain new pointer, swap into *slot, release old (dtor via vtable slot 1 on last ref).
extern "C" volatile signed __int32** sub_1408af380(volatile signed __int32** slot /* src: GUESS (medium) */, CombatDisableActionController* newObj /* src: GUESS (medium) */) {  // src: GUESS (confidence: medium) (read off the code: newObj -> CombatDisableActionController)
    NiRefObject* oldObj = (NiRefObject*)*slot;  // src: GUESS (medium)
    if ((volatile signed __int32*)oldObj != (volatile signed __int32*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->_refCount);
        *slot = (volatile signed __int32*)newObj;
        // Drop the reference on the old object; destroy it when the count hits zero.
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    return slot;  // src: GUESS (low)
}
