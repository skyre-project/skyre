// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb,u32>::~hkAabbTreeNodeManager  // src: GUESS (confidence: medium) (frees the free list (4 bytes each) and the nodes (0x30 bytes each); the destructor of that tree calls it)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141123d50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141123d50_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned int capacity;                 // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_141123d50_a1) == 0x20, "Struct_141123d50_a1 layout");
}
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141123d50(Struct_141123d50_a1* nodes /* src: GUESS (low) */) {
    unsigned capacity = nodes->capacity;
    nodes->unk18 = 0;
    if ((int)capacity >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(nodes->unk10, 4 * capacity);
    }
    nodes->unk10 = 0;
    nodes->capacity = 0x80000000;
    unsigned c = nodes->unk0C;
    nodes->unk08 = 0;
    if ((int)c >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, nodes->unk00, 0x30 * (c & 0x3FFFFFFF));
    }
    nodes->unk0C = 0x80000000;
    nodes->unk00 = 0;
}
