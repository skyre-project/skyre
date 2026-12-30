// name: RefHolder::~RefHolder  // src: GUESS (confidence: low) (releases refcounted members at +0x20/+0x28, then optionally frees 0x30-byte self on flag bit)
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include <intrin.h>
// Releases refcounted members at +0x28 and +0x20; optionally frees self (size 0x30) when a2&1.
#include <windows.h>

namespace {
// Struct_140fd7650_ownedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd7650_ownedRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd7650_ownedRef) == 0xC, "Struct_140fd7650_ownedRef layout");
}

namespace {
// Struct_140fd7650_ownedBlock: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd7650_ownedBlock {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140fd7650_ownedBlock) == 0x18, "Struct_140fd7650_ownedBlock layout");
}

namespace {
// Struct_140fd7650_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd7650_self {
    unsigned char _pad_0[0x20];
    void* ownedBlock;                        // 20  src: GUESS (low)
    void* heldRef;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd7650_self) == 0x30, "Struct_140fd7650_self layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" __int64 sub_140fd7650(__int64 thisPtr /* src: GUESS (medium) */, char freeFlag /* src: GUESS (medium) */) {
    Struct_140fd7650_self* self = (Struct_140fd7650_self*)thisPtr;  // src: GUESS (high)
    volatile Struct_140fd7650_ownedRef* ownedRef = (Struct_140fd7650_ownedRef*)self->heldRef;  // src: GUESS (medium)
    // Drop one reference; call the release slot when it was the last one.
    if (ownedRef && _InterlockedExchangeAdd((volatile long*)&ownedRef->refCount, -1) == 1)
        ((NiRefObject*)ownedRef)->DeleteThis();
    Struct_140fd7650_ownedBlock* ownedBlock = (Struct_140fd7650_ownedBlock*)self->ownedBlock;  // src: GUESS (medium)
    if (ownedBlock) {
        int observed = ownedBlock->refCount;  // src: GUESS (low)
        int expected;  // src: GUESS (low)
        int desired;  // src: GUESS (low)
        // Atomically subtract 0x1000 from the counter at +0x10 (CAS loop).
        do {
            expected = observed;
            desired = observed - 0x1000;
            observed = _InterlockedCompareExchange((volatile long*)&ownedBlock->refCount, desired, expected);
        } while (observed != expected);
        if (((unsigned)desired & 0xFFFFF000u) == 0)
            ((PolymorphicObject*)ownedBlock)->DeletingDtor(1);
    }
    // Bit 0 of freeFlag requests freeing the 0x30-byte object.
    if ((freeFlag & 1) != 0)
        operator_delete_sized(self, 0x30u);
    return thisPtr;  // src: GUESS (low)
}
