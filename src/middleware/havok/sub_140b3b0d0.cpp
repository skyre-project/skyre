// name: hkpAllCdBodyPairCollector::addCdBodyPair  // src: HAVOK_SDK (vtable slot 0x1 of hkpAllCdBodyPairCollector, declared by hkpCdBodyPairCollector: void addCdBodyPair(hkpCdBody* bodyA, hkpCdBody* bodyB))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b3b0d0: append 0x20-byte record to growable array at a1+0x10 (grow via sub_140aa3780), fill from a2/a3 chain tails
#include "types/bhkFilteredCdBodyCollector.h"
#include "types/hkpCdBody.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b3b0d0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b3b0d0_a1 {
    unsigned char _pad_0[0x1C];
    int capacityAndFlags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3b0d0_a1) == 0x20, "Struct_140b3b0d0_a1 layout");
}

namespace {
// Struct_140b3b0d0_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3b0d0_i {
    unsigned char _pad_0[0x18];
    Struct_140b3b0d0_i* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3b0d0_i) == 0x20, "Struct_140b3b0d0_i layout");
}

namespace {
// Struct_140b3b0d0_j: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3b0d0_j {
    unsigned char _pad_0[0x18];
    Struct_140b3b0d0_j* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3b0d0_j) == 0x20, "Struct_140b3b0d0_j layout");
}

namespace {
struct Struct_140b3b0d0_v7;
}
namespace {
// Struct_140b3b0d0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3b0d0_v3 {
    Struct_140b3b0d0_v7* entries;         // 00  src: GUESS (medium)
    int index;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140b3b0d0_v3) == 0x10, "Struct_140b3b0d0_v3 layout");
}

namespace {
// Struct_140b3b0d0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3b0d0_v7 {
    void* rootA;                        // 00  src: GUESS (medium)
    int shapeKey;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* rootB;                        // 10  src: GUESS (low)
    unsigned int shapeKeyB;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140b3b0d0_v7) == 0x20, "Struct_140b3b0d0_v7 layout");
}
struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140b3b0d0(bhkFilteredCdBodyCollector* self, hkpCdBody* bodyA, hkpCdBody* bodyB) {
    Struct_140b3b0d0_v3* unk10 = (Struct_140b3b0d0_v3*)&self->hits;
    if (self->hitCount == (((Struct_140b3b0d0_a1*)self)->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)unk10, 0x20);
    char* unk00 = (char*)bodyA;
    long long idx = unk10->index;
    Struct_140b3b0d0_v7* newPair = &unk10->entries[idx];
    unk10->index = (int)idx + 1;
    Struct_140b3b0d0_i* i;
    for (i = (Struct_140b3b0d0_i*)bodyA->parent; i; i = i->parent)
        unk00 = (char*)i;
    newPair->rootA = unk00;
    char* rootB = (char*)bodyB;
    newPair->shapeKey = bodyA->shapeKey;
    Struct_140b3b0d0_j* j;
    for (j = (Struct_140b3b0d0_j*)bodyB->parent; j; j = j->parent)
        rootB = (char*)j;
    newPair->rootB = rootB;
    unsigned int result = bodyB->shapeKey;
    newPair->shapeKeyB = result;
    return result;
}
