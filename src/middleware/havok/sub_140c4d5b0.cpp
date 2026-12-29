// name: hkaSplineCompressedAnimation::~hkaSplineCompressedAnimation_Base  // src: GUESS (confidence: high) (destructor body: called only by hkaSplineCompressedAnimation::~hkaSplineCompressedAnimation; frees its arrays and sets the vtable back)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c4d5b0: hkaSplineCompressedAnimation dtor body: reset vptr, free 5 arrays via allocator vfunc, tail-call base cleanup.
#include "types/hkaSplineCompressedAnimation.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141a0bb88[];
extern "C" void** hkaAnimation_dtor_fb0e0(void* self);  // 140bfb0e0

extern "C" void** sub_140c4d5b0(hkaSplineCompressedAnimation* self) {
    hkaSplineCompressedAnimation* p = self;
    typedef void (*FreeFn)(void*, void*, unsigned);
    *(void**)p = hkaSplineCompressedAnimation_vftable;
    int capacityAndFlags = p->data.capacityAndFlags;
    p->data.size = 0;
    if (capacityAndFlags >= 0)
        (*(FreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, p->data.data, capacityAndFlags & 0x3fffffff);
    p->data.data = 0;
    p->data.capacityAndFlags = 0x80000000;

    int reloadedCapacityAndFlags = p->floatOffsets.capacityAndFlags;
    p->floatOffsets.size = 0;
    if (reloadedCapacityAndFlags >= 0)
        (*(FreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, p->floatOffsets.data, (unsigned)(reloadedCapacityAndFlags & 0x3fffffff) << 2);
    p->floatOffsets.data = 0;
    p->floatOffsets.capacityAndFlags = 0x80000000;

    int storageFlags = p->transformOffsets.capacityAndFlags;
    p->transformOffsets.size = 0;
    if (storageFlags >= 0)
        (*(FreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, p->transformOffsets.data, (unsigned)(storageFlags & 0x3fffffff) << 2);
    p->transformOffsets.data = 0;
    p->transformOffsets.capacityAndFlags = 0x80000000;

    int floatOffsetFlags = p->floatBlockOffsets.capacityAndFlags;
    p->floatBlockOffsets.size = 0;
    if (floatOffsetFlags >= 0)
        (*(FreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, p->floatBlockOffsets.data, (unsigned)(floatOffsetFlags & 0x3fffffff) << 2);
    p->floatBlockOffsets.data = 0;
    p->floatBlockOffsets.capacityAndFlags = 0x80000000;

    int blockOffsetFlags = p->blockOffsets.capacityAndFlags;
    p->blockOffsets.size = 0;
    if (blockOffsetFlags >= 0)
        (*(FreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, p->blockOffsets.data, (unsigned)(blockOffsetFlags & 0x3fffffff) << 2);
    p->blockOffsets.data = 0;
    p->blockOffsets.capacityAndFlags = 0x80000000;

    return hkaAnimation_dtor_fb0e0(self);
}
