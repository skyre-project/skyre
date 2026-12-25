// name: hkaSparseLSQMatrix<float>::~hkaSparseLSQMatrix<float>  // src: FO4_PDB (order: between 140cb8650 and 140cb8770; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 189, here 189)
// sub_140cb86b0: reset three pooled arrays (free via allocator vtbl+0x20 if count>=0, then null ptr and set count to 0x80000000).
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140cb86b0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cb86b0_p {
    void* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    void* unk20;                        // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_140cb86b0_p) == 0x30, "Struct_140cb86b0_p layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_140cb86b0(Struct_140cb86b0_p* p) {
    int n2 = p->unk2C;
    p->unk28 = 0;
    if (n2 >= 0) {
        unsigned sz = (unsigned)(n2 & 0x3fffffff) << 2;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p->unk20, sz);
    }
    p->unk20 = 0;
    p->unk2C = 0x80000000u;

    int n1 = p->unk1C;
    p->unk18 = 0;
    if (n1 >= 0) {
        unsigned sz = (unsigned)(n1 & 0x3fffffff) << 2;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p->unk10, sz);
    }
    p->unk10 = 0;
    p->unk1C = 0x80000000u;

    int n0 = p->unk0C;
    p->unk08 = 0;
    if (n0 >= 0) {
        unsigned sz = (unsigned)(n0 & 0x3fffffff) << 2;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(p->unk00, sz);
    }
    p->unk0C = 0x80000000u;
    p->unk00 = 0;
}
