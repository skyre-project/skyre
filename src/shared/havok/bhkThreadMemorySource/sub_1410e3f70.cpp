// name: bhkThreadMemorySource::MergeBlocksAdjacentToUpwards  // src: FO4_PDB (bhkThreadMemorySource::MergeBlocksAdjacentToUpwards, callerprop (fixpoint) sim 0.84)
// Walks and unlinks a chain of child blocks under self, rebuilds the block's header word and calls sub_1410e3b80 to finish.
#include "types/bhkThreadMemorySource.h"

namespace {
// Struct_140ced140_a1: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ced140_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
};
}

namespace {
// Struct_1410e3f70_prevLink: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e3f70_prevLink {
    unsigned char _pad_0[0x18];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e3f70_prevLink) == 0x20, "Struct_1410e3f70_prevLink layout");
}

namespace {
// Struct_1410e3f70_nextLink: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410e3f70_nextLink {
    unsigned char _pad_0[0x10];
    unsigned long long prev;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410e3f70_nextLink) == 0x18, "Struct_1410e3f70_nextLink layout");
}
typedef unsigned long long u64;
struct N;
extern "C" unsigned long long HeapBlockFreeHead_TreeRemove(void* a1);  // 140ced5d0

extern "C" char sub_1410e3f70(bhkThreadMemorySource* self, u64* apBlock /* name src: FO4_PDB */) {
    u64 header = *apBlock;  // src: GUESS (medium) initial header word of the block
    u64* lastBlockPtr = (u64*)self->lastBlock;  // src: GUESS (medium) cached tail of the block list
    u64 sizeBits = *apBlock & 0x1FFFFFFFFFFFFFFFULL;  // src: GUESS (low) size field of the header
    u64* child = (u64*)((char*)apBlock + sizeBits + 0x20);  // src: GUESS (medium) first child block
    char ret = 0;  // src: GUESS (low) return flag from the final insert
    if (child <= lastBlockPtr) {
        sizeBits = *child >> 0x3E;
        ret = sizeBits;
        if (*child & 0x4000000000000000ULL) {
            u64 flagsAcc = header & 0x2000000000000000ULL;  // src: GUESS (low) flag bit accumulated over children
            self->RemoveFreeBlock((HeapBlock*)apBlock, header);
            u64 childHeader = *child;  // src: GUESS (medium) header of the current child
            u64* nextChild;  // src: GUESS (medium) next child in the chain
            do {
                nextChild = (u64*)((char*)child + (childHeader & 0x1FFFFFFFFFFFFFFFULL) + 0x20);
                long long adjusted = (long long)(int)childHeader + 0xF;  // src: GUESS (low) size rounded for binning
                u64 binIndex = (u64)adjusted >> 4;  // src: GUESS (medium) free-list bin index
                if ((int)binIndex >= 0x29) {
                    HeapBlockFreeHead_TreeRemove(child);
                } else {
                    u64** bucket = (u64**)((u64*)self->lists + (long long)(int)binIndex);  // src: GUESS (medium) free-list head slot
                    if (*bucket == child)
                        *bucket = (u64*)((Struct_140ced140_a1*)child)->unk18;
                    u64 prevLink = ((Struct_140ced140_a1*)child)->unk10;  // src: GUESS (medium) previous link in the list
                    u64 nextLink = ((Struct_140ced140_a1*)child)->unk18;  // src: GUESS (medium) next link in the list
                    if (prevLink)
                        ((Struct_1410e3f70_prevLink*)prevLink)->next = nextLink;
                    if (nextLink)
                        ((Struct_1410e3f70_nextLink*)nextLink)->prev = prevLink;
                    ((Struct_140ced140_a1*)child)->unk10 = 0;
                    ((Struct_140ced140_a1*)child)->unk18 = 0;
                }
                --self->totalFreeBlocks;
                --self->totalBlocks;
                unsigned int blockBytes = ((*(unsigned int*)child + 0xFu) & 0xFFFFFFF0u) + 0x20u;  // src: GUESS (medium) aligned block size
                header = (unsigned int)((unsigned int)header + blockBytes);
                flagsAcc |= *child & 0x2000000000000000ULL;
                if (child == lastBlockPtr)
                    lastBlockPtr = apBlock;
                else
                    ((Struct_140ced140_a1*)nextChild)->unk08 = (u64)apBlock;
                child = nextChild;
                if (nextChild > lastBlockPtr)
                    break;
                childHeader = *nextChild;
            } while (*nextChild & 0x4000000000000000ULL);
            *apBlock &= 0xE000000000000000ULL;
            flagsAcc &= 0x2000000000000000ULL;
            *apBlock |= (u64)(long long)(int)header | flagsAcc;
            ret = self->AddFreeBlock(apBlock, (long long)(int)header);
            *(u64**)&self->lastBlock = lastBlockPtr;
        }
    }
    return ret;
}
