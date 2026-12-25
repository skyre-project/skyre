// name: hkpConstraintConstructionKit::setLinearDofWorld  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 5 with a vector and an axis number)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b8b2d0_self: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b8b2d0_self {
    unsigned char _pad_0[0x18];
    signed char unk18;  // 18
    unsigned char _pad_19[0x2];
    signed char unk1B;  // 1B
};
}

namespace {
// Struct_140b8b2d0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8b2d0_q {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8b2d0_q) == 0x28, "Struct_140b8b2d0_q layout");
}

namespace {
// Struct_140b8b2d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8b2d0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140b8b2d0_a1) == 0x10, "Struct_140b8b2d0_a1 layout");
}

struct ArrData {
    char* data;
    int count;
    unsigned cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" unsigned int sub_140b8b2d0(Struct_140b8b2d0_a1* self, __m128* dofInWorld, int linearAxisId) {
    Struct_140b8b2d0_q* q = (Struct_140b8b2d0_q*)self->unk08;
    long long savedLinearAxisId = linearAxisId;
    ArrData* d1 = (ArrData*)&q->unk20;
    if (d1->count == (int)(d1->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d1, 4);
    ((int*)d1->data)[d1->count++] = 5;

    q = (Struct_140b8b2d0_q*)self->unk08;
    ArrData* d2 = (ArrData*)&q->unk20;
    if (d2->count == (int)(d2->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d2, 4);
    ((int*)d2->data)[d2->count++] = savedLinearAxisId;

    q = (Struct_140b8b2d0_q*)self->unk08;
    ArrData* d3 = (ArrData*)&q->unk10;
    unsigned int unk18 = q->unk18;
    if (d3->count == (int)(d3->cap & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, d3, 16);
    ((__m128*)d3->data)[(long long)d3->count] = *dofInWorld;
    d3->count++;

    *(char*)&((Struct_140b8b2d0_self*)((char*)self + savedLinearAxisId))->unk18 = 1;
    *(char*)&((Struct_140b8b2d0_self*)((char*)self + savedLinearAxisId))->unk1B = 1;
    return unk18;
}
