// name: hkpEndOfStepCallbackUtil::registerCollision  // src: GUESS (confidence: medium) (adds a collision record to the array at +0x40)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "global_names.h"  // global names

namespace {
// Struct_140b81030_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b81030_a1 {
    unsigned char _pad_0[0x40];
    unsigned char entries[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int count;                          // 48  src: GUESS (medium)
    int capacityAndFlags;                          // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b81030_a1) == 0x50, "Struct_140b81030_a1 layout");
}

namespace {
struct Struct_140b81030_v9;
}
namespace {
// Struct_140b81030_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b81030_v4 {
    Struct_140b81030_v9* entries;         // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b81030_v4) == 0x10, "Struct_140b81030_v4 layout");
}

namespace {
// Struct_140b81030_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b81030_v9 {
    long long mgr;                    // 00  src: GUESS (low)
    long long listener;                    // 08  src: GUESS (low)
    int source;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140b81030_v9) == 0x18, "Struct_140b81030_v9 layout");
}
extern "C" void hkArrayUtil_reserveMore(void*** alloc, struct ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];
struct ArrData;

// Appends a 24-byte record {a2, a3, a4} to the growable array at a1+0x40, growing it when full.
extern "C" __int64 sub_140b81030(Struct_140b81030_a1* self, __int64 mgr /* src: GUESS (medium) */, __int64 listener /* src: GUESS (medium) */, int source /* src: GUESS (medium) */) {
    Struct_140b81030_v4* unk40 = (Struct_140b81030_v4*)&self->entries;
    if (self->count == (self->capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)unk40, 0x18);
    __int64 unk08 = unk40->count;
    Struct_140b81030_v9* newCollision = &unk40->entries[unk08];
    __int64 result = (unsigned int)(unk08 + 1);
    unk40->count = result;
    newCollision->mgr = mgr;
    newCollision->listener = listener;
    newCollision->source = source;
    return result;
}
