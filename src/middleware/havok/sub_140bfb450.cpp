// name: hkaInterleavedUncompressedAnimation::~hkaInterleavedUncompressedAnimation_Base  // src: GUESS (confidence: high) (destructor body: called only by hkaInterleavedUncompressedAnimation::~hkaInterleavedUncompressedAnimation; frees its arrays and ends in the base class's part)
#include "types/hkaInterleavedUncompressedAnimation.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" char DAT_1420bce08[];
extern "C" void** hkaAnimation_dtor_fb0e0(void* self);  // 140bfb0e0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void** sub_140bfb450(hkaInterleavedUncompressedAnimation* self) {
    hkaInterleavedUncompressedAnimation* p = self;
    int floatCap = p->floats.capacityAndFlags;
    p->floats.size = 0;
    if (floatCap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p->floats.data, (unsigned)(floatCap & 0x3fffffff) << 2);
    }
    p->floats.data = 0;
    p->floats.capacityAndFlags = 0x80000000u;
    int transformCap = p->transforms.capacityAndFlags;
    p->transforms.size = 0;
    if (transformCap >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p->transforms.data, 0x30u * ((unsigned)transformCap & 0x3fffffffu));
    }
    p->transforms.data = 0;
    p->transforms.capacityAndFlags = 0x80000000u;
    return hkaAnimation_dtor_fb0e0(self);
}
