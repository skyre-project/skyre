// name: hkAabbTreeNodeManager<hkAabbTreeData::hkAabbTreeAabb16,u32>::~hkAabbTreeNodeManager  // src: GUESS (confidence: medium) (frees the free list and the nodes; the destructor of that tree calls it)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141131140_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141131140_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_141131140_a1) == 0x20, "Struct_141131140_a1 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" long long sub_141131140(Struct_141131140_a1* self) {
    int unk1C = self->unk1C;
    self->unk18 = 0;
    long long result;
    if (unk1C >= 0) {
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->unk10, 4 * unk1C);
    }
    self->unk10 = 0;
    self->unk1C = 0x80000000;
    int unk0C = self->unk0C;
    self->unk08 = 0;
    if (unk0C >= 0) {
        result = ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->unk00, 0x20 * unk0C);
    }
    self->unk0C = 0x80000000;
    self->unk00 = 0;
    return result;
}
