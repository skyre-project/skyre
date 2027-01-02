// name: hkpStorageSampledHeightFieldShape::hkpStorageSampledHeightFieldShape  // src: LE_MAP (??0hkpStorageSampledHeightFieldShape@@QAE@PBVhkpSampledHeightFieldShape@@@Z, grow rv6 G1)
// hkpStorageSampledHeightFieldShape-style ctor: copy-init from source sampled heightfield and fill sample grid.
#include "types/hkpStorageSampledHeightFieldShape.h"
#include "types/hkpSampledHeightFieldShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b48b90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b48b90_unk00 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b48b90_unk00) == 0x78, "Struct_140b48b90_unk00 layout");
}

struct ArrData;

extern "C" char DAT_1419ead18[];
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b48b90(hkpStorageSampledHeightFieldShape* p, hkpSampledHeightFieldShape* src) {
    hkpStorageSampledHeightFieldShape* self = p;
    hkpSampledHeightFieldShape* s = src;
    *(int*)&self->memSizeAndFlags = 0x1FFFF;
    *(void**)self = hkpStorageSampledHeightFieldShape_vftable;
    *(void**)&self->userData = 0;
    self->type = 0xD;
    self->storage.data = 0;
    self->storage.size = 0;
    self->storage.capacityAndFlags = 0x80000000;
    self->heightfieldType = 0;
    self->xRes = s->xRes;
    self->zRes = s->zRes;
    unsigned char flag;
    (*(void (**)(void*, unsigned char*))((*(Struct_140b48b90_unk00 **)s))->unk70)(s, &flag);
    int cellCount = self->zRes * self->xRes;
    *(char*)&self->triangleFlip = flag;
    *(int*)&self->heightCenter = (*(int*)&s->heightCenter);
    (*(__m128*)&self->intToFloatScale.x) = *(__m128*)&s->intToFloatScale;
    (*(__m128*)&self->floatToIntScale.x) = *(__m128*)&s->floatToIntScale;
    (*(__m128*)&self->floatToIntOffsetFloorCorrected.x) = *(__m128*)&s->floatToIntOffsetFloorCorrected;
    (*(__m128*)&self->extents.x) = *(__m128*)&s->extents;
    int curCap = self->storage.capacityAndFlags & 0x3FFFFFFF;
    if (curCap < cellCount) {
        int doubleCap = 2 * curCap;
        int targetCap = cellCount;
        if (cellCount < doubleCap) targetCap = doubleCap;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->storage, targetCap, 4);
    }
    self->storage.size = cellCount;
    for (int j = 0; j < self->zRes; ++j) {
        for (int i = 0; i < self->xRes; ++i) {
            float v = (*(float (**)(void*, int, int))((*(Struct_140b48b90_unk00 **)s))->unk68)(s, i, j);
            int idx = self->xRes * j + i;
            ((float*)self->storage.data)[idx] = v;
        }
    }
    return p;
}
