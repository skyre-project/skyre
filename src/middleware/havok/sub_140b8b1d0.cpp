// name: hkpConstraintConstructionKit::setLinearDofB  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 4 with a vector and an axis number)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b8b1d0: push two ints and one 16-byte record into per-object arrays, set flag byte at a1+a3+0x1b, return old record index.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b8b1d0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8b1d0_v3 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8b1d0_v3) == 0x28, "Struct_140b8b1d0_v3 layout");
}

namespace {
// Struct_140b8b1d0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8b1d0_v7 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8b1d0_v7) == 0x28, "Struct_140b8b1d0_v7 layout");
}

namespace {
// Struct_140b8b1d0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8b1d0_v8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8b1d0_v8) == 0x18, "Struct_140b8b1d0_v8 layout");
}

namespace {
// Struct_140b8b1d0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b8b1d0_a1_2 {
    unsigned char _pad_0[0x1B];
    unsigned char unk1B[0x5];  // 1B  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8b1d0_a1_2) == 0x20, "Struct_140b8b1d0_a1_2 layout");
}

namespace {
// Struct_140b8b1d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b1d0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140b8b1d0_a1) == 0x10, "Struct_140b8b1d0_a1 layout");
}

extern "C" char DAT_1420bce08[];

struct ArrData {
    char* data;
    int count;
    int cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" int sub_140b8b1d0(Struct_140b8b1d0_a1* self, __m128* dof, int linearAxisId) {
    Struct_140b8b1d0_v3* unk08 = (Struct_140b8b1d0_v3*)self->unk08;
    ArrData* d1 = (ArrData*)&unk08->unk20;
    if (d1->count == (d1->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d1, 4);
    ((int*)d1->data)[d1->count++] = 4;

    Struct_140b8b1d0_v7* commandScheme = (Struct_140b8b1d0_v7*)self->unk08;
    ArrData* d2 = (ArrData*)&commandScheme->unk20;
    if (d2->count == (d2->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d2, 4);
    ((int*)d2->data)[d2->count++] = linearAxisId;

    Struct_140b8b1d0_v8* dataScheme = (Struct_140b8b1d0_v8*)self->unk08;
    ArrData* d3 = (ArrData*)&dataScheme->unk10;
    int count = d3->count;
    if (count == (d3->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d3, 0x10);
    ((__m128*)d3->data)[d3->count++] = *dof;

    *(char*)((long long)linearAxisId + (char*)((Struct_140b8b1d0_a1_2*)self)->unk1B) = 1;
    return count;
}
