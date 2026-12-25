// name: NiPointer release  // src: GUESS (confidence: medium) (refcount decrement, deletes via vtable slot 1 at 0x08)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
extern "C" long long sub_140f75550(volatile signed __int32** slot /* src: GUESS (high) */) {
    try {
        volatile signed __int32* obj = *slot;  // src: GUESS (medium)
        __int64 prevRefs;  // src: GUESS (medium)
        if (obj) {
            // Atomic decrement of the refcount at +8; the last release destroys the object.
            prevRefs = (unsigned int)_InterlockedExchangeAdd((volatile long*)(obj + 2), 0xFFFFFFFF);
            if ((int)prevRefs == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)((void*)obj);
        }
        return prevRefs;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
