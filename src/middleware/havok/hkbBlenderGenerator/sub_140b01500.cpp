// name: hkbBlenderGenerator::hkbBlenderGenerator  // src: LE_MAP (??0hkbBlenderGenerator@@IAE@ABV0@@Z, matched by the vtables it references: hkbBlenderGenerator)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbBlenderGeneratorChild.h"
#include "types/hkbBlenderGenerator.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b01500_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b01500_src {
    unsigned char _pad_0[0x48];
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned short unk58;               // 58
    unsigned short unk5A;               // 5A
    unsigned char unk5C;                // 5C
    unsigned char _pad_5D[0x3];
    void* unk60;                        // 60
    int unk68;                          // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140b01500_src) == 0x70, "Struct_140b01500_src layout");
}
struct ArrData;
extern "C" char DAT_1419de110[];
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkbNode_ctor(void** self, char* src);  // 140adbd30
extern "C" hkbBlenderGeneratorChild* hkbBlenderGeneratorChild_ctor(hkbBlenderGeneratorChild* obj, void* elem);  // 140b01230
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140b01500(hkbBlenderGenerator* dest /* src: GUESS (medium) */, hkbBlenderGenerator* blender /* name src: FO4_PDB */) {
    hkbBlenderGenerator* self = dest;
    hkbBlenderGenerator* src = blender;
    long long i;
    long long count;
    hkbNode_ctor((void**)dest, (char*)blender);
    i = 0;
    *(void**)self = hkbBlenderGenerator_vftable;
    self->referencePoseWeightThreshold = src->referencePoseWeightThreshold;
    self->blendParameter = src->blendParameter;
    self->minCyclicBlendParameter = src->minCyclicBlendParameter;
    self->maxCyclicBlendParameter = src->maxCyclicBlendParameter;
    self->indexOfSyncMasterChild = (unsigned short)src->indexOfSyncMasterChild;
    self->flags = (unsigned short)src->flags;
    *(unsigned char*)&self->subtractLastChild = src->subtractLastChild;
    self->children.data = 0;
    self->children.size = 0;
    self->children.capacityAndFlags = 0x80000000u;
    self->childrenInternalStates.data = 0;
    self->childrenInternalStates.size = 0;
    self->childrenInternalStates.capacityAndFlags = 0x80000000u;
    self->sortedChildren.data = 0;
    self->sortedChildren.size = 0;
    self->sortedChildren.capacityAndFlags = 0x80000000u;
    *(void**)&self->endIntervalWeight = 0;
    *(int*)&self->beginIntervalIndex = 0;
    *(unsigned short*)&self->initSync = 0;
    count = src->children.size;
    if ((int)((unsigned int)self->children.capacityAndFlags & 0x3FFFFFFF) < (int)count)
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->children, count, 8);
    if (count > 0) {
        do {
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            hkMemoryAllocator* mm = tls->heap;
            hkbBlenderGeneratorChild* childBlock = (hkbBlenderGeneratorChild*)mm->blockAlloc(0x50u);
            hkbBlenderGeneratorChild* childObj;
            childBlock->memSizeAndFlags = 0x50;
            childObj = hkbBlenderGeneratorChild_ctor(childBlock, ((void**)src->children.data)[i]);
            if (self->children.size == (int)((unsigned int)self->children.capacityAndFlags & 0x3FFFFFFF))
                hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->children, 8);
            i++;
            ((void**)self->children.data)[self->children.size] = childObj;
            (self->children.size)++;
        } while (i < count);
    }
    return dest;
}
