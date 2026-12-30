// name: CombatHandle::Reset  // src: GUESS (confidence: low) (releases refcounted object at *self via vtbl[0] on last ref, and first cleans up the sub-object at t)
// Clears the element array at this+8 (PathingRequestFlyHover::ClearElementArray), then drops this's reference.
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1408ef6b0_refCounted: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408ef6b0_refCounted {
    char* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408ef6b0_refCounted) == 0x10, "Struct_1408ef6b0_refCounted layout");
}

namespace {
// Struct_1408ef6b0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408ef6b0_self {
    unsigned char _pad_0[0x8];
    unsigned char goals[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408ef6b0_self) == 0x10, "Struct_1408ef6b0_self layout");
}

extern "C" __int64 BSTArray_BSPathingGoal_BSTArrayHeapAllocator_dtor(void* p);  // 1404f6700

extern "C" __int64 sub_1408ef6b0(s64* self /* src: GUESS (medium) */) {
    __int64 status;  // src: GUESS (low)
    status = BSTArray_BSPathingGoal_BSTArrayHeapAllocator_dtor(((Struct_1408ef6b0_self*)self)->goals);  // src: GUESS (low)
    Struct_1408ef6b0_refCounted* refCounted = (Struct_1408ef6b0_refCounted*)(*self);  // src: GUESS (medium)
    if (refCounted) {
        // drop one reference; the last release calls the object's vtbl[0]
        status = (unsigned)_InterlockedExchangeAdd((volatile long*)&refCounted->refCount, -1);
        if ((unsigned)status == 1)
            return (*(__int64 (**)(void*, int))(refCounted->vtbl))(refCounted, 1);
    }
    return status;  // src: GUESS (low)
}
