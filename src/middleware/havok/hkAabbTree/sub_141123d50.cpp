// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb,u32>::~hkAabbTreeNodeManager  // src: GUESS (confidence: medium) (frees the free list (4 bytes each) and the nodes (0x30 bytes each); the destructor of that tree calls it)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141123d50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141123d50_a1 {
    void* nodes;                        // 00  src: GUESS (medium)
    unsigned int nodeCount;                 // 08  src: GUESS (medium)
    unsigned int nodeCapacity;                 // 0C  src: GUESS (medium)
    void* indices;                        // 10  src: GUESS (low)
    unsigned int indexCount;                 // 18  src: GUESS (low)
    unsigned int capacity;                 // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_141123d50_a1) == 0x20, "Struct_141123d50_a1 layout");
}
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141123d50(Struct_141123d50_a1* nodes /* src: GUESS (low) */) {
    unsigned capacity = nodes->capacity;
    nodes->indexCount = 0;
    if ((int)capacity >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(nodes->indices, 4 * capacity);
    }
    nodes->indices = 0;
    nodes->capacity = 0x80000000;
    unsigned c = nodes->nodeCapacity;
    nodes->nodeCount = 0;
    if ((int)c >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, nodes->nodes, 0x30 * (c & 0x3FFFFFFF));
    }
    nodes->nodeCapacity = 0x80000000;
    nodes->nodes = 0;
}
