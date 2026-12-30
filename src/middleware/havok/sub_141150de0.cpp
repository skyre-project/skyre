// name: hkgpTriangulatorBase::EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator> >::EdgeDataValue::~EdgeDataValue  // src: HAVOK_SDK (between matched neighbours of the same object 0.957; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkgpTriangulatorBase::EdgeDataPolicy<hkgpTriangulatorBase::DefaultEdgeData<hkContainerHeapAllocator> >::EdgeDataValue::~EdgeDataValue(void))
// sub_141150de0: reset buffer header (free via global allocator vtbl+0x20 when count >= 0)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141150de0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141150de0_a1 {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int size;                 // 10  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_141150de0_a1) == 0x18, "Struct_141150de0_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_141150de0(Struct_141150de0_a1* self) {
    int unk14 = self->capacityAndFlags;
    self->size = 0;
    if (unk14 < 0) {
        self->entries = 0;
        self->capacityAndFlags = 0x80000000u;
    } else {
        ((void (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(
            (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc,
            self->entries,
            8 * (unk14 & 0x3fffffff));
        self->entries = 0;
        self->capacityAndFlags = 0x80000000u;
    }
}
