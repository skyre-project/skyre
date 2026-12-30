// name: BSTBTreePolicy<__int64,int,`anonymous namespace'::ExpiredCellMapEntry,BSTObjectArenaScrapAlloc,128,0>::NewNode  // src: FO4_PDB (order: between 14061ad20 and 14061b9a0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 79, here 79)
// Free-list pop at this+0x18 (node next at +0x40, flag at +0x68); otherwise allocate 0x80 bytes and bump this+0xC by 4.
#include "types/Struct_14061a8f0.h"
#include <stdint.h>

namespace {
// Struct_14061b380_newNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14061b380_newNode {
    unsigned char _pad_0[0x40];
    unsigned long long nextAvail;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x20];
    unsigned int unk68;  // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_14061b380_newNode) == 0x70, "Struct_14061b380_newNode layout");
}

namespace {
// Struct_14061b380_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14061b380_self {
    unsigned char _pad_0[0xC];
    unsigned int nodeCapacity;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* availNodes;  // 18  // src: FO4_PDB (confidence: high) (BSTBTreePolicy<__int64,int,`anonymous namespace'::ExpiredCellMapEntry,BSTObjectArenaScrapAlloc,128,0>::pAvailNodes)
};
static_assert(sizeof(Struct_14061b380_self) == 0x20, "Struct_14061b380_self layout");
}

extern "C" void AllocateFromScrapHeap(void* a, void* b);  // 140ce3f70

extern "C" char* sub_14061b380(Struct_14061b380_self* self /* src: GUESS (medium) */) {
    Struct_14061a8f0* freeNode = (Struct_14061a8f0*)self->availNodes;  // src: GUESS (medium)
    if (freeNode) {
        self->availNodes = freeNode->unk40;
        freeNode->unk40 = 0;
        freeNode->unk68 = 0;
        return (char*)freeNode;  // src: GUESS (low)
    }
    // Free list empty: allocate a fresh 0x80-byte node and count it.
    Struct_14061b380_newNode* newNode = (Struct_14061b380_newNode*)((char* (*)(char*, char*))AllocateFromScrapHeap)((char*)self, (char*)0x80);  // src: GUESS (medium)
    self->nodeCapacity += 4;
    newNode->nextAvail = 0;
    newNode->unk68 = 0;
    return (char*)newNode;  // src: GUESS (low)
}
