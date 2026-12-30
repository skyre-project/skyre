// name: hkpConstraintConstructionKit::setLinearFriction  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 21 with axis and the largest impulse)
// Appends 0x15, a2 and an unpacked float4 to two growable arrays; bumps owner counters; returns old count.
#include <intrin.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140b8c410_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8c410_b {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8c410_b) == 0xC, "Struct_140b8c410_b layout");
}

namespace {
// Struct_140b8c410_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8c410_q {
    unsigned char _pad_0[0x10];
    unsigned char vectors[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int vectorCount;                 // 18  src: GUESS (medium)
    unsigned int vectorCapacity;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8c410_q) == 0x20, "Struct_140b8c410_q layout");
}

namespace {
// Struct_140b8c410_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8c410_a1 {
    unsigned char _pad_0[0x8];
    void* scheme;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8c410_a1) == 0x10, "Struct_140b8c410_a1 layout");
}

namespace {
// Struct_140b8c410_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8c410_p {
    unsigned char _pad_0[0x4];
    int sizeInBytes;                          // 04  src: GUESS (medium)
    int rowCount;                          // 08  src: GUESS (low)
    int elementCount;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int vectorCount;                 // 18  src: GUESS (medium)
    unsigned int vectorCapacity;                 // 1C  src: GUESS (medium)
    void* commands;                        // 20  src: GUESS (medium)
    int commandCount;                          // 28  src: GUESS (medium)
    int commandCapacity;                          // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8c410_p) == 0x30, "Struct_140b8c410_p layout");
}

struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140b8c410(Struct_140b8c410_a1* self /* src: GUESS (medium) */, unsigned char axisIdx /* src: GUESS (medium) */, double angleIn /* src: GUESS (medium) */) {
    Struct_140b8c410_p* p = (Struct_140b8c410_p*)self->scheme;
    if (p->commandCount == (p->commandCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&p->commands, 4);
    ((int*)p->commands)[(p->commandCount)++] = 0x15;

    p = (Struct_140b8c410_p*)self->scheme;
    if (p->commandCount == (p->commandCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&p->commands, 4);
    __m128 angleVec = _mm_unpacklo_ps(_mm_unpacklo_ps(_mm_castpd_ps(_mm_set_sd(angleIn)), _mm_setzero_ps()), _mm_setzero_ps());
    ((int*)p->commands)[(p->commandCount)++] = axisIdx;

    Struct_140b8c410_q* q = (Struct_140b8c410_q*)self->scheme;
    Struct_140b8c410_b* b = (Struct_140b8c410_b*)&q->vectors;
    unsigned int r = q->vectorCount;
    if (r == (q->vectorCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)b, 16);
    *ARRAY_ELEMENT(__m128, (*(char**)b), (b->count)++) = angleVec;

    Struct_140b8c410_p* s = (Struct_140b8c410_p*)self->scheme;
    s->sizeInBytes += 0x40;
    ++s->rowCount;
    s->elementCount += 2;
    return r;
}
