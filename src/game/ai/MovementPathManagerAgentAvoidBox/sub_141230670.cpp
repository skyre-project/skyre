// name: MovementAvoidBoxResultSignal::TryGet  // src: GUESS (confidence: high) (Copies the avoid box result out only when it was signalled, then resets the state; polled by the agent)
// sub_141230670: try-lock a {int, refcounted ptr} record, copy it into a2 (swapping refs), release lock.
#include "polymorphic_object.h"
#include <intrin.h>

namespace {
// Struct_141230670_dstRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141230670_dstRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141230670_dstRef) == 0x10, "Struct_141230670_dstRef layout");
}

namespace {
// Struct_141230670_srcRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141230670_srcRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141230670_srcRef) == 0xC, "Struct_141230670_srcRef layout");
}

namespace {
// Struct_141230670_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141230670_src {
    int resultCode;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    char* ref;                        // 08  src: GUESS (low)
    unsigned char lock[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141230670_src) == 0x18, "Struct_141230670_src layout");
}

namespace {
// Struct_141230670_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141230670_dst {
    int resultCode;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* ref;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141230670_dst) == 0x10, "Struct_141230670_dst layout");
}

extern "C" bool sub_141230670(Struct_141230670_src* src /* src: GUESS (low) */, Struct_141230670_dst* dst /* src: GUESS (low) */) {
    // Lock word at +0x10: 1 means unlocked, -1 means held by this call.
    long prevLock = _InterlockedCompareExchange((volatile long*)&src->lock, -1, 1);  // src: GUESS (medium)
    bool acquired = prevLock == 1;  // src: GUESS (medium)
    if (prevLock == 1) {
        dst->resultCode = src->resultCode;
        Struct_141230670_srcRef* srcRef = (Struct_141230670_srcRef*)src->ref;  // src: GUESS (medium)
        Struct_141230670_dstRef* dstRef = (Struct_141230670_dstRef*)dst->ref;  // src: GUESS (medium)
        if ((char*)srcRef != (char*)dstRef) {
            // Take a reference on the new target before dropping the old one.
            if (srcRef)
                _InterlockedIncrement((volatile long*)&srcRef->refCount);
            dst->ref = srcRef;
            if (dstRef && _InterlockedExchangeAdd((volatile long*)&dstRef->refCount, -1) == 1)
                ((PolymorphicObject*)dstRef)->DeletingDtor(1);
        }
        _InterlockedExchange((volatile long*)&src->lock, 0);
    }
    return acquired;  // src: GUESS (low)
}
