// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::~hkAabbTreeNodeManager  // src: GUESS (confidence: medium) (frees the free list and the nodes (0x30 bytes each); the destructor of that tree calls it)
// sub_1411311d0: reset two dynamic buffers (+0x10 size 4*n, +0x0 size 0x30*n) via allocator vtbl+0x20
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411311d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411311d0_a1 {
    void* nodes;                        // 00  src: GUESS (medium)
    int nodeCount;                          // 08  src: GUESS (medium)
    unsigned int nodeCapacity;                 // 0C  src: GUESS (medium)
    void* indices;                        // 10  src: GUESS (low)
    int indexCount;                          // 18  src: GUESS (low)
    int capacity;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411311d0_a1) == 0x20, "Struct_1411311d0_a1 layout");
}
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1411311d0(Struct_1411311d0_a1* self /* src: GUESS (medium) */) {
    int capacity = self->capacity;
    self->indexCount = 0;
    if (capacity >= 0) {
        ((void* (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->indices, 2 * ((unsigned int)capacity & 0x3FFFFFFFu));
    }
    self->indices = 0;
    self->capacity = 0x80000000;
    unsigned int r = self->nodeCapacity;
    long long result = r;
    self->nodeCount = 0;
    if ((int)r >= 0) {
        result = (long long)((void* (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->nodes, 0x30 * (r & 0x3FFFFFFFu));
    }
    self->nodeCapacity = (int)0x80000000;
    self->nodes = 0;
    return result;
}
