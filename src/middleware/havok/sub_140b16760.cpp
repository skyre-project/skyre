// name: hkbKeyframeBonesModifier::setKeyframedBone  // src: FO4_PDB (hkbKeyframeBonesModifier::setKeyframedBone, vtref sim 0.76)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbBoneIndexArray.h"
#include "types/hkbKeyframeBonesModifier.h"
#include <windows.h>
#include "global_names.h"  // global names


namespace {
// Struct_140b16760_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b16760_v7 {
    unsigned char _pad_0[0x30];
    void* boneIndices;                        // 30  src: GUESS (medium)
    int index;                          // 38  src: GUESS (low)
    unsigned int capacityAndFlags;                 // 3C  src: GUESS (medium)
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

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b16760(hkbKeyframeBonesModifier* self, unsigned short boneIndex /* src: GUESS (high) */) {
    if (self->keyframedBonesList == nullptr) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* alloc = tls->heap;
        hkbBoneIndexArray* newList = (hkbBoneIndexArray*)alloc->blockAlloc(0x40);
        *(unsigned int*)&newList->memSizeAndFlags = 0x1FFFF;
        newList->variableBindingSet = 0;
        newList->cachedBindables.data = 0;
        newList->cachedBindables.size = 0;
        newList->cachedBindables.capacityAndFlags = 0x80000000;
        newList->areBindablesCached = 0;
        *(char**)newList = hkbBoneIndexArray_vftable;
        newList->boneIndices.data = 0;
        newList->boneIndices.size = 0;
        newList->boneIndices.capacityAndFlags = 0x80000000;
        char* oldList = (char*)self->keyframedBonesList;
        if (oldList && oldList != (char*)newList)
            hkReferencedObject_RemoveReference((RefObj*)oldList);
        self->keyframedBonesList = newList;
    }
    Struct_140b16760_v7* list = (Struct_140b16760_v7*)self->keyframedBonesList;
    if ((unsigned int)list->index == (list->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&list->boneIndices, 2);
    char* result = (char*)list->boneIndices;
    int idx = list->index;
    ((unsigned short*)result)[idx] = boneIndex;
    ++list->index;
    return result;
}
