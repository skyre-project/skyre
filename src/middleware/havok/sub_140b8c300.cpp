// name: hkpConstraintConstructionKit::setAngularFriction  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 20 with axis and the largest impulse)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b8c300: append 0x14, a2 and {a3,0,0,0} records to the buffer at ctx->+8; bump header counters; return old +0x18 value.
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b8c300_D: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b8c300_D {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_140b8c300_D) == 0x10, "Struct_140b8c300_D layout");
}

namespace {
// Struct_140b8c300_C: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8c300_C {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned int unk18;                 // 18
};
static_assert(sizeof(Struct_140b8c300_C) == 0x1C, "Struct_140b8c300_C layout");
}

namespace {
// Struct_140b8c300_B: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8c300_B {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_140b8c300_B) == 0x30, "Struct_140b8c300_B layout");
}

namespace {
// Struct_140b8c300_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8c300_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140b8c300_a1) == 0x10, "Struct_140b8c300_a1 layout");
}

struct ArrData {
    void* data;
    int count;
    unsigned flags;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" unsigned int sub_140b8c300(Struct_140b8c300_a1* self, unsigned char angularBasisAxisIndex, float maxImpulse) {
    Struct_140b8c300_B* B = (Struct_140b8c300_B*)self->unk08;
    if (B->unk28 == (B->unk2C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&B->unk20, 4);
    ((int*)B->unk20)[(B->unk28)++] = 0x14;

    B = (Struct_140b8c300_B*)self->unk08;
    if (B->unk28 == (B->unk2C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&B->unk20, 4);
    __m128 commandVector = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_set_ss(maxImpulse), _mm_setzero_ps()), _mm_setzero_ps());
    ((int*)B->unk20)[(B->unk28)++] = angularBasisAxisIndex;

    Struct_140b8c300_C* C = (Struct_140b8c300_C*)self->unk08;
    ArrData* D = (ArrData*)&C->unk10;
    unsigned int unk18 = C->unk18;
    if (((Struct_140b8c300_D*)D)->unk08 == (((Struct_140b8c300_D*)D)->unk0C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, D, 0x10);
    ((__m128*)D->data)[(((Struct_140b8c300_D*)D)->unk08)++] = commandVector;

    Struct_140b8c300_B* H = (Struct_140b8c300_B*)self->unk08;
    H->unk04 += 0x30;
    ++H->unk08;
    H->unk0C += 2;
    return unk18;
}
