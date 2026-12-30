// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb16,u32>::~hkAabbTreeNodeManager  // src: GUESS (confidence: medium) (frees the free list and the nodes; the destructor of that tree calls it)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141131140_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141131140_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    int entryCount;                          // 08  src: GUESS (medium)
    int entryCapacity;                          // 0C  src: GUESS (medium)
    void* indices;                        // 10  src: GUESS (low)
    int indexCount;                          // 18  src: GUESS (low)
    int indexCapacity;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_141131140_a1) == 0x20, "Struct_141131140_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" long long sub_141131140(Struct_141131140_a1* self) {
    int unk1C = self->indexCapacity;
    self->indexCount = 0;
    long long result;
    if (unk1C >= 0) {
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->indices, 4 * unk1C);
    }
    self->indices = 0;
    self->indexCapacity = 0x80000000;
    int unk0C = self->entryCapacity;
    self->entryCount = 0;
    if (unk0C >= 0) {
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->entries, 0x20 * unk0C);
    }
    self->entryCapacity = 0x80000000;
    self->entries = 0;
    return result;
}
