// name: ReleaseOwnedRefPair  // src: GUESS (confidence: low) (decrements refcounts at owner[0] and owner[5], calling vtable release on zero; no class context)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1408c1850_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408c1850_owner {
    long long firstRef;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x20];
    long long secondRef;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1408c1850_owner) == 0x30, "Struct_1408c1850_owner layout");
}
// sub_1408c1850: release two intrusive refcounted objects (owner[5] first, then owner[0]), invoking each vtable release when the count hits zero.
extern "C" long long sub_1408c1850(Struct_1408c1850_owner* owner /* src: GUESS (low) */) {
    try {
        long long releaseStatus = 0;  // src: GUESS (medium) (holds the last release status)
        volatile long* secondRef = (volatile long*)owner->secondRef;  // src: GUESS (medium) (refcounted object at owner+0x28)
        if (secondRef) {
            releaseStatus = (unsigned int)_InterlockedExchangeAdd(secondRef + 2, -1);
            if ((unsigned int)releaseStatus == 1)
                releaseStatus = ((long long (*)(void*))(*(const NiRefObject_vtbl**)secondRef)->DeleteThis)((void*)secondRef);
        }
        long long firstRef = owner->firstRef;  // src: GUESS (medium) (refcounted object at owner+0x00)
        if (firstRef) {
            if (_InterlockedExchangeAdd((volatile long*)(firstRef + 8), -1) == 1)
                return (*(long long (**)(void*, int))(*(char**)firstRef))((void*)firstRef, 1);
        }
        return releaseStatus;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
