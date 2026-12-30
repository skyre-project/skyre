// name: ReleaseRefcountedMembers  // src: GUESS (confidence: low) (nulls and releases two refcounted pointers at +0x48/+0x50 via InterlockedExchangeAdd, deleting on ze)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1414f4300_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414f4300_self {
    unsigned char _pad_0[0x48];
    void* firstRef;                        // 48  src: GUESS (low)
    void* secondRef;                        // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1414f4300_self) == 0x58, "Struct_1414f4300_self layout");
}
// Releases refcounted pointers at +0x48 and +0x50 (deleting dtor via vslot 1 when count hits 0).
extern "C" __int64 sub_1414f4300(Struct_1414f4300_self* self /* src: GUESS (high) */) {
    __int64 result;  // src: GUESS (medium) return value carried across both releases
    volatile long* firstRef = (volatile long*)self->firstRef;  // src: GUESS (medium) refcounted pointer at +0x48
    if (firstRef) {
        self->firstRef = 0;
        result = (unsigned int)_InterlockedExchangeAdd(firstRef + 2, -1);
        if ((int)result == 1)
            result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)firstRef)->DeleteThis)(firstRef);
    }
    volatile long* secondRef = (volatile long*)self->secondRef;  // src: GUESS (medium) refcounted pointer at +0x50
    if (secondRef) {
        self->secondRef = 0;
        if (_InterlockedExchangeAdd(secondRef + 2, -1) == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)secondRef)->DeleteThis)(secondRef);
    }
    return result;
}
