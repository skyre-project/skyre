// name: hkArray<hkLocalFrame *, hkContainerHeapAllocator>::~hkArray<hkLocalFrame *, hkContainerHeapAllocator>  // src: HAVOK_SDK (between matched neighbours of the same object 0.935; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkArray<hkLocalFrame *,hkContainerHeapAllocator>::~hkArray<hkLocalFrame *,hkContainerHeapAllocator>(void))
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140aa9d40_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_140aa9d40_a1 {
    void* data;                        // 00
    unsigned int size;                 // 08
    unsigned int capacityAndFlags;                 // 0C
};
static_assert(sizeof(Struct_140aa9d40_a1) == 0x10, "Struct_140aa9d40_a1 layout");
}
extern "C" char DAT_1420bce08[];
extern "C" __int64 sub_140aa9d40(Struct_140aa9d40_a1* self) {
    int unk0C = self->capacityAndFlags;
    self->size = 0;
    __int64 result;
    if (unk0C < 0) {
        self->data = 0;
        self->capacityAndFlags = 0x80000000;
    } else {
        unsigned n = ((unsigned)unk0C & 0x3fffffffu) << 2;
        result = ((__int64 (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->data, n);
        self->data = 0;
        self->capacityAndFlags = 0x80000000;
    }
    return result;
}
