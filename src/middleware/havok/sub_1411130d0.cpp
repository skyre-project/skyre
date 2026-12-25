// name: hkgpPooledList::allocPool_1411130d0  // src: GUESS (confidence: medium) (allocates a block of 32 nodes, links them into a free list and puts the block at the head of the pool list)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411130d0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411130d0_v6 {
    unsigned char _pad_0[0x608];
    void* unk608;  // 608
};
static_assert(sizeof(Struct_1411130d0_v6) == 0x610, "Struct_1411130d0_v6 layout");
}

namespace {
// Struct_1411130d0_r8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411130d0_r8 {
    unsigned char _pad_0[0x5D0];
    unsigned char unk5D0;  // 5D0
    unsigned char _pad_5D1[0x2F];
    void* unk600;                       // 600
    void* unk608;                       // 608
    void* unk610;                       // 610
    int unk618;                         // 618
    unsigned char _pad_61C[0x4];
};
static_assert(sizeof(Struct_1411130d0_r8) == 0x620, "Struct_1411130d0_r8 layout");
}

extern "C" char DAT_1420bce08[];

namespace {
struct Obj_sub_1411130d0 {
    void* __vftable;
};
}
extern "C" void* sub_1411130d0(Obj_sub_1411130d0* self /* src: GUESS (medium) */) {
    void* unk600 = 0;
    Struct_1411130d0_r8* r8 = (Struct_1411130d0_r8*)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockAlloc(0x620);
    int remaining = 0x1f;
    char* unk5D0 = (char*)&r8->unk5D0;
    do {
        *(void**)unk5D0 = unk600;
        unk600 = unk5D0;
        unk5D0 -= 0x30;
        --remaining;
    } while (remaining >= 0);
    r8->unk618 = 0;
    r8->unk600 = unk600;
    r8->unk608 = 0;
    r8->unk610 = self->__vftable;
    self->__vftable = r8;
    Struct_1411130d0_v6* unk610 = (Struct_1411130d0_v6*)r8->unk610;
    if (unk610)
        unk610->unk608 = r8;
    return r8;
}
