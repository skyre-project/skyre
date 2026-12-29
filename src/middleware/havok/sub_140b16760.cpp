// name: hkbKeyframeBonesModifier::setKeyframedBone  // src: FO4_PDB (hkbKeyframeBonesModifier::setKeyframedBone, vtref sim 0.76)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbBoneIndexArray.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b16760_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbKeyframeBonesModifier at the same offsets
struct Struct_140b16760_self {
    unsigned char _pad_0[0x60];
    void* keyframedBonesList;  // 60
};
static_assert(sizeof(Struct_140b16760_self) == 0x68, "Struct_140b16760_self layout");
}

namespace {
// Struct_140b16760_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b16760_v7 {
    unsigned char _pad_0[0x30];
    void* unk30;                        // 30
    int unk38;                          // 38
    unsigned int unk3C;                 // 3C
};
static_assert(sizeof(Struct_140b16760_v7) == 0x40, "Struct_140b16760_v7 layout");
}

struct RefObj;
struct ArrData;

extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1419dd8f8[];
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140b16760(Struct_140b16760_self* self, unsigned short a2) {
    if (self->keyframedBonesList == nullptr) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = tls->heap;
        hkbBoneIndexArray* v5 = (hkbBoneIndexArray*)alloc->blockAlloc(0x40);
        *(unsigned int*)&v5->memSizeAndFlags = 0x1FFFF;
        v5->variableBindingSet = 0;
        v5->cachedBindables.data = 0;
        v5->cachedBindables.size = 0;
        v5->cachedBindables.capacityAndFlags = 0x80000000;
        v5->areBindablesCached = 0;
        *(char**)v5 = hkbBoneIndexArray_vftable;
        v5->boneIndices.data = 0;
        v5->boneIndices.size = 0;
        v5->boneIndices.capacityAndFlags = 0x80000000;
        char* v6 = (char*)self->keyframedBonesList;
        if (v6 && v6 != (char*)v5)
            hkReferencedObject_RemoveReference((RefObj*)v6);
        self->keyframedBonesList = v5;
    }
    Struct_140b16760_v7* v7 = (Struct_140b16760_v7*)self->keyframedBonesList;
    if ((unsigned int)v7->unk38 == (v7->unk3C & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&v7->unk30, 2);
    char* result = (char*)v7->unk30;
    int idx = v7->unk38;
    ((unsigned short*)result)[idx] = a2;
    ++v7->unk38;
    return result;
}
