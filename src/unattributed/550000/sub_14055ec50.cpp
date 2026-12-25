// name: ReleaseSmartPointerRef  // src: GUESS (confidence: low) (derefs holder, interlocked-decrements a refcount at +0x28, calls vtable slot 1 when count hits a 0x4)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" long long sub_14055ec50(s64* holder /* src: GUESS (low) */) {
    try {
        long long objectPtr = *holder;  // src: GUESS (medium)
        long long decrementedCount = 0;  // src: GUESS (medium)
        if (objectPtr) {
            volatile long* refBlock = (volatile long*)(objectPtr + 0x20);  // src: GUESS (medium)
            decrementedCount = (unsigned int)_InterlockedDecrement(refBlock + 2);
            // Low 10 bits zero: call the vtable slot 1 handler on the block.
            if ((decrementedCount & 0x3FF) == 0)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refBlock)->DeleteThis)(refBlock);
        }
        return decrementedCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
