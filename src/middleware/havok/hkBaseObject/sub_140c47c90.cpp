// name: hkxIndexBuffer::~hkxIndexBuffer  // src: HAVOK_SDK (between matched neighbours of the same object 0.900; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkxIndexBuffer::~hkxIndexBuffer(void))
// Havok container teardown: free two buffers via allocator vtbl[4], reset fields, set hkBaseObject vptr.
#include "types/hkxIndexBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c47c90_hkContainerHeapAllocator_s_alloc: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c47c90_hkContainerHeapAllocator_s_alloc {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}
extern "C" char DAT_1420bce08[];
extern "C" char DAT_141820b98[];

typedef void (*AllocFreeFn)(void*, void*, unsigned int);

extern "C" void** sub_140c47c90(hkxIndexBuffer* self) {
    int capacityAndFlags = self->indices32.capacityAndFlags;
    self->indices32.size = 0;
    if (capacityAndFlags >= 0) {
        AllocFreeFn f = *(AllocFreeFn*)&((Struct_140c47c90_hkContainerHeapAllocator_s_alloc*)(*(void**)hkContainerHeapAllocator_s_alloc))->unk20[0];
        f(hkContainerHeapAllocator_s_alloc, self->indices32.data, 4 * (capacityAndFlags & 0x3FFFFFFF));
    }
    self->indices32.data = 0;
    self->indices32.capacityAndFlags = 0x80000000;
    int reloadedCapacityAndFlags = self->indices16.capacityAndFlags;
    self->indices16.size = 0;
    if (reloadedCapacityAndFlags >= 0) {
        AllocFreeFn f = *(AllocFreeFn*)&((Struct_140c47c90_hkContainerHeapAllocator_s_alloc*)(*(void**)hkContainerHeapAllocator_s_alloc))->unk20[0];
        f(hkContainerHeapAllocator_s_alloc, self->indices16.data, 2 * (reloadedCapacityAndFlags & 0x3FFFFFFF));
    }
    self->indices16.data = 0;
    self->indices16.capacityAndFlags = 0x80000000;
    *(void**)self = hkBaseObject_vftable;
    return (void**)hkBaseObject_vftable;
}
