// name: hkaAnimationBinding::~hkaAnimationBinding_Base  // src: GUESS (confidence: high) (destructor body: called only by hkaAnimationBinding::~hkaAnimationBinding; releases its counted members, frees its arrays, destroys its strings and sets the vtable back)
// sub_140bbcf30: release two owned buffers via allocator vtable, reset fields, destroy sub-object, set hkBaseObject vftable
#include "types/hkaAnimation.h"
#include "types/hkaAnimationBinding.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

struct RefObj;

extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0

extern "C" void** sub_140bbcf30(hkaAnimationBinding* binding /* src: GUESS (high) */) {
    hkaAnimationBinding* const self_ = binding;
    hkaAnimationBinding* self = binding;
    unsigned int n = self_->floatTrackToFloatSlotIndices.capacityAndFlags;
    self_->floatTrackToFloatSlotIndices.size = 0;
    if ((int)n >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self_->floatTrackToFloatSlotIndices.data, 2 * (n & 0x3fffffffu));
    }
    self_->floatTrackToFloatSlotIndices.data = 0;
    self_->floatTrackToFloatSlotIndices.capacityAndFlags = 0x80000000u;
    unsigned int m = self_->transformTrackToBoneIndices.capacityAndFlags;
    self_->transformTrackToBoneIndices.size = 0;
    if ((int)m >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self_->transformTrackToBoneIndices.data, 2 * (m & 0x3fffffffu));
    }
    self_->transformTrackToBoneIndices.data = 0;
    self_->transformTrackToBoneIndices.capacityAndFlags = 0x80000000u;
    hkaAnimation* v7 = self_->animation;
    if (v7)
        hkReferencedObject_RemoveReference((RefObj*)v7);
    self_->animation = nullptr;
    hkStringPtr_dtor(&self->originalSkeletonName._data);
    (*(char**)self) = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
