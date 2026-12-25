// MemoryHeap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MemoryHeap.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MemoryHeap.cpp.
#include "types/MemoryHeap.h"

namespace {
// Struct_140cec1c0_prev: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cec1c0_prev {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140cec1c0_prev) == 0x20, "Struct_140cec1c0_prev layout");
}

namespace {
// Struct_140cec1c0_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cec1c0_next {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140cec1c0_next) == 0x18, "Struct_140cec1c0_next layout");
}
typedef unsigned long long u64;
extern "C" unsigned long long AbstractHeap_GetLargeFreeTreeForSize(long long size);  // 140ced1f0
extern "C" unsigned long long HeapBlockFreeHead_TreeRemove(void* node);  // 140ced5d0

// sub_140ce8780  name: MemoryHeap::BlockIsInHeap  // src: FO4_PDB (MemoryHeap::BlockIsInHeap, tufill sim 1.00)
// sub_140ce8780 -- MemoryHeap: true when the heap's virtual predicate (vtable slot 0x50) holds
// and the block header preceding `blk` (at blk-0x20) does not carry the flag bit 62.
bool MemoryHeap::BlockIsInHeap(char* apPointer /* name src: FO4_PDB */) {
    SKD_FN(140ce8780);
    if (!((bool (*)(void*))((*(void***)this)[10]))(this)) return false;
    return !((unsigned char)(*(uint64_t*)(apPointer - 0x20) >> 0x3e) & 1);
}

// sub_140ce8a10  name: UnitTestMemoryHeap::QLargeBlockTree  // src: FO4_PDB (order: between 140ce8960 and 140ce8b70; same size, bytes alike, no other candidate close; FO4 size 30, here 30)
// sub_140ce8a10 -- small-block allocator: fetch the bucket pointer (at self+0x1a8, indexed by
// the size-class computed by sub_140ced1f0) for a requested size.
unsigned long long MemoryHeap::GetSmallBlockBucket(unsigned size /* src: GUESS (medium) */) {
    SKD_FN(140ce8a10);
    return (u64)this->largeFreeTrees[AbstractHeap_GetLargeFreeTreeForSize(size)];
}
