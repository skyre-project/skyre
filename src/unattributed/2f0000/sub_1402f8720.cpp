#include "types/NiRefObject.h"
#include <intrin.h>
// name: BSTSmartPointer assign  // src: GUESS (confidence: medium) (inc new, release old, return slot)
// sub_1402f8720: refcounted smart-pointer assign (inc new, store, release old via vtbl[1]); returns this.
extern "C" volatile signed __int32** sub_1402f8720(volatile signed __int32** slot /* src: GUESS (high) */, volatile signed __int32* newPtr /* src: GUESS (medium) */) {
    NiRefObject* oldPtr = (NiRefObject*)*slot;  // src: GUESS (high)
    if ((volatile signed __int32*)oldPtr != newPtr) {
        if (newPtr)
            _InterlockedIncrement((volatile long*)&((NiRefObject*)newPtr)->_refCount);
        *slot = newPtr;
        // Release the old object; the last reference calls its destructor via vtbl[1].
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, 0xFFFFFFFF) == 1)
            oldPtr->DeleteThis();
    }
    return slot;  // src: GUESS (low)
}
