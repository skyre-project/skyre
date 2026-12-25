// name: hkpConstraintConstructionKit::setLinearMotor  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 15 with axis and motor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b8c1a0: push 0xF and a2 into int array, push packed float + a3 into 16-byte array, push a3 into qword array, bump header counters; returns old +0x18 count.
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b8c1a0_a1_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b8c1a0_a1::unk08; class not known)
struct Struct_140b8c1a0_a1_unk08 {
    unsigned char _pad_0[0x18];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x2C];
    int unk48;  // 48
};
static_assert(sizeof(Struct_140b8c1a0_a1_unk08) == 0x4C, "Struct_140b8c1a0_a1_unk08 layout");
}

namespace {
// Struct_140b8c1a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8c1a0_a1 {
    unsigned char _pad_0[0x8];
    Struct_140b8c1a0_a1_unk08* unk08;  // 08
};
static_assert(sizeof(Struct_140b8c1a0_a1) == 0x10, "Struct_140b8c1a0_a1 layout");
}

namespace {
// Struct_140b8c1a0_rbx_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b8c1a0_rbx::unk20; class not known)
struct Struct_140b8c1a0_rbx_unk20 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_140b8c1a0_rbx_unk20) == 0x8, "Struct_140b8c1a0_rbx_unk20 layout");
}

namespace {
// Struct_140b8c1a0_rbx_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b8c1a0_rbx::unk10; class not known)
struct Struct_140b8c1a0_rbx_unk10 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8c1a0_rbx_unk10) == 0x18, "Struct_140b8c1a0_rbx_unk10 layout");
}

namespace {
// Struct_140b8c1a0_rbx_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b8c1a0_rbx::unk40; class not known)
struct Struct_140b8c1a0_rbx_unk40 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b8c1a0_rbx_unk40) == 0x10, "Struct_140b8c1a0_rbx_unk40 layout");
}

namespace {
// Struct_140b8c1a0_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8c1a0_rbx {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    Struct_140b8c1a0_rbx_unk10* unk10;  // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    Struct_140b8c1a0_rbx_unk20* unk20;  // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
    unsigned char _pad_30[0x10];
    Struct_140b8c1a0_rbx_unk40* unk40;  // 40
    int unk48;                          // 48
    int unk4C;                          // 4C
};
static_assert(sizeof(Struct_140b8c1a0_rbx) == 0x50, "Struct_140b8c1a0_rbx layout");
}

struct ArrData;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" unsigned int sub_140b8c1a0(Struct_140b8c1a0_a1* self, unsigned char angularBasisAxisIndex, char* motor) {
    Struct_140b8c1a0_rbx* rbx = (Struct_140b8c1a0_rbx*)self->unk08;
    if (rbx->unk28 == (rbx->unk2C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&rbx->unk20, 4);
    ((unsigned int*)rbx->unk20)[(rbx->unk28)++] = 0xf;

    rbx = (Struct_140b8c1a0_rbx*)self->unk08;
    if (rbx->unk28 == (rbx->unk2C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&rbx->unk20, 4);
    ((unsigned int*)rbx->unk20)[(rbx->unk28)++] = angularBasisAxisIndex;

    unsigned int unk18 = self->unk08->unk18;
    __m128 zero = _mm_setzero_ps();
    __m128 commandVector = _mm_unpacklo_ps(
        _mm_unpacklo_ps(_mm_cvtepi32_ps(_mm_cvtsi32_si128(self->unk08->unk48)), zero),
        zero);
    hkReferencedObject_AddReference(motor);

    rbx = (Struct_140b8c1a0_rbx*)self->unk08;
    if (rbx->unk18 == (rbx->unk1C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&rbx->unk10, 0x10);
    ((__m128*)rbx->unk10)[(rbx->unk18)++] = commandVector;

    rbx = (Struct_140b8c1a0_rbx*)self->unk08;
    if (rbx->unk48 == (rbx->unk4C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&rbx->unk40, 8);
    ((char**)rbx->unk40)[(rbx->unk48)++] = motor;

    Struct_140b8c1a0_rbx* p = (Struct_140b8c1a0_rbx*)self->unk08;
    p->unk04 += 0x50;
    ++p->unk08;
    p->unk0C += 3;
    return unk18;
}
