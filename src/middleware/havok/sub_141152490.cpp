// name: hkGeometryProcessing::PoolAllocator::allocateNewPool  // src: FO4_PDB (order: between 141152370 and 141152520; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 157, here 144)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141152490_unk610: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141152490_unk610 {
    unsigned char _pad_0[0x608];
    void* unk608;  // 608
};
static_assert(sizeof(Struct_141152490_unk610) == 0x610, "Struct_141152490_unk610 layout");
}

namespace {
// Struct_141152490_m: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141152490_m {
    unsigned char _pad_0[0x5D0];
    unsigned char unk5D0;  // 5D0
    unsigned char _pad_5D1[0x2F];
    void* unk600;                       // 600
    void* unk608;                       // 608
    void* unk610;                       // 610
    unsigned int unk618;                // 618
    unsigned char _pad_61C[0x4];
};
static_assert(sizeof(Struct_141152490_m) == 0x620, "Struct_141152490_m layout");
}
extern "C" char DAT_1420bce08[];

namespace {
struct Obj_sub_141152490 {
    void* __vftable;
};
}
extern "C" void* sub_141152490(Obj_sub_141152490* self /* src: GUESS (medium) */) {
    char* head = 0;
    hkMemoryAllocator* obj = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
    Struct_141152490_m* m = (Struct_141152490_m*)obj->blockAlloc(0x620);
    char* unk5D0 = (char*)&m->unk5D0;
    long long remaining = 0x1f;
    do {
        *(char**)unk5D0 = head;
        head = unk5D0;
        unk5D0 -= 0x30;
        --remaining;
    } while (remaining >= 0);
    m->unk618 = 0;
    m->unk600 = head;
    m->unk608 = 0;
    m->unk610 = self->__vftable;
    self->__vftable = m;
    if (m->unk610)
        ((Struct_141152490_unk610*)m->unk610)->unk608 = m;
    return m;
}
