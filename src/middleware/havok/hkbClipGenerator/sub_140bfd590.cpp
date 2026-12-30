// name: hkaAnimationControl::setAnimationBinding  // src: HAVOK_SDK (declared in hkaAnimationControl.h; stores the binding and sets all track weights to 0xFF)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bfd590: store src at +0x38; if non-null, grow two byte arrays (+0x18/+0x20 and +0x28/+0x30) to the
// counts held in src->+0x18 (+0x18 / +0x1c) and fill them with 0xFF.
#include "types/hkaAnimationBinding.h"
#include "types/hkaAnimationControl.h"
#include "types/hkaAnimation.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void* alloc, void* arr, int count, int elemSize);  // 140aa36f0
extern "C" void hkString_memSet(void* p, int c, unsigned n);  // 140aa5f90

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bfd590(hkaAnimationControl* self, hkaAnimationBinding* binding) {
    self->binding = binding;
    if (!binding)
        return;
    int minReserve = 0x10;
    if ((self->transformTrackWeights.capacityAndFlags & 0x3fffffff) < 0x10) {
        int doubledTracks = 0x10;
        if (2 * (self->transformTrackWeights.capacityAndFlags & 0x3fffffff) > 0x10)
            doubledTracks = 2 * (self->transformTrackWeights.capacityAndFlags & 0x3fffffff);
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &self->transformTrackWeights, doubledTracks, 1);
    }
    int size = binding->animation->numberOfTransformTracks;
    int capacity = self->transformTrackWeights.capacityAndFlags & 0x3fffffff;
    if (capacity < size) {
        int doubledCapacity = 2 * capacity;
        int newCapacity = size;
        if (size < doubledCapacity)
            newCapacity = doubledCapacity;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &self->transformTrackWeights, newCapacity, 1);
    }
    self->transformTrackWeights.size = size;
    if ((self->floatTrackWeights.capacityAndFlags & 0x3fffffff) < 0x10) {
        if (2 * (self->floatTrackWeights.capacityAndFlags & 0x3fffffff) > 0x10)
            minReserve = 2 * (self->floatTrackWeights.capacityAndFlags & 0x3fffffff);
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &self->floatTrackWeights, minReserve, 1);
    }
    int numFloatTracks = binding->animation->numberOfFloatTracks;
    int floatCapacity = self->floatTrackWeights.capacityAndFlags & 0x3fffffff;
    if (floatCapacity < numFloatTracks) {
        int doubledCapacity = 2 * floatCapacity;
        int floatReserve = numFloatTracks;
        if (numFloatTracks < doubledCapacity)
            floatReserve = doubledCapacity;
        hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &self->floatTrackWeights, floatReserve, 1);
    }
    self->floatTrackWeights.size = numFloatTracks;
    hkString_memSet(self->transformTrackWeights.data, 0xFF, self->transformTrackWeights.size);
    hkString_memSet(self->floatTrackWeights.data, 0xFF, self->floatTrackWeights.size);
}
