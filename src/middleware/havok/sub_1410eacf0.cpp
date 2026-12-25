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
    unsigned char unk45;  // 45
    unsigned char _pad_46[0x2];
    void* unk48;                        // 48
    int unk50;                          // 50
    int unk54;                          // 54
    void* unk58;                        // 58
    int unk60;                          // 60
    int unk64;                          // 64
    void* unk68;                        // 68
    int unk70;                          // 70
    int unk74;                          // 74
};
static_assert(sizeof(Struct_1410eacf0_v3) == 0x78, "Struct_1410eacf0_v3 layout");
}

struct ArrData;
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

extern "C" void* sub_1410eacf0(hkpCompressedMeshShapeBuilder* self, hkpCompressedMeshShape__Chunk* chunk, int material) {
    Struct_1410eacf0_v3* unkF8 = (Struct_1410eacf0_v3*)(char*)self->unkF8;
    unsigned char tag = unkF8->unk45;
    void* result = (void*)(uintptr_t)tag;
    switch (tag) {
    case 4:
        if (unkF8->unk50 == (unkF8->unk54 & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unkF8->unk48, 4);
        result = unkF8->unk48;
        ((int*)result)[(unkF8->unk50)++] = material;
        break;
    case 3:
        if (unkF8->unk60 == (unkF8->unk64 & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unkF8->unk58, 2);
        result = unkF8->unk58;
        ((short*)result)[(unkF8->unk60)++] = material;
        break;
    case 2:
        if (unkF8->unk70 == (unkF8->unk74 & 0x3fffffff))
            hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&unkF8->unk68, 1);
        result = (char*)unkF8->unk68 + unkF8->unk70;
        *(char*)result = material;
        ++unkF8->unk70;
        break;
    default:
        if ((int)chunk->materialInfo == -1 && tag == 1)
            chunk->materialInfo = material;
        break;
    }
    return result;
}
