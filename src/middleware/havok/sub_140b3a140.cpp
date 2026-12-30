// name: hkpAllCdPointCollector::addCdPoint  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1 of hkpCdPointCollector; Havok's name for it; CommonLib: AddCdPoint)
// sub_140b3a140: append 0x40-byte record to growable array at a1+0x10 from a2 (chain tail links + counts); returns a2->+0x38
#include "types/hkpAllCdPointCollector.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b3a140_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a140_i {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140b3a140_i) == 0x20, "Struct_140b3a140_i layout");
}

namespace {
// Struct_140b3a140_j: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a140_j {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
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
    int unk08;  // 08
};
static_assert(sizeof(Struct_140b3a140_result) == 0xC, "Struct_140b3a140_result layout");
}

namespace {
// Struct_140b3a140_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a140_v5 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140b3a140_v5) == 0x20, "Struct_140b3a140_v5 layout");
}

namespace {
// Struct_140b3a140_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b3a140_v7 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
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
    unsigned char unk10[0x20];          // 10  src: SHAPE (embedded object: address only)
    Struct_140b3a140_a2_unk30* unk30;   // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140b3a140_a2) == 0x40, "Struct_140b3a140_a2 layout");
}

namespace {
// Struct_140b3a140_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b3a140_v4 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    void* unk20;                        // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
    void* unk30;                        // 30
    int unk38;                          // 38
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
    (*(__m128*)&entry->unk10) = *(__m128*)&cdPoint->unk10;
    Struct_140b3a140_v5* unk30 = (Struct_140b3a140_v5*)cdPoint->unk30;
    for (Struct_140b3a140_i* i = (Struct_140b3a140_i*)unk30->unk18; i; i = (Struct_140b3a140_i*)i->unk18)
        unk30 = (Struct_140b3a140_v5*)i;
    entry->unk20 = unk30;
    entry->unk28 = cdPoint->unk30->unk08;
    Struct_140b3a140_v7* unk38 = (Struct_140b3a140_v7*)cdPoint->unk38;
    for (Struct_140b3a140_j* j = (Struct_140b3a140_j*)unk38->unk18; j; j = (Struct_140b3a140_j*)j->unk18)
        unk38 = (Struct_140b3a140_v7*)j;
    entry->unk30 = unk38;
    Struct_140b3a140_result* result = (Struct_140b3a140_result*)cdPoint->unk38;
    entry->unk38 = result->unk08;
    return result;
}
