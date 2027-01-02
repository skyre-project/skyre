// name: hkGeometryProcessing::PoolAllocator::~PoolAllocator  // src: FO4_PDB (order: between 141150b20 and 141150c00; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 111, here 111)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141150b90: pop-and-free loop over an intrusive list (unlink node at +0x608/+0x610, vfunc+0x10 free of 0x620 bytes)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141150b90_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141150b90_v3 {
    unsigned char _pad_0[0x610];
    long long next;  // 610  src: GUESS (medium)
};
static_assert(sizeof(Struct_141150b90_v3) == 0x618, "Struct_141150b90_v3 layout");
}

namespace {
// Struct_141150b90_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141150b90_v5 {
    unsigned char _pad_0[0x608];
    long long prev;  // 608  src: GUESS (medium)
};
static_assert(sizeof(Struct_141150b90_v5) == 0x610, "Struct_141150b90_v5 layout");
}

namespace {
// Struct_141150b90_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141150b90_v2 {
    unsigned char _pad_0[0x608];
    long long prev;                   // 608  src: GUESS (medium)
    long long nextBlock;                   // 610  src: GUESS (low)
};
static_assert(sizeof(Struct_141150b90_v2) == 0x618, "Struct_141150b90_v2 layout");
}
extern "C" char DAT_1420bce08[];

extern "C" void sub_141150b90(long long* listHead /* src: GUESS (medium) */) {
    while (*listHead) {
        Struct_141150b90_v2* block = (Struct_141150b90_v2*)*listHead;
        Struct_141150b90_v3* unk608 = (Struct_141150b90_v3*)block->prev;
        long long unk610 = block->nextBlock;
        if (unk608)
            unk608->next = unk610;
        else
            *listHead = unk610;
        Struct_141150b90_v5* nextBlock = (Struct_141150b90_v5*)block->nextBlock;
        if (nextBlock)
            nextBlock->prev = block->prev;
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->blockFree((void*)((long long)block), 0x620);
    }
}
