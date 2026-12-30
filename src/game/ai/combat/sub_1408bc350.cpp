// name: ReleaseRefCountedPair  // src: GUESS (confidence: low) (decrements refcounts at +8 of two pointers in a pair, calls vtable slot +8 at zero)
// Release two refcounted pointers (a1[1] then a1[0]); dtor via vtable slot +8 when count hits 0.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1408bc350_first: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bc350_first {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bc350_first) == 0xC, "Struct_1408bc350_first layout");
}

namespace {
// Struct_1408bc350_second: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408bc350_second {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408bc350_second) == 0xC, "Struct_1408bc350_second layout");
}

namespace {
// Struct_1408bc350_refPair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408bc350_refPair {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1408bc350_refPair) == 0x10, "Struct_1408bc350_refPair layout");
}
extern "C" __int64 sub_1408bc350(Struct_1408bc350_refPair* refPair /* src: GUESS (medium) */) {
    __int64 refReleaseResult = 0;  // src: GUESS (low)
    Struct_1408bc350_second* second = (Struct_1408bc350_second*)refPair->unk08;  // src: GUESS (medium)
    if (second) {
        refReleaseResult = (unsigned int)_InterlockedExchangeAdd((volatile long*)&second->refCount, -1);
        if ((int)refReleaseResult == 1)
            refReleaseResult = ((long long (*)(void*))(*(const NiRefObject_vtbl**)second)->DeleteThis)(second);
    }
    Struct_1408bc350_first* first = (Struct_1408bc350_first*)refPair->unk00;  // src: GUESS (medium)
    if (first) {
        if (_InterlockedExchangeAdd((volatile long*)&first->refCount, -1) == 1)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)first)->DeleteThis)(first);
    }
    return refReleaseResult;  // src: GUESS (low)
}
