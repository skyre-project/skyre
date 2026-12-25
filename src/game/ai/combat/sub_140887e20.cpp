// name: BSTSmartPointer<CombatPath>::Set  // src: GUESS (confidence: medium) (takes a reference to the new path, stores it, drops the old one; CombatBehaviorThread's path searches use it)
// sub_140887e20: refcounted smart-pointer assign (retain new, swap, release old via vtbl[1] at zero)
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"

extern "C" volatile long** sub_140887e20(volatile long** slot /* src: GUESS (high) */, volatile long* newObj /* src: GUESS (high) */) {
    NiRefObject* oldObj = (NiRefObject*)*slot;  // src: GUESS (high)
    if ((volatile long*)oldObj != newObj) {
        // retain the new object before publishing it
        if (newObj)
            _InterlockedIncrement(newObj + 2);
        *slot = newObj;
        // release the old object; destroy it through vtbl[1] when the count hits zero
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
            oldObj->DeleteThis();
    }
    return slot;  // src: GUESS (low)
}
