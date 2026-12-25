// name: NiPointer<BGSAttackData>::operator=  // src: GUESS (confidence: high) (counted pointer assignment; the race's attack data uses it)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1401d1dc0: intrusive refcounted smart-pointer copy-assign (retain new, release old via vtbl+8), returns a1
extern "C" volatile signed __int32** sub_1401d1dc0(volatile signed __int32** dst /* src: GUESS (high) */, volatile signed __int32** src /* src: GUESS (high) */) {
    volatile signed __int32* newObj = *src;  // src: GUESS (medium)
    volatile signed __int32* oldObj = *dst;  // src: GUESS (medium)
    if (oldObj != newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(newObj + 2));  // retain new object
        *dst = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)(oldObj + 2), -1) == 1)  // last reference dropped
            ((NiRefObject*)oldObj)->DeleteThis();
    }
    return dst;  // src: GUESS (low)
}
