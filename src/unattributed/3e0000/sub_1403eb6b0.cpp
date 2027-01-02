// name: NiPointer<BipedAnim::MorphNode>::operator=  // src: GUESS (confidence: medium) (counted pointer assignment; BipedAnim::LoadArmorAddonMorphNodes uses it)
#include "types/NiRefObject.h"
#include "engine_views.h"
#include <intrin.h>

// sub_1403eb6b0: refcounted smart-pointer assign (inc new, store, release old via vtbl[1]); returns this.
extern "C" volatile signed __int32** sub_1403eb6b0(volatile signed __int32** slot /* src: GUESS (high) */, volatile signed __int32* newPtr /* src: GUESS (high) */) {
    NiRefObject* oldPtr = (NiRefObject*)*slot;  // src: GUESS (high) (value loaded from slot before overwrite)
    if ((volatile signed __int32*)oldPtr != newPtr) {
        // Refcount lives at +8 of the pointed-to object.
        if (newPtr)
            _InterlockedIncrement((volatile long*)&((CountedObject*)newPtr)->refCount);
        *slot = newPtr;
        // Release the old object; vtbl[1] is its destructor-like release slot.
        if (oldPtr && _InterlockedExchangeAdd((volatile long*)&oldPtr->_refCount, 0xFFFFFFFF) == 1)
            oldPtr->DeleteThis();
    }
    return slot;  // src: GUESS (low)
}
