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
    Struct_140b8c1a0_a1_unk08* scheme;  // 08  src: GUESS (medium)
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
    int sizeInBytes;                          // 04  src: GUESS (medium)
    int rowCount;                          // 08  src: GUESS (low)
    int elementCount;                          // 0C  src: GUESS (low)
    Struct_140b8c1a0_rbx_unk10* vectors;  // 10  src: GUESS (medium)
    int vectorCount;                          // 18  src: GUESS (medium)
    int vectorCapacity;                          // 1C  src: GUESS (medium)
    Struct_140b8c1a0_rbx_unk20* commands;  // 20  src: GUESS (medium)
    int commandCount;                          // 28  src: GUESS (medium)
    int commandCapacity;                          // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    Struct_140b8c1a0_rbx_unk40* motors;  // 40  src: GUESS (medium)
    int motorCount;                          // 48  src: GUESS (medium)
    int motorCapacity;                          // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8c1a0_rbx) == 0x50, "Struct_140b8c1a0_rbx layout");
}

struct ArrData;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

extern "C" unsigned int sub_140b8c1a0(Struct_140b8c1a0_a1* self, unsigned char angularBasisAxisIndex, char* motor) {
    Struct_140b8c1a0_rbx* rbx = (Struct_140b8c1a0_rbx*)self->scheme;
    if (rbx->commandCount == (rbx->commandCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&rbx->commands, 4);
    ((unsigned int*)rbx->commands)[(rbx->commandCount)++] = 0xf;

    rbx = (Struct_140b8c1a0_rbx*)self->scheme;
    if (rbx->commandCount == (rbx->commandCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&rbx->commands, 4);
    ((unsigned int*)rbx->commands)[(rbx->commandCount)++] = angularBasisAxisIndex;

    unsigned int unk18 = self->scheme->unk18;
    __m128 zero = _mm_setzero_ps();
    __m128 commandVector = _mm_unpacklo_ps(
        _mm_unpacklo_ps(_mm_cvtepi32_ps(_mm_cvtsi32_si128(self->scheme->unk48)), zero),
        zero);
    hkReferencedObject_AddReference(motor);

    rbx = (Struct_140b8c1a0_rbx*)self->scheme;
    if (rbx->vectorCount == (rbx->vectorCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&rbx->vectors, 0x10);
    ((__m128*)rbx->vectors)[(rbx->vectorCount)++] = commandVector;

    rbx = (Struct_140b8c1a0_rbx*)self->scheme;
    if (rbx->motorCount == (rbx->motorCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&rbx->motors, 8);
    ((char**)rbx->motors)[(rbx->motorCount)++] = motor;

    Struct_140b8c1a0_rbx* p = (Struct_140b8c1a0_rbx*)self->scheme;
    p->sizeInBytes += 0x50;
    ++p->rowCount;
    p->elementCount += 3;
    return unk18;
}
