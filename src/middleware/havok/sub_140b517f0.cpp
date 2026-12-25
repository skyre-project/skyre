// name: hkpLinearParametricCurve::~hkpLinearParametricCurve_Base  // src: GUESS (confidence: high) (destructor body: called only by hkpLinearParametricCurve::~hkpLinearParametricCurve; frees its arrays and ends in the base class's part)
// sub_140b517f0: hkBaseObject-style teardown of two owned arrays (frees via allocator vtbl+0x20), resets vptr.
#include "types/hkpLinearParametricCurve.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

extern "C" void** sub_140b517f0(hkpLinearParametricCurve* self) {
    int capacityAndFlags = self->distance.capacityAndFlags;
    self->distance.size = 0;
    if (capacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->distance.data, (unsigned int)((capacityAndFlags & 0x3fffffff) << 2));
    }
    self->distance.data = 0;
    self->distance.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = self->points.capacityAndFlags;
    self->points.size = 0;
    if (reloadedCapacityAndFlags >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->points.data, (unsigned int)((reloadedCapacityAndFlags & 0x3fffffff) << 4));
    }
    self->points.data = 0;
    self->points.capacityAndFlags = 0x80000000;
    void** vt = (void**)hkBaseObject_vftable;
    *(void***)self = vt;
    return vt;
}
