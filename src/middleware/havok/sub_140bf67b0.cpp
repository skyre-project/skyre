// name: hkaDefaultAnimationControlMapperData::~hkaDefaultAnimationControlMapperData  // src: LE_MAP (??1hkaDefaultAnimationControlMapperData@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkaDefaultAnimationControlMapperData)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkaDefaultAnimationControlMapperData.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a09eb0[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140bf67b0(hkaDefaultAnimationControlMapperData* self) {
    int capacityAndFlags, storageFlags, srcFlags;
    *(void**)self = hkaDefaultAnimationControlMapperData_vftable;
    hkReferencedObject_RemoveReference((RefObj*)self->mapper);
    capacityAndFlags = self->dstTrackToBoneIndices.capacityAndFlags;
    self->dstTrackToBoneIndices.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->dstTrackToBoneIndices.data, 2 * ((unsigned)capacityAndFlags & 0x3FFFFFFFu));
    self->dstTrackToBoneIndices.data = 0;
    self->dstTrackToBoneIndices.capacityAndFlags = 0x80000000;
    storageFlags = self->dstBoneToTrackIndices.capacityAndFlags;
    self->dstBoneToTrackIndices.size = 0;
    if (storageFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->dstBoneToTrackIndices.data, 2 * ((unsigned)storageFlags & 0x3FFFFFFFu));
    self->dstBoneToTrackIndices.data = 0;
    self->dstBoneToTrackIndices.capacityAndFlags = 0x80000000;
    srcFlags = self->srcBoneToTrackIndices.capacityAndFlags;
    self->srcBoneToTrackIndices.size = 0;
    if (srcFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->srcBoneToTrackIndices.data, 2 * ((unsigned)srcFlags & 0x3FFFFFFFu));
    self->srcBoneToTrackIndices.data = 0;
    self->srcBoneToTrackIndices.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
