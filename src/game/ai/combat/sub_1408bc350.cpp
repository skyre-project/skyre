// name: ReleaseRefCountedPair  // src: GUESS (confidence: low) (decrements refcounts at +8 of two pointers in a pair, calls vtable slot +8 at zero)
// Release two refcounted pointers (a1[1] then a1[0]); dtor via vtable slot +8 when count hits 0.
#include "types/NiRefObject.h"
#include "engine_views.h"
#include <intrin.h>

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
    CountedObject* second = (CountedObject*)refPair->unk08;  // src: GUESS (medium)
    if (second) {
        refReleaseResult = (unsigned int)_InterlockedExchangeAdd((volatile long*)&second->refCount, -1);
        if ((int)refReleaseResult == 1)
            refReleaseResult = ((long long (*)(void*))(*(const NiRefObject_vtbl**)second)->DeleteThis)(second);
    }
    CountedObject* first = (CountedObject*)refPair->unk00;  // src: GUESS (medium)
    if (first) {
        if (_InterlockedExchangeAdd((volatile long*)&first->refCount, -1) == 1)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)first)->DeleteThis)(first);
    }
    return refReleaseResult;  // src: GUESS (low)
}
