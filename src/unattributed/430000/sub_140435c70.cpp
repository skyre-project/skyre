// Smart-pointer assign: AddRef new (lock inc), store, Release old (lock xadd, vtbl+8 dtor on zero).
// name: BSTSmartPointer::operator=  // src: GUESS (confidence: medium) (AddRef/Release assign pattern)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" volatile signed __int32** sub_140435c70(volatile signed __int32** smartPtr /* src: GUESS (medium) */, volatile signed __int32* newObj /* src: GUESS (medium) */) {
    volatile signed __int32* oldObj = *smartPtr;  // src: GUESS (medium)
    if (oldObj != newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(newObj + 2));
        *smartPtr = newObj;
        if (oldObj && _InterlockedExchangeAdd((volatile long*)(oldObj + 2), 0xFFFFFFFF) == 1)
            ((NiRefObject*)oldObj)->DeleteThis();
    }
    return smartPtr;  // src: GUESS (low)
}
