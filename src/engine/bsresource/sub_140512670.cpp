// name: BSResourceBlockPool::ReleaseAllBlocks  // src: GUESS (confidence: low) (drains two 0x400-byte block lists via sub_140ce3f90 then calls sub_140ce3f60; looks like a pool tear)
#include "skd_ints.h"

namespace {
// Struct_140512670_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140512670_node {
    unsigned char _pad_0[0x400];
    unsigned long long nextBlock;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_140512670_node) == 0x408, "Struct_140512670_node layout");
}
// Drains the node lists at this+0x8 / this+0x20 via sub_140ce3f90, then tail-calls sub_140ce3f60.

namespace {
// Struct_140512670_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140512670_self {
    unsigned char _pad_0[0x8];
    unsigned long long headBlock;           // 08  src: GUESS (medium)
    void* headLink;                        // 10  src: GUESS (low)
    unsigned long long tailBlock;           // 18  src: GUESS (medium)
    void* nextEntry;                        // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    unsigned long long nextNode;           // 30  src: GUESS (low)
    unsigned int popCount;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140512670_self) == 0x40, "Struct_140512670_self layout");
}
extern "C" void ScrapHeapAllocator_Dtor();  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void* allocator /* src: GUESS (low) allocator that owns the block */, void* block /* src: GUESS (medium) block being freed */);  // 140ce3f90: free(block) through the allocator *allocator

extern "C" void sub_140512670(Struct_140512670_self* self /* src: GUESS (medium) */) {
    unsigned long long* headLink = &self->headBlock;  // src: GUESS (medium) address of list head at +0x8
    unsigned long long node;  // src: GUESS (medium) current node being drained
    unsigned long long nextNode;  // src: GUESS (medium) successor of the current node
    unsigned long long nextEntry;  // src: GUESS (medium) successor in the second list
    if (self->popCount) {
        do {
            self->nextNode += 8;
            u64* blockEnd = (u64*)(*headLink + 0x400);  // src: GUESS (medium) end of the current block
            if (self->nextNode < (unsigned long long)blockEnd) {
                node = *headLink;
            } else {
                node = *blockEnd;
                if (*headLink == self->tailBlock) {
                    self->unk28 = 0;
                    self->nextNode = 0;
                    self->headLink = headLink;
                    self->tailBlock = 0;
                } else {
                    self->nextNode = node;
                }
                DeallocateFromScrapHeap(self, (void*)*headLink);
                *headLink = node;
            }
        } while ((self->popCount)-- != 1);
    } else {
        node = *headLink;
    }
    if (node) {
        do {
            nextNode = ((Struct_140512670_node*)node)->nextBlock;
            if (node == self->tailBlock) {
                self->unk28 = 0;
                self->nextNode = 0;
                self->headLink = headLink;
                self->tailBlock = 0;
            } else {
                self->nextNode = nextNode;
            }
            DeallocateFromScrapHeap(self, (void*)node);
            *headLink = nextNode;
            node = nextNode;
        } while (nextNode);
    }
    self->headLink = headLink;
    self->tailBlock = 0;
    self->unk28 = 0;
    self->nextNode = 0;
    if (self->nextEntry) {
        do {
            nextEntry = *(unsigned long long*)((unsigned long long)self->nextEntry + 0x400);
            DeallocateFromScrapHeap(self, self->nextEntry);
            *(unsigned long long*)&self->nextEntry = nextEntry;
        } while (nextEntry);
    }
    ScrapHeapAllocator_Dtor();
}
