// name: hkMap<hkDataObject_Handle,int,`anonymous namespace'::Writer::HandleOps,hkContainerHeapAllocator>::hkMap<hkDataObject_Handle,int,`anonymous namespace'::Writer::HandleOps,hkContainerHeapAllocator>  // src: FO4_PDB (order: between 140c6a5b0 and 140c6aa80; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 52, here 52)
#include "global_names.h"  // global names

namespace {
// Struct_140c6a910_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6a910_p {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_140c6a910_p) == 0x10, "Struct_140c6a910_p layout");
}
extern "C" void ReserveCapacityPow2(void* self, void* tbl, unsigned int n);  // 140c6c340
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140c6a910(Struct_140c6a910_p* self, unsigned int n) {
    Struct_140c6a910_p* p = self;
    p->unk0C = 0xFFFFFFFF;
    p->unk00 = 0;
    p->unk08 = 0;
    if (n)
        ReserveCapacityPow2(p, hkContainerHeapAllocator_s_alloc, n);
    return p;
}
