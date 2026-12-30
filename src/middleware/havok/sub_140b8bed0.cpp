// name: hkpConstraintConstructionKit::setTwistLimit  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command with two axes, minimum and maximum)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <math.h>
// sub_140b8bed0: pushes 0x13, a2, a3 into int array; sin(a4), sin(X) packed into float4 array; bumps counters
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b8bed0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8bed0_v14 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_140b8bed0_v14) == 0x20, "Struct_140b8bed0_v14 layout");
}

namespace {
// Struct_140b8bed0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8bed0_v15 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140b8bed0_v15) == 0xC, "Struct_140b8bed0_v15 layout");
}

namespace {
// Struct_140b8bed0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8bed0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140b8bed0_a1) == 0x10, "Struct_140b8bed0_a1 layout");
}

namespace {
// Struct_140b8bed0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8bed0_v10 {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char _pad_10[0x8];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    void* unk20;                        // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_140b8bed0_v10) == 0x30, "Struct_140b8bed0_v10 layout");
}

struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" float crt_sinf(float);  // 1415a98ee
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140b8bed0(Struct_140b8bed0_a1* self, unsigned char angularBasisAxisIndexTwist, unsigned char angularBasisAxisIndexPlane, float value /* src: GUESS (low) */, float X) {
    Struct_140b8bed0_v10* unk08 = (Struct_140b8bed0_v10*)self->unk08;
    if (unk08->unk28 == (unk08->unk2C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unk08->unk20, 4);
    ((int*)unk08->unk20)[(unk08->unk28)++] = 0x13;

    Struct_140b8bed0_v10* scheme = (Struct_140b8bed0_v10*)self->unk08;
    if (scheme->unk28 == (scheme->unk2C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&scheme->unk20, 4);
    ((int*)scheme->unk20)[(scheme->unk28)++] = angularBasisAxisIndexTwist;

    Struct_140b8bed0_v10* reloadedScheme = (Struct_140b8bed0_v10*)self->unk08;
    if (reloadedScheme->unk28 == (reloadedScheme->unk2C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&reloadedScheme->unk20, 4);
    ((int*)reloadedScheme->unk20)[(reloadedScheme->unk28)++] = angularBasisAxisIndexPlane;

    float s4 = crt_sinf(value);
    float sX = crt_sinf(X);
    __m128 sinVec = _mm_set_ss(s4);
    __m128 maximumAngle = _mm_set_ss(sX);
    __m128 limitVector = _mm_unpacklo_ps(_mm_unpacklo_ps(sinVec, _mm_setzero_ps()),
                                         _mm_unpacklo_ps(maximumAngle, _mm_setzero_ps()));

    Struct_140b8bed0_v14* commandScheme = (Struct_140b8bed0_v14*)self->unk08;
    Struct_140b8bed0_v15* unk10 = (Struct_140b8bed0_v15*)&commandScheme->unk10;
    unsigned int unk18 = commandScheme->unk18;
    if (unk18 == (commandScheme->unk1C & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)unk10, 0x10);
    ((__m128*)(*(char**)unk10))[(unk10->unk08)++] = limitVector;

    Struct_140b8bed0_v10* schemeInfo = (Struct_140b8bed0_v10*)self->unk08;
    schemeInfo->unk04 += 0x30;
    ++schemeInfo->unk08;
    ++schemeInfo->unk0C;
    return unk18;
}
