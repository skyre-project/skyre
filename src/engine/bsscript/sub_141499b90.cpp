// name: BSTBTreePolicy<BSFixedString,BSFixedString,BSTScrapSet<BSFixedString>::Entry,BSTObjectArenaScrapAlloc,128,0>::NewNode  // src: FO4_PDB (order: between 141498f90 and 14149a8a0; same size, bytes alike, no other candidate close; FO4 size 79, here 79)
// sub_141499b90: pop node from freelist at +0x18, else allocate 0x80-byte node; reset +0x30 and +0x68.
#include "types/Struct_1414997e0.h"
#include "types/Struct_1414991b0.h"

namespace {
// Struct_141499b90_pool: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141499b90_pool {
    unsigned char _pad_0[0xC];
    unsigned int allocatedSize;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* availNodes;  // 18  // src: FO4_PDB (confidence: high) (BSTBTreePolicy<BSFixedString,BSFixedString,BSTScrapSet<BSFixedString>::Entry,BSTObjectArenaScrapAlloc,128,0>::pAvailNodes)
};
static_assert(sizeof(Struct_141499b90_pool) == 0x20, "Struct_141499b90_pool layout");
}
extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70

// body: MUDCRAB (unmapped/support/Obj1499b90.cpp)
extern "C" char* sub_141499b90(Struct_141499b90_pool* pool /* src: GUESS (medium) */) {
    Struct_1414991b0* node = (Struct_1414991b0*)pool->availNodes;  // src: GUESS (medium) freelist head
    if (node) {
        pool->availNodes = node->unk30;
    } else {
        node = (Struct_1414991b0*)((char* (*)(char*, unsigned long long))AllocateFromScrapHeap)((char*)pool, 0x80);
        pool->allocatedSize += 6;  // src: GUESS (low) usage counter bump on allocation
    }
    node->unk30 = 0;
    node->unk68 = 0;
    return (char*)node;  // src: GUESS (low)
}
