// name: hkpAllCdPointCollector::addCdPoint  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpCdPointCollector; Havok's name for it; CommonLib: AddCdPoint)
// sub_140b3a140: append 0x40-byte record to growable array at a1+0x10 from a2 (chain tail links + counts); returns a2->+0x38
#include "types/hkpAllCdPointCollector.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b3a140_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a140_i {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3a140_i) == 0x20, "Struct_140b3a140_i layout");
}

namespace {
// Struct_140b3a140_j: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a140_j {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3a140_j) == 0x20, "Struct_140b3a140_j layout");
}

namespace {
// Struct_140b3a140_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a140_rbx {
    unsigned char _pad_0[0x8];
    int index;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140b3a140_rbx) == 0xC, "Struct_140b3a140_rbx layout");
}

namespace {
// Struct_140b3a140_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a140_result {
    unsigned char _pad_0[0x8];
    int shapeKey;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3a140_result) == 0xC, "Struct_140b3a140_result layout");
}

namespace {
// Struct_140b3a140_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a140_v5 {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3a140_v5) == 0x20, "Struct_140b3a140_v5 layout");
}

namespace {
// Struct_140b3a140_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a140_v7 {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3a140_v7) == 0x20, "Struct_140b3a140_v7 layout");
}

namespace {
// Struct_140b3a140_a2_unk30: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b3a140_a2::unk30; class not known)
struct Struct_140b3a140_a2_unk30 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140b3a140_a2_unk30) == 0xC, "Struct_140b3a140_a2_unk30 layout");
}

namespace {
// Struct_140b3a140_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3a140_a2 {
    unsigned char _pad_0[0x10];
    unsigned char contactNormal[0x20];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_140b3a140_a2_unk30* bodyA;   // 30  src: GUESS (medium)
    void* bodyB;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b3a140_a2) == 0x40, "Struct_140b3a140_a2 layout");
}

namespace {
// Struct_140b3a140_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3a140_v4 {
    unsigned char _pad_0[0x10];
    unsigned char contactNormal[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* rootBodyA;                        // 20  src: GUESS (medium)
    int shapeKeyA;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    void* rootBodyB;                        // 30  src: GUESS (medium)
    int shapeKeyB;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140b3a140_v4) == 0x40, "Struct_140b3a140_v4 layout");
}

extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b3a140(hkpAllCdPointCollector* self, Struct_140b3a140_a2* cdPoint /* src: GUESS (medium) */) {
    Struct_140b3a140_rbx* rbx = (Struct_140b3a140_rbx*)&self->hits;
    if (self->hits.size == (self->hits.capacityAndFlags & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, rbx, 0x40);
    int idx = rbx->index;
    rbx->index = idx + 1;
    Struct_140b3a140_v4* entry = &((Struct_140b3a140_v4*)(*(char**)rbx))[(long long)idx];
    *(__m128*)entry = *(__m128*)cdPoint;
    (*(__m128*)&entry->contactNormal) = *(__m128*)&cdPoint->contactNormal;
    Struct_140b3a140_v5* unk30 = (Struct_140b3a140_v5*)cdPoint->bodyA;
    for (Struct_140b3a140_i* i = (Struct_140b3a140_i*)unk30->parent; i; i = (Struct_140b3a140_i*)i->parent)
        unk30 = (Struct_140b3a140_v5*)i;
    entry->rootBodyA = unk30;
    entry->shapeKeyA = cdPoint->bodyA->unk08;
    Struct_140b3a140_v7* unk38 = (Struct_140b3a140_v7*)cdPoint->bodyB;
    for (Struct_140b3a140_j* j = (Struct_140b3a140_j*)unk38->parent; j; j = (Struct_140b3a140_j*)j->parent)
        unk38 = (Struct_140b3a140_v7*)j;
    entry->rootBodyB = unk38;
    Struct_140b3a140_result* result = (Struct_140b3a140_result*)cdPoint->bodyB;
    entry->shapeKeyB = result->shapeKey;
    return result;
}
