// name: hkaAnimationPreviewColorContainer::~hkaAnimationPreviewColorContainer  // src: LE_MAP (??1hkaAnimationPreviewColorContainer@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkaAnimationPreviewColorContainer)
#include "types/hkaAnimationPreviewColorContainer.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a0bd88[];
extern "C" char DAT_141820b98[];
extern "C" char DAT_1420bce08[];

extern "C" void** sub_140c50af0(hkaAnimationPreviewColorContainer* self) {
    *(void***)self = (void**)hkaAnimationPreviewColorContainer_vftable;
    int capacityAndFlags = self->previewColor.capacityAndFlags;
    self->previewColor.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->previewColor.data, ((unsigned)capacityAndFlags & 0x3fffffffu) << 2);
    self->previewColor.data = 0;
    self->previewColor.capacityAndFlags = 0x80000000;
    *(void***)self = (void**)hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
