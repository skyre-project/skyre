// name: hkaQuantizedAnimation::~hkaQuantizedAnimation  // src: FO4_PDB (order: between 140bfeaf0 and 140bfee70; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 91, here 91)
// sub_140bfec00: hkaQuantizedAnimation ctor/teardown; frees buffer via allocator vslot 4, then tail-calls base dtor sub_140bfb0e0.
#include "types/hkaQuantizedAnimation.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void* hkaAnimation_dtor_fb0e0(void* self);  // 140bfb0e0
extern "C" char DAT_141a0ba70[];
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140bfec00(hkaQuantizedAnimation* self) {
    *(void**)self = hkaQuantizedAnimation_vftable;
    int capacityAndFlags = self->data.capacityAndFlags;
    self->data.size = 0;
    if (capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->data.data, capacityAndFlags & 0x3FFFFFFF);
    self->data.data = 0;
    self->data.capacityAndFlags = 0x80000000;
    return hkaAnimation_dtor_fb0e0(self);
}
