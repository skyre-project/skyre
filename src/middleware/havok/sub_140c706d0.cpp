// name: hkMap<hkDataObject_Handle,int,`anonymous namespace'::HandleOps,hkContainerHeapAllocator>::hkMap<hkDataObject_Handle,int,`anonymous namespace'::HandleOps,hkContainerHeapAllocator>  // src: FO4_PDB (order: between 140c6fb40 and 140c70790; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 52, here 52)
#include "global_names.h"  // global names

namespace {
// Struct_140c706d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c706d0_a1 {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140c706d0_a1) == 0x10, "Struct_140c706d0_a1 layout");
}
extern "C" void* sub_140c71790(void* self, void* table, unsigned int count);
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140c706d0(Struct_140c706d0_a1* table /* src: GUESS (medium) */, unsigned int bucketCount /* src: GUESS (medium) */) {
    table->unk0C = 0xFFFFFFFFu;
    table->unk00 = 0;
    table->unk08 = 0;
    if (bucketCount)
        sub_140c71790(table, hkContainerHeapAllocator_s_alloc, bucketCount);
    return table;
}
