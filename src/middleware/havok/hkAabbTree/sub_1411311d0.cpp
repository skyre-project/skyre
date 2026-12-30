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
    int capacity;                          // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411311d0_a1) == 0x20, "Struct_1411311d0_a1 layout");
}
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1411311d0(Struct_1411311d0_a1* self /* src: GUESS (medium) */) {
    int capacity = self->capacity;
    self->unk18 = 0;
    if (capacity >= 0) {
        ((void* (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->unk10, 2 * ((unsigned int)capacity & 0x3FFFFFFFu));
    }
    self->unk10 = 0;
    self->capacity = 0x80000000;
    unsigned int r = self->unk0C;
    long long result = r;
    self->unk08 = 0;
    if ((int)r >= 0) {
        result = (long long)((void* (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->unk00, 0x30 * (r & 0x3FFFFFFFu));
    }
    self->unk0C = (int)0x80000000;
    self->unk00 = 0;
    return result;
}
