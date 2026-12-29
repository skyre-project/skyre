// name: hkArray<void*>::~hkArray_141050e20  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 8 bytes unless the block is not its own)
// sub_141050e20: clears a dynamic-array header and frees its buffer via the global allocator's vtable slot 4.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141050e20_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkArray at the same offsets
struct Struct_141050e20_p {
    void* data;                        // 00
    unsigned int size;                 // 08
    unsigned int capacityAndFlags;                 // 0C
};
static_assert(sizeof(Struct_141050e20_p) == 0x10, "Struct_141050e20_p layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_141050e20(Struct_141050e20_p* p) {
    try {
        p->size = 0;
        unsigned cap = p->capacityAndFlags;
        if ((int)cap < 0) {
            p->data = 0;
            p->capacityAndFlags = 0x80000000u;
        } else {
            unsigned n = (cap & 0x3fffffffu) << 3;
            void* buf = p->data;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(buf, n);
            p->data = 0;
            p->capacityAndFlags = 0x80000000u;
        }
    } catch (...) {
        throw;
    }
}
