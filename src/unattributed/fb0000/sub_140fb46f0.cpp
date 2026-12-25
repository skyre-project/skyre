// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomically decrements the refcount at +8 of the slot's control block and calls the vtable destroy sl)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" __int64 sub_140fb46f0(volatile signed __int32** refSlot /* src: GUESS (medium) */) {
    volatile signed __int32* ctrlBlock;  // src: GUESS (medium)
    __int64 prevRefCount;  // src: GUESS (medium)
    try {
        ctrlBlock = *refSlot;
        if (ctrlBlock) {
            // Atomic decrement of the count at +8; destroy the object when it was 1.
            prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)(ctrlBlock + 2), -1);
            if ((int)prevRefCount == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)ctrlBlock)->DeleteThis)(ctrlBlock);
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
