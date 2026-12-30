// name: ReleaseRefcountedRange  // src: GUESS (confidence: medium) (walks an array at owner+8 from startIndex, XADDs refcount at +0x18, calls vslot 1 on zero)
// Iterates a block of refcounted pointers from a1->data[a2] (a3 entries) and releases each via XADD, calling vslot 1 on zero.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1410996e0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410996e0_owner {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410996e0_owner) == 0x10, "Struct_1410996e0_owner layout");
}

extern "C" long long sub_1410996e0(Struct_1410996e0_owner* owner /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    long long result = 0;  // src: GUESS (low)
    try {
        if (count) {
            char** slot = (char**)owner->entries + startIndex;  // src: GUESS (medium)
            unsigned int remaining = count;  // src: GUESS (high)
            do {
                if (*slot) {
                    char* releaseTarget = *slot + 0x10;  // src: GUESS (medium) object whose vslot 1 runs on zero refs
                    result = (unsigned int)_InterlockedExchangeAdd((volatile long*)(*slot + 0x18), -1);
                    if ((unsigned int)result == 1)
                        result = ((long long (*)(void*))(*(const NiRefObject_vtbl**)releaseTarget)->DeleteThis)(releaseTarget);
                }
                slot++;
                remaining--;
            } while (remaining);
        }
    } catch (...) {
        throw;
    }
    return result;
}
