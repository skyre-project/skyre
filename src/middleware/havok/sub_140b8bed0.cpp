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
    unsigned char vectors[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int vectorCount;                 // 18  src: GUESS (medium)
    unsigned int vectorCapacity;                 // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8bed0_v14) == 0x20, "Struct_140b8bed0_v14 layout");
}

namespace {
// Struct_140b8bed0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8bed0_v15 {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8bed0_v15) == 0xC, "Struct_140b8bed0_v15 layout");
}

namespace {
// Struct_140b8bed0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8bed0_a1 {
    unsigned char _pad_0[0x8];
    void* scheme;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b8bed0_a1) == 0x10, "Struct_140b8bed0_a1 layout");
}

namespace {
// Struct_140b8bed0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b8bed0_v10 {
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
static_assert(sizeof(Struct_140b8bed0_v10) == 0x30, "Struct_140b8bed0_v10 layout");
}

struct ArrData;
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" float crt_sinf(float);  // 1415a98ee
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140b8bed0(Struct_140b8bed0_a1* self, unsigned char angularBasisAxisIndexTwist, unsigned char angularBasisAxisIndexPlane, float value /* src: GUESS (low) */, float X) {
    Struct_140b8bed0_v10* unk08 = (Struct_140b8bed0_v10*)self->scheme;
    if (unk08->commandCount == (unk08->commandCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unk08->commands, 4);
    ((int*)unk08->commands)[(unk08->commandCount)++] = 0x13;

    Struct_140b8bed0_v10* scheme = (Struct_140b8bed0_v10*)self->scheme;
    if (scheme->commandCount == (scheme->commandCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&scheme->commands, 4);
    ((int*)scheme->commands)[(scheme->commandCount)++] = angularBasisAxisIndexTwist;

    Struct_140b8bed0_v10* reloadedScheme = (Struct_140b8bed0_v10*)self->scheme;
    if (reloadedScheme->commandCount == (reloadedScheme->commandCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&reloadedScheme->commands, 4);
    ((int*)reloadedScheme->commands)[(reloadedScheme->commandCount)++] = angularBasisAxisIndexPlane;

    float s4 = crt_sinf(value);
    float sX = crt_sinf(X);
    __m128 sinVec = _mm_set_ss(s4);
    __m128 maximumAngle = _mm_set_ss(sX);
    __m128 limitVector = _mm_unpacklo_ps(_mm_unpacklo_ps(sinVec, _mm_setzero_ps()),
                                         _mm_unpacklo_ps(maximumAngle, _mm_setzero_ps()));

    Struct_140b8bed0_v14* commandScheme = (Struct_140b8bed0_v14*)self->scheme;
    Struct_140b8bed0_v15* unk10 = (Struct_140b8bed0_v15*)&commandScheme->vectors;
    unsigned int unk18 = commandScheme->vectorCount;
    if (unk18 == (commandScheme->vectorCapacity & 0x3fffffff))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)unk10, 0x10);
    ((__m128*)(*(char**)unk10))[(unk10->count)++] = limitVector;

    Struct_140b8bed0_v10* schemeInfo = (Struct_140b8bed0_v10*)self->scheme;
    schemeInfo->sizeInBytes += 0x30;
    ++schemeInfo->rowCount;
    ++schemeInfo->elementCount;
    return unk18;
}
