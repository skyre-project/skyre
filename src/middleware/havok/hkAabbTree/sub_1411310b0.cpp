// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb16,unsigned short>::~hkAabbTreeNodeManager  // src: GUESS (confidence: medium) (frees the free list (2 bytes each) and the nodes; the destructor of that tree calls it)
// sub_1411310b0: reset a 0x20-byte container, releasing its two buffers via allocator vslot +0x20 when counts are valid.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411310b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411310b0_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    int entryCount;                          // 08  src: GUESS (medium)
    int entryCapacity;                          // 0C  src: GUESS (medium)
    void* indices;                        // 10  src: GUESS (low)
    int indexCount;                          // 18  src: GUESS (low)
    int indexCapacity;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411310b0_a1) == 0x20, "Struct_1411310b0_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_1411310b0(Struct_1411310b0_a1* self) {
    int unk1C = self->indexCapacity;
    self->indexCount = 0;
    if (unk1C >= 0) {
        unsigned int n = unk1C & 0x3fffffff;
        n = n + n;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->indices, n);
    }
    self->indices = 0;
    self->indexCapacity = 0x80000000;
    int unk0C = self->entryCapacity;
    self->entryCount = 0;
    if (unk0C >= 0) {
        unsigned int n = unk0C & 0x3fffffff;
        n = n << 5;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->entries, n);
    }
    self->entryCapacity = 0x80000000;
    self->entries = 0;
}
