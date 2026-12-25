// name: BSTSmartPointer_Release  // src: GUESS (confidence: low) (decrements interlocked count at holder+0x28, calls vtbl[1] when it hits a 0x400 boundary; generic sm)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

// Release a refcounted holder: the block at holder+0x20 carries the count at +0x28; when the low 10 bits of the new count reach zero, call its vtbl[1] with the block as this.
extern "C" long long sub_140908980(s64* holderSlot /* src: GUESS (medium) */) {
    try {
        long long holder = *holderSlot;  // src: GUESS (medium)
        if (holder) {
            volatile long* refBlock = (volatile long*)(holder + 0x20);  // src: GUESS (low)
            unsigned int newRefCount = _InterlockedExchangeAdd(refBlock + 2, -1) - 1;  // src: GUESS (medium)
            if ((newRefCount & 0x3FF) == 0)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refBlock)->DeleteThis)((void*)refBlock);
            return newRefCount;
        }
        return 0;
    } catch (...) {
        throw;
    }
}
