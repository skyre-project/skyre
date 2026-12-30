// name: hkpConstraintConstructionKit::setConeLimit  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 18 with axis and the cosine of the angle)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b8bdc0: append opcode 0x12, a2, and a cos-based vec4 to builder arrays; returns old count
#include <intrin.h>
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140b8bdc0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8bdc0_v8 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    int unk18;                          // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_140b8bdc0_v8) == 0x20, "Struct_140b8bdc0_v8 layout");
}

namespace {
// Struct_140b8bdc0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8bdc0_v9 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140b8bdc0_v9) == 0xC, "Struct_140b8bdc0_v9 layout");
}

namespace {
// Struct_140b8bdc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8bdc0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140b8bdc0_a1) == 0x10, "Struct_140b8bdc0_a1 layout");
}

namespace {
// Struct_140b8bdc0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8bdc0_v3 {
    unsigned char _pad_0[0x18];
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* unk20;                        // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_140b8bdc0_v3) == 0x30, "Struct_140b8bdc0_v3 layout");
}

struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" float crt_cosf(float);  // 1415a98e8
extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419f6530[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140b8bdc0(Struct_140b8bdc0_a1* self, unsigned char angularBasisAxisIndex, float angle) {
    Struct_140b8bdc0_v3* unk08 = (Struct_140b8bdc0_v3*)self->unk08;
    if (unk08->unk28 == (unk08->unk2C & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unk08->unk20, 4);
    *((int*)(unk08->unk20) + unk08->unk28) = 0x12;
    (unk08->unk28)++;

    Struct_140b8bdc0_v3* commandScheme = (Struct_140b8bdc0_v3*)self->unk08;
    if (commandScheme->unk28 == (commandScheme->unk2C & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&commandScheme->unk20, 4);
    *((int*)(commandScheme->unk20) + commandScheme->unk28) = angularBasisAxisIndex;
    (commandScheme->unk28)++;

    float c = crt_cosf(angle);
    __m128 cosVec = _mm_set_ss(c);
    Struct_140b8bdc0_v8* dataScheme = (Struct_140b8bdc0_v8*)self->unk08;
    Struct_140b8bdc0_v9* unk10 = (Struct_140b8bdc0_v9*)&dataScheme->unk10;
    __m128 limitVector = _mm_unpacklo_ps(_mm_unpacklo_ps(cosVec, _mm_setzero_ps()),
                                         *(__m128*)DAT_1419f6530);
    int unk18 = dataScheme->unk18;
    if (unk18 == (dataScheme->unk1C & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)unk10, 0x10);
    *ARRAY_ELEMENT(__m128, (*(char**)unk10), (unk10->unk08)) = limitVector;
    (unk10->unk08)++;

    int* schemeInfo = (int*)self->unk08;
    schemeInfo[1] += 0x30;
    ++schemeInfo[2];
    ++schemeInfo[3];
    return unk18;
}
