// name: hkpCompressedMeshShapeBuilder::addMaterial  // src: HAVOK_SDK (similar code, object vote 0.835, 3 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCompressedMeshShapeBuilder::addMaterial(hkpCompressedMeshShape::Chunk &,int))
// sub_1410eacf0: dispatch on byte tag at obj->+0xF8+0x45; append a3 to typed growable array (int/short/byte), or set a2->+0x50 once.
#include "types/hkpCompressedMeshShapeBuilder.h"
#include "types/hkpCompressedMeshShape__Chunk.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410eacf0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410eacf0_v3 {
    unsigned char _pad_0[0x45];
    unsigned char materialType;  // 45  src: GUESS (medium)
    unsigned char _pad_46[0x2];
    void* wideMaterials;                        // 48  src: GUESS (medium)
    int wideMaterialCount;                          // 50  src: GUESS (medium)
    int wideMaterialCapacity;                          // 54  src: GUESS (medium)
    void* shortMaterials;                        // 58  src: GUESS (medium)
    int shortMaterialCount;                          // 60  src: GUESS (medium)
    int shortMaterialCapacity;                          // 64  src: GUESS (medium)
    void* byteMaterials;                        // 68  src: GUESS (medium)
    int byteMaterialCount;                          // 70  src: GUESS (medium)
    int byteMaterialCapacity;                          // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410eacf0_v3) == 0x78, "Struct_1410eacf0_v3 layout");
}

struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" void* sub_1410eacf0(hkpCompressedMeshShapeBuilder* self, hkpCompressedMeshShape__Chunk* chunk, int material) {
    Struct_1410eacf0_v3* unkF8 = (Struct_1410eacf0_v3*)(char*)self->meshShape;
    unsigned char tag = unkF8->materialType;
    void* result = (void*)(uintptr_t)tag;
    switch (tag) {
    case 4:
        if (unkF8->wideMaterialCount == (unkF8->wideMaterialCapacity & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unkF8->wideMaterials, 4);
        result = unkF8->wideMaterials;
        ((int*)result)[(unkF8->wideMaterialCount)++] = material;
        break;
    case 3:
        if (unkF8->shortMaterialCount == (unkF8->shortMaterialCapacity & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unkF8->shortMaterials, 2);
        result = unkF8->shortMaterials;
        ((short*)result)[(unkF8->shortMaterialCount)++] = material;
        break;
    case 2:
        if (unkF8->byteMaterialCount == (unkF8->byteMaterialCapacity & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unkF8->byteMaterials, 1);
        result = (char*)unkF8->byteMaterials + unkF8->byteMaterialCount;
        *(char*)result = material;
        ++unkF8->byteMaterialCount;
        break;
    default:
        if ((int)chunk->materialInfo == -1 && tag == 1)
            chunk->materialInfo = material;
        break;
    }
    return result;
}
