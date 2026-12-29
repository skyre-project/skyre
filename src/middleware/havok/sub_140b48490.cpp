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
    unsigned char unk30[0x10];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk40[0x10];          // 40  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b48490_a2_2) == 0x68, "Struct_140b48490_a2_2 layout");
}

namespace {
// Struct_140b48490_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b48490_a2 {
    Struct_140b48490_unk00* unk00;  // 00
    unsigned char _pad_8[0x18];
    int unk20;                          // 20
    int unk24;                          // 24
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140b48490_a2) == 0x30, "Struct_140b48490_a2 layout");
}

struct ArrData;

extern "C" char DAT_1420bce08[];
extern "C" char DAT_1419eabc0[];
extern "C" float DAT_1418350a8;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" void* sub_140b48490(hkpCompressedSampledHeightFieldShape* self, Struct_140b48490_a2* src) {
    hkpCompressedSampledHeightFieldShape* a1 = self;
    Struct_140b48490_a2* a2 = src;
    unsigned char flag;
    *(int*)&a1->memSizeAndFlags = 0x1FFFF;
    *(void**)a1 = hkpCompressedSampledHeightFieldShape_vftable;
    a1->userData = 0;
    a1->type = 0xD;
    a1->storage.data = nullptr;
    a1->storage.size = 0;
    a1->storage.capacityAndFlags = 0x80000000u;
    a1->heightfieldType = 1;
    a1->xRes = a2->unk20;
    a1->zRes = a2->unk24;
    (*(void (**)(void*, unsigned char*))(a2->unk00)->unk70)(a2, &flag);
    int v4 = a1->zRes * a1->xRes;
    *(unsigned char*)&a1->triangleFlip = flag;
    *(int*)&a1->heightCenter = a2->unk28;
    (*(__m128*)&a1->intToFloatScale.x) = *(__m128*)((Struct_140b48490_a2_2*)a2)->unk30;
    (*(__m128*)&a1->floatToIntScale.x) = *(__m128*)((Struct_140b48490_a2_2*)a2)->unk40;
    (*(__m128*)&a1->floatToIntOffsetFloorCorrected.x) = *(__m128*)((Struct_140b48490_a2_2*)a2)->unk50;
    (*(__m128*)&a1->extents.x) = *(__m128*)((Struct_140b48490_a2_2*)a2)->unk60;
    int eax = a1->storage.capacityAndFlags & 0x3FFFFFFF;
    if (eax < v4) {
        int v6 = 2 * eax;
        int v7 = v4;
        if (v4 < v6)
            v7 = v6;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&a1->storage, v7, 2);
    }
    unsigned bmax = 0x7F7FFFEEu;
    unsigned bmin = 0xFF7FFFEEu;
    float v8 = *(float*)&bmax;
    float v10 = *(float*)&bmin;
    int v9 = 0;
    a1->storage.size = v4;
    for (; v9 < a1->zRes; ++v9) {
        for (int i = 0; i < a1->xRes;) {
            float x = (*(float (**)(void*, int, int))(a2->unk00)->unk68)(a2, i, v9);
            ++i;
            v8 = x < v8 ? x : v8;
            v10 = x > v10 ? x : v10;
        }
    }
    a1->offset = v8;
    a1->scale = (v10 - v8) * kFloat_1p525902em5;
    int v13 = 0;
    for (; v13 < a1->zRes; ++v13) {
        for (int j = 0; j < a1->xRes;) {
            float x = (*(float (**)(void*, int, int))(a2->unk00)->unk68)(a2, j, v13);
            int idx = a1->xRes * v13 + j;
            ++j;
            float q = (x - a1->offset) / a1->scale;
            ((short*)a1->storage.data)[(long long)idx] = (short)(long long)q;
        }
    }
    return self;
}
