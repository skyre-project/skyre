// name: hkbCharacterSteppedInfo::~hkbCharacterSteppedInfo_Base  // src: GUESS (confidence: high) (destructor body: called only by hkbCharacterSteppedInfo::~hkbCharacterSteppedInfo; frees its arrays and ends in the base class's part)
#include "types/Struct_140b1ecb0.h"
#include "types/hkbCharacterSteppedInfo.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Struct_140b1ecb0* sub_1410d1520(hkbCharacterSteppedInfo* self) {
    int rigidCapFlags = self->rigidAttachmentTransforms.capacityAndFlags;
    self->rigidAttachmentTransforms.size = 0;
    if (rigidCapFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->rigidAttachmentTransforms.data, 0x30u * ((unsigned)rigidCapFlags & 0x3FFFFFFFu));
    self->rigidAttachmentTransforms.data = 0;
    self->rigidAttachmentTransforms.capacityAndFlags = 0x80000000;
    int poseCapFlags = self->poseModelSpace.capacityAndFlags;
    self->poseModelSpace.size = 0;
    if (poseCapFlags >= 0)
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->poseModelSpace.data, 0x30u * ((unsigned)poseCapFlags & 0x3FFFFFFFu));
    self->poseModelSpace.data = 0;
    self->poseModelSpace.capacityAndFlags = 0x80000000;
    Struct_140b1ecb0* vt = (Struct_140b1ecb0*)hkBaseObject_vftable;
    *(void**)self = vt;
    return vt;
}
