// name: BSResource::FlushPendingFrees  // src: GUESS (confidence: low) (walks 0x400-stride block chains freeing each via sub_140ce3f90, then resets list heads and tail-call)
#include "skd_ints.h"

namespace {
// Struct_14042a330_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042a330_next {
    unsigned char _pad_0[0x400];
    unsigned long long nextBlock;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042a330_next) == 0x408, "Struct_14042a330_next layout");
}
// Drains the intrusive node list at this+0x08 / +0x20 (next pointers at +0x400), then tail-calls sub_140ce3f60.

namespace {
// Struct_14042a330_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14042a330_self {
    unsigned char _pad_0[0x8];
    unsigned long long headBlock;           // 08  src: GUESS (medium)
    unsigned long long listHeadSlot;           // 10  src: GUESS (low)
    unsigned long long tailBlock;           // 18  src: GUESS (medium)
    void* nextBlock;                        // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    unsigned long long readCursor;           // 30  src: GUESS (medium)
    int popCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14042a330_self) == 0x40, "Struct_14042a330_self layout");
}
extern "C" void ScrapHeapAllocator_Dtor();  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void* allocator /* src: GUESS (medium) */, void* block /* src: GUESS (medium) */);  // 140ce3f90: free(block) through the allocator *allocator

extern "C" void sub_14042a330(Struct_14042a330_self* self /* src: GUESS (medium) */) {
    unsigned long long* listHeadSlot = &self->headBlock;  // src: GUESS (medium) list head slot at +0x08
    unsigned long long next;  // src: GUESS (medium) next node to visit
    unsigned long long nextNode;  // src: GUESS (medium) next pointer read from the current node
    unsigned long long nextBlock;  // src: GUESS (medium) next block in the +0x20 chain

    // First pass: a bounded count at +0x38 frees up to that many nodes before the tail walk.
    if (self->popCount) {
        do {
            self->readCursor += 8;
            u64* blockEnd = (u64*)(*listHeadSlot + 0x400);  // src: GUESS (medium) end of current block
            if (self->readCursor < (unsigned long long)blockEnd) {
                next = *listHeadSlot;
            } else {
                next = *blockEnd;
                if (*listHeadSlot == self->tailBlock) {
                    self->unk28 = 0;
                    self->readCursor = 0;
                    self->listHeadSlot = (unsigned long long)listHeadSlot;
                    self->tailBlock = 0;
                } else {
                    self->readCursor = next;
                }
                DeallocateFromScrapHeap(self, (void*)*listHeadSlot);
                *listHeadSlot = next;
            }
        } while (--self->popCount != 0);
    } else {
        next = *listHeadSlot;
    }

    // Second pass: walk the remaining chain via +0x400 links, freeing each node.
    if (next) {
        do {
            nextNode = ((Struct_14042a330_next*)next)->nextBlock;
            if (next == self->tailBlock) {
                self->unk28 = 0;
                self->readCursor = 0;
                self->listHeadSlot = (unsigned long long)listHeadSlot;
                self->tailBlock = 0;
            } else {
                self->readCursor = nextNode;
            }
            DeallocateFromScrapHeap(self, (void*)next);
            *listHeadSlot = nextNode;
            next = nextNode;
        } while (nextNode);
    }

    // Reset the list bookkeeping to empty.
    self->listHeadSlot = (unsigned long long)listHeadSlot;
    self->tailBlock = 0;
    self->unk28 = 0;
    self->readCursor = 0;

    // Free the block chain hanging off +0x20.
    if (self->nextBlock) {
        do {
            nextBlock = *(unsigned long long*)((unsigned long long)self->nextBlock + 0x400);
            DeallocateFromScrapHeap(self, self->nextBlock);
            *(unsigned long long*)&self->nextBlock = nextBlock;
        } while (nextBlock);
    }

    ScrapHeapAllocator_Dtor();
}
