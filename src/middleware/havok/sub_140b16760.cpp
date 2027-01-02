// name: hkbKeyframeBonesModifier::setKeyframedBone  // src: FO4_PDB (hkbKeyframeBonesModifier::setKeyframedBone, vtref sim 0.76)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbBoneIndexArray.h"
#include "types/hkbKeyframeBonesModifier.h"
#include <windows.h>
#include "global_names.h"  // global names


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
    hkbBoneIndexArray* list = self->keyframedBonesList;
    if ((unsigned int)list->boneIndices.size == (list->boneIndices.capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&list->boneIndices.data, 2);
    char* result = (char*)list->boneIndices.data;
    int idx = list->boneIndices.size;
    ((unsigned short*)result)[idx] = boneIndex;
    ++list->boneIndices.size;
    return result;
}
