// name: BSResourceStreamPool::FreeAllBlocks  // src: GUESS (confidence: low) (walks two node lists freeing 0x400-byte blocks via allocator, resets head/tail, then tail-calls a ba)
#include "skd_ints.h"

namespace {
// Struct_14051dfb0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14051dfb0_node {
    unsigned char _pad_0[0x400];
    long long nextBlock;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_14051dfb0_node) == 0x408, "Struct_14051dfb0_node layout");
}
// Drains the intrusive node lists at this+0x8 / this+0x20, then tail-calls sub_140ce3f60(this).

namespace {
// Struct_14051dfb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14051dfb0_self {
    unsigned char _pad_0[0x8];
    long long headBlock;                    // 08  src: GUESS (medium)
    void* listHead;                        // 10  src: GUESS (low)
    long long tailBlock;                    // 18  src: GUESS (medium)
    void* nextChunk;                        // 20  src: GUESS (low)
    long long unk28;                    // 28
    long long nextNode;                    // 30  src: GUESS (low)
    int popCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14051dfb0_self) == 0x40, "Struct_14051dfb0_self layout");
}
extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void* allocator /* src: GUESS (medium) */, void* block /* src: GUESS (medium) */);  // 140ce3f90: free(block) through the allocator

extern "C" void sub_14051dfb0(Struct_14051dfb0_self* self /* src: GUESS (high) */) {
    long long* listHead = &self->headBlock;  // src: GUESS (medium) head slot of the list at +0x8
    long long node;  // src: GUESS (medium) current node
    if (self->popCount) {
        do {
            self->nextNode += 8;
            s64* blockEnd = (s64*)(*listHead + 0x400);  // src: GUESS (low) end of current 0x400 block
            if ((unsigned long long)self->nextNode < (unsigned long long)blockEnd) {
                node = *listHead;
            } else {
                node = *blockEnd;
                if (*listHead == self->tailBlock) {
                    self->unk28 = 0;
                    self->nextNode = 0;
                    self->listHead = listHead;
                    self->tailBlock = 0;
                } else {
                    self->nextNode = node;
                }
                DeallocateFromScrapHeap(self, (void*)*listHead);
                *listHead = node;
            }
        } while ((self->popCount)-- != 1);
    } else {
        node = *listHead;
    }
    if (node) {
        long long nextNode;  // src: GUESS (medium) successor read from the block link at +0x400
        do {
            nextNode = ((Struct_14051dfb0_node*)node)->nextBlock;
            if (node == self->tailBlock) {
                self->unk28 = 0;
                self->nextNode = 0;
                self->listHead = listHead;
                self->tailBlock = 0;
            } else {
                self->nextNode = nextNode;
            }
            DeallocateFromScrapHeap(self, (void*)node);
            *listHead = nextNode;
            node = nextNode;
        } while (nextNode);
    }
    self->listHead = listHead;
    self->tailBlock = 0;
    self->unk28 = 0;
    self->nextNode = 0;
    if (self->nextChunk) {
        long long nextChunk;  // src: GUESS (medium) successor read from the block link at +0x400
        do {
            nextChunk = *(long long*)((long long)self->nextChunk + 0x400);
            DeallocateFromScrapHeap(self, self->nextChunk);
            *(long long*)&self->nextChunk = nextChunk;
        } while (nextChunk);
    }
    ScrapHeapAllocator_Dtor(self);
}
