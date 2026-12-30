// name: hkGeometryProcessing::PoolAllocator<hkgpMeshBase::Vertex,32,hkContainerHeapAllocator>::allocateNewPool  // src: FO4_PDB (order: between 141151860 and 1411525b0; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 157, here 144)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocate 0xE20-byte pool block, thread 32-node free list, push onto *a1 list; returns block.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141152520_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141152520_v6 {
    unsigned char _pad_0[0xE08];
    char* prevPool;  // E08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141152520_v6) == 0xE10, "Struct_141152520_v6 layout");
}

namespace {
// Struct_141152520_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141152520_v3 {
    unsigned char _pad_0[0xD90];
    unsigned char lastElement;  // D90  src: GUESS (low)
    unsigned char _pad_D91[0x6F];
    void* freeList;                       // E00  src: GUESS (medium)
    void* prevPool;                       // E08  src: GUESS (medium)
    void* nextPool;                       // E10  src: GUESS (medium)
    int usedCount;                         // E18  src: GUESS (medium)
    unsigned char _pad_E1C[0x4];
};
static_assert(sizeof(Struct_141152520_v3) == 0xE20, "Struct_141152520_v3 layout");
}
extern "C" char DAT_1420bce08[];

namespace {
struct Obj_sub_141152520 {
    void* __vftable;
};
}
extern "C" void* sub_141152520(Obj_sub_141152520* self /* src: GUESS (medium) */) {
    char* unkE00 = 0;
    Struct_141152520_v3* result = (Struct_141152520_v3*)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockAlloc(0xE20);
    char* unkD90 = (char*)&result->lastElement;
    int index = 0x1F;
    do {
        *(char**)unkD90 = unkE00;
        unkE00 = unkD90;
        unkD90 -= 0x70;
        index -= 1;
    } while (index >= 0);
    result->usedCount = 0;
    result->freeList = unkE00;
    result->prevPool = 0;
    result->nextPool = self->__vftable;
    self->__vftable = result;
    Struct_141152520_v6* unkE10 = (Struct_141152520_v6*)result->nextPool;
    if (unkE10)
        unkE10->prevPool = (char*)result;
    return result;
}
