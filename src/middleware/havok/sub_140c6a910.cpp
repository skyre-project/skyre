// name: hkMap<hkDataObject_Handle,int,`anonymous namespace'::Writer::HandleOps,hkContainerHeapAllocator>::hkMap<hkDataObject_Handle,int,`anonymous namespace'::Writer::HandleOps,hkContainerHeapAllocator>  // src: FO4_PDB (order: between 140c6a5b0 and 140c6aa80; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 52, here 52)
#include "global_names.h"  // global names

namespace {
// Struct_140c6a910_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c6a910_p {
    unsigned long long entries;           // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned int hashMask;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c6a910_p) == 0x10, "Struct_140c6a910_p layout");
}
extern "C" void ReserveCapacityPow2(void* self, void* tbl, unsigned int n);  // 140c6c340
extern "C" char DAT_1420bce08[];

extern "C" void* sub_140c6a910(Struct_140c6a910_p* self, unsigned int n) {
    Struct_140c6a910_p* p = self;
    p->hashMask = 0xFFFFFFFF;
    p->entries = 0;
    p->count = 0;
    if (n)
        ReserveCapacityPow2(p, hkContainerHeapAllocator_s_alloc, n);
    return p;
}
