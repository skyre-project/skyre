// name: NiPointer<NiInterpolator>::operator=  // src: GUESS (confidence: medium) (counted pointer assignment; NiControllerSequence::StoreTargets uses it)
// sub_140f5b1d0: intrusive smart-pointer assign (AddRef new, Release old via vtbl[1]); returns this
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"

extern "C" volatile long** sub_140f5b1d0(volatile long** slot /* src: GUESS (medium) */, volatile long* newObj /* src: GUESS (medium) */) {
    NiRefObject* oldObj = (NiRefObject*)*slot;  // src: GUESS (medium)
    if ((volatile long*)oldObj != newObj) {
        if (newObj)
            _InterlockedIncrement(newObj + 2);  // refcount lives at +8 bytes
        *slot = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)  // last reference released
            oldObj->DeleteThis();  // vtbl[1]: destroy
    }
    return slot;  // src: GUESS (low)
}
