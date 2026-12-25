// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb,unsigned short>::~hkAabbTreeNodeManager  // src: GUESS (confidence: medium) (frees the free list and the nodes (0x30 bytes each); the destructor of that tree calls it)
// sub_1411311d0: reset two dynamic buffers (+0x10 size 4*n, +0x0 size 0x30*n) via allocator vtbl+0x20
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411311d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411311d0_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_1411311d0_a1) == 0x20, "Struct_1411311d0_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" long long sub_1411311d0(Struct_1411311d0_a1* a1) {
    int v1 = a1->unk1C;
    a1->unk18 = 0;
    if (v1 >= 0) {
        ((void* (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->unk10, 2 * ((unsigned int)v1 & 0x3FFFFFFFu));
    }
    a1->unk10 = 0;
    a1->unk1C = 0x80000000;
    unsigned int r = a1->unk0C;
    long long result = r;
    a1->unk08 = 0;
    if ((int)r >= 0) {
        result = (long long)((void* (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, a1->unk00, 0x30 * (r & 0x3FFFFFFFu));
    }
    a1->unk0C = (int)0x80000000;
    a1->unk00 = 0;
    return result;
}
