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
    unsigned int unk1C;                 // 1C
};
static_assert(sizeof(Struct_141123d50_a1) == 0x20, "Struct_141123d50_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_141123d50(Struct_141123d50_a1* a1) {
    unsigned v1 = a1->unk1C;
    a1->unk18 = 0;
    if ((int)v1 >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(a1->unk10, 4 * v1);
    }
    a1->unk10 = 0;
    a1->unk1C = 0x80000000;
    unsigned c = a1->unk0C;
    a1->unk08 = 0;
    if ((int)c >= 0) {
        ((void (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->unk00, 0x30 * (c & 0x3FFFFFFF));
    }
    a1->unk0C = 0x80000000;
    a1->unk00 = 0;
}
