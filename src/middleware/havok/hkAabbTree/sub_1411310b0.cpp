// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::~hkAabbTreeNodeManager  // src: GUESS (confidence: medium) (frees the free list (2 bytes each) and the nodes; the destructor of that tree calls it)
// sub_1411310b0: reset a 0x20-byte container, releasing its two buffers via allocator vslot +0x20 when counts are valid.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411310b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411310b0_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_1411310b0_a1) == 0x20, "Struct_1411310b0_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_1411310b0(Struct_1411310b0_a1* self) {
    int unk1C = self->unk1C;
    self->unk18 = 0;
    if (unk1C >= 0) {
        unsigned int n = unk1C & 0x3fffffff;
        n = n + n;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->unk10, n);
    }
    self->unk10 = 0;
    self->unk1C = 0x80000000;
    int unk0C = self->unk0C;
    self->unk08 = 0;
    if (unk0C >= 0) {
        unsigned int n = unk0C & 0x3fffffff;
        n = n << 5;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->unk00, n);
    }
    self->unk0C = 0x80000000;
    self->unk00 = 0;
}
