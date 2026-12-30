// name: BSSmallBlockAllocator::ReleaseBlocks  // src: GUESS (confidence: low) (walks 0x400-byte block list at +0x08 and pending list at +0x20, frees each block via allocator, then)
// Walks and frees the intrusive node list at this+0x08 / pending list at +0x20, then tail-calls sub_140ce3f60.
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140244d60_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140244d60_next {
    unsigned char _pad_0[0x400];
    unsigned long long nextBlock;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_140244d60_next) == 0x408, "Struct_140244d60_next layout");
}

namespace {
// Struct_140244d60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140244d60_self {
    unsigned char _pad_0[0x8];
    unsigned char headBlock[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* listHead;                        // 10  src: GUESS (low)
    unsigned long long tailBlock;           // 18  src: GUESS (medium)
    void* nextPending;                        // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    unsigned long long readCursor;           // 30  src: GUESS (medium)
    int popCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140244d60_self) == 0x40, "Struct_140244d60_self layout");
}

extern "C" void DeallocateFromScrapHeap(void* a, void* block);  // 140ce3f90: free(block) through the allocator *a
extern "C" void ScrapHeapAllocator_Dtor(void* self);  // 140ce3f60

extern "C" void sub_140244d60(Struct_140244d60_self* self /* src: GUESS (high) */) {
    uint64_t* listHead = (uint64_t*)&self->headBlock;  // src: GUESS (medium) address of the list head slot at +0x08
    uint64_t next;  // src: GUESS (medium) next node in the list
    uint64_t nextNode;  // src: GUESS (medium) next node read from the tail walk
    uint64_t nextPending;  // src: GUESS (medium) next entry in the pending list at +0x20
    if (self->popCount) {  // src: GUESS (low) count of blocks still to release
        do {
            self->readCursor += 8;
            u64* blockEnd = (u64*)(*listHead + 0x400);  // src: GUESS (medium) end of the current 0x400-byte block
            if (self->readCursor < (uint64_t)blockEnd) {
                next = *listHead;
            } else {
                next = *blockEnd;
                if (*listHead == self->tailBlock) {
                    self->unk28 = 0;
                    self->readCursor = 0;
                    self->listHead = listHead;
                    self->tailBlock = 0;
                } else {
                    self->readCursor = next;
                }
                DeallocateFromScrapHeap(self, (void*)*listHead);
                *listHead = next;
            }
        } while ((self->popCount)-- != 1);
    } else {
        next = *listHead;
    }
    if (next) {
        do {
            nextNode = ((Struct_140244d60_next*)next)->nextBlock;
            if (next == self->tailBlock) {
                self->unk28 = 0;
                self->readCursor = 0;
                self->listHead = listHead;
                self->tailBlock = 0;
            } else {
                self->readCursor = nextNode;
            }
            DeallocateFromScrapHeap(self, (void*)next);
            *listHead = nextNode;
            next = nextNode;
        } while (nextNode);
    }
    self->listHead = listHead;
    self->tailBlock = 0;
    self->unk28 = 0;
    self->readCursor = 0;
    if (self->nextPending) {
        do {
            nextPending = *(uint64_t*)((uint64_t)self->nextPending + 0x400);
            DeallocateFromScrapHeap(self, self->nextPending);
            *(uint64_t*)&self->nextPending = nextPending;
        } while (nextPending);
    }
    ScrapHeapAllocator_Dtor(self);
}
