// name: BSHandleTable::ReleaseEntry  // src: GUESS (confidence: low) (CAS loop decrements a packed refcount at +0xC; on last release it calls a free-list push with an ind)
// Atomically transitions a node's state at +0xC and tail-calls sub_140664e40 on final release.
#include "types/Struct_140fd6a60.h"
#include <intrin.h>

namespace {
// Struct_140fd80b0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd80b0_self_2 {
    unsigned char _pad_0[0x128];
    unsigned char releaseQueue[0x8];  // 128  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140fd80b0_self_2) == 0x130, "Struct_140fd80b0_self_2 layout");
}

namespace {
// Struct_140fd80b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd80b0_self {
    unsigned char _pad_0[0x428];
    unsigned int unk428;  // 428
};
static_assert(sizeof(Struct_140fd80b0_self) == 0x42C, "Struct_140fd80b0_self layout");
}

extern "C" void BSResource_EntryBucketQueue_Push_64e40(void* base, void* node, unsigned int idx);  // 140664e40

namespace {
__forceinline bool TryCas(volatile long* ptr, long desired, long expected, long* prev) {
    long old = _InterlockedCompareExchange(ptr, desired, expected);
    *prev = old;
    bool ok = (old == expected);
    _ReadWriteBarrier();
    return ok;
}
}  // namespace

extern "C" void sub_140fd80b0(Struct_140fd80b0_self* self, Struct_140fd6a60* node) {
    volatile long* state = (volatile long*)&node->stateAndRefCount;
    long cur = *state;
    for (;;) {
        long expected = cur;
        if (((cur - 0x10000000) & 0xEFFFFFFF) != 0) {
            if (TryCas(state, (cur & 0x07FFFFFF) | 0x30000000, expected, &cur)) {
                return;
            }
        } else {
            cur = _InterlockedCompareExchange(state, 0x40000000, expected);
            if (cur == expected) {
                BSResource_EntryBucketQueue_Push_64e40(((Struct_140fd80b0_self_2*)self)->releaseQueue, node, self->unk428 + 0x1F);
                return;
            }
        }
    }
}
