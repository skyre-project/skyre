// name: hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333; declared hkpCompressedSampledHeightFieldShape::hkpCompressedSampledHeightFieldShape(hkpSampledHeightFieldShape const *))
// Init compressed sampled heightfield shape from a source sampled heightfield: copy header, grow u16 grid, compute min/max, quantize samples.
#include "types/hkpCompressedSampledHeightFieldShape.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b48490_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b48490_unk00 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b48490_unk00) == 0x78, "Struct_140b48490_unk00 layout");
}

namespace {
// Struct_140b48490_a2_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b48490_a2_2 {
    unsigned char _pad_0[0x30];
    unsigned char intToFloatScale[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char floatToIntScale[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char floatToIntOffset[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char extents[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b48490_a2_2) == 0x68, "Struct_140b48490_a2_2 layout");
}

namespace {
// Struct_140b48490_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b48490_a2 {
    Struct_140b48490_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    int xRes;                          // 20  src: GUESS (medium)
    int zRes;                          // 24  src: GUESS (medium)
    int heightCenter;                          // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140b48490_a2) == 0x30, "Struct_140b48490_a2 layout");
}

struct ArrData;

extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419eabc0[];
extern "C" float DAT_1418350a8;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b48490(hkpCompressedSampledHeightFieldShape* self, Struct_140b48490_a2* src) {
    hkpCompressedSampledHeightFieldShape* heightField = self;
    Struct_140b48490_a2* srcData = src;
    unsigned char flag;
    *(int*)&heightField->memSizeAndFlags = 0x1FFFF;
    *(void**)heightField = hkpCompressedSampledHeightFieldShape_vftable;
    heightField->userData = 0;
    heightField->type = 0xD;
    heightField->storage.data = nullptr;
    heightField->storage.size = 0;
    heightField->storage.capacityAndFlags = 0x80000000u;
    heightField->heightfieldType = 1;
    heightField->xRes = srcData->xRes;
    heightField->zRes = srcData->zRes;
    (*(void (**)(void*, unsigned char*))(srcData->vtbl)->unk70)(srcData, &flag);
    int cellCount = heightField->zRes * heightField->xRes;
    *(unsigned char*)&heightField->triangleFlip = flag;
    *(int*)&heightField->heightCenter = srcData->heightCenter;
    (*(__m128*)&heightField->intToFloatScale.x) = *(__m128*)((Struct_140b48490_a2_2*)srcData)->intToFloatScale;
    (*(__m128*)&heightField->floatToIntScale.x) = *(__m128*)((Struct_140b48490_a2_2*)srcData)->floatToIntScale;
    (*(__m128*)&heightField->floatToIntOffsetFloorCorrected.x) = *(__m128*)((Struct_140b48490_a2_2*)srcData)->floatToIntOffset;
    (*(__m128*)&heightField->extents.x) = *(__m128*)((Struct_140b48490_a2_2*)srcData)->extents;
    int eax = heightField->storage.capacityAndFlags & 0x3FFFFFFF;
    if (eax < cellCount) {
        int doubleCap = 2 * eax;
        int targetCap = cellCount;
        if (cellCount < doubleCap)
            targetCap = doubleCap;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&heightField->storage, targetCap, 2);
    }
    unsigned bmax = 0x7F7FFFEEu;
    unsigned bmin = 0xFF7FFFEEu;
    float minHeight = *(float*)&bmax;
    float maxHeight = *(float*)&bmin;
    int rowIdx = 0;
    heightField->storage.size = cellCount;
    for (; rowIdx < heightField->zRes; ++rowIdx) {
        for (int i = 0; i < heightField->xRes;) {
            float x = (*(float (**)(void*, int, int))(srcData->vtbl)->unk68)(srcData, i, rowIdx);
            ++i;
            minHeight = x < minHeight ? x : minHeight;
            maxHeight = x > maxHeight ? x : maxHeight;
        }
    }
    heightField->offset = minHeight;
    heightField->scale = (maxHeight - minHeight) * kFloat_1p525902em5;
    int encRow = 0;
    for (; encRow < heightField->zRes; ++encRow) {
        for (int j = 0; j < heightField->xRes;) {
            float x = (*(float (**)(void*, int, int))(srcData->vtbl)->unk68)(srcData, j, encRow);
            int idx = heightField->xRes * encRow + j;
            ++j;
            float q = (x - heightField->offset) / heightField->scale;
            ((short*)heightField->storage.data)[(long long)idx] = (short)(long long)q;
        }
    }
    return self;
}
