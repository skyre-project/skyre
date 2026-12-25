// name: hkArray<void*>::~hkArray_141050e20  // src: GUESS (confidence: high) (sets the size to 0 and frees capacity * 8 bytes unless the block is not its own)
// sub_141050e20: clears a dynamic-array header and frees its buffer via the global allocator's vtable slot 4.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141050e20_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141050e20_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_141050e20_p) == 0x10, "Struct_141050e20_p layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_141050e20(Struct_141050e20_p* p) {
    try {
        p->unk08 = 0;
        unsigned cap = p->unk0C;
        if ((int)cap < 0) {
            p->unk00 = 0;
            p->unk0C = 0x80000000u;
        } else {
            unsigned n = (cap & 0x3fffffffu) << 3;
            void* buf = p->unk00;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(buf, n);
            p->unk00 = 0;
            p->unk0C = 0x80000000u;
        }
    } catch (...) {
        throw;
    }
}
