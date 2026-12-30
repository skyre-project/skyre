// name: BSSmallBlockAllocator::ReleaseAllBlocks  // src: GUESS (confidence: medium) (walks 0x400-byte block chain freeing each via allocator, resets cursor/head fields, then frees the s)
#include <stdint.h>

namespace {
// Struct_14020ab60_alloc_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020ab60_alloc_2 {
    unsigned char _pad_0[0x8];
    void* headChunk;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020ab60_alloc_2) == 0x10, "Struct_14020ab60_alloc_2 layout");
}

namespace {
// Struct_14020ab60_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020ab60_unk20 {
    unsigned char _pad_0[0x400];
    void* next;  // 400  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020ab60_unk20) == 0x408, "Struct_14020ab60_unk20 layout");
}

namespace {
// Struct_14020ab60_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020ab60_cur {
    unsigned char _pad_0[0x400];
    void* next;  // 400  src: GUESS (low)
};
static_assert(sizeof(Struct_14020ab60_cur) == 0x408, "Struct_14020ab60_cur layout");
}

namespace {
// Struct_14020ab60_nextBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020ab60_nextBlock {
    Struct_14020ab60_cur* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020ab60_nextBlock) == 0x8, "Struct_14020ab60_nextBlock layout");
}

namespace {
// Struct_14020ab60_alloc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020ab60_alloc {
    unsigned char _pad_0[0x10];
    void* tailSlot;                        // 10  src: GUESS (low)
    void* lastChunk;                        // 18  src: GUESS (low)
    void* freeChunks;                        // 20  src: GUESS (low)
    void* unk28;                        // 28
    void* readCursor;                        // 30  src: GUESS (medium)
    int count;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14020ab60_alloc) == 0x40, "Struct_14020ab60_alloc layout");
}

extern "C" void ScrapHeapAllocator_Dtor();  // 140ce3f60
extern "C" void DeallocateFromScrapHeap(void* a, void* block);  // 140ce3f90: free(block) through the allocator *a

extern "C" void sub_14020ab60(Struct_14020ab60_alloc* alloc /* src: GUESS (medium) */) {
    void** head = &((Struct_14020ab60_alloc_2*)alloc)->headChunk;  // src: GUESS (medium)
    Struct_14020ab60_cur* cur;  // src: GUESS (medium)
    if (alloc->count) {
        // Retire blocks while the counter at +0x38 is non-zero, advancing the cursor each pass.
        do {
            *(uintptr_t*)&alloc->readCursor += 8;
            Struct_14020ab60_nextBlock* nextBlock = (Struct_14020ab60_nextBlock*)((char*)*head + 0x400);  // src: GUESS (medium)
            if ((uintptr_t)alloc->readCursor < (uintptr_t)nextBlock) {
                cur = (Struct_14020ab60_cur*)*head;
            } else {
                cur = nextBlock->next;
                if (*head == alloc->lastChunk) {
                    alloc->unk28 = 0;
                    alloc->readCursor = 0;
                    alloc->tailSlot = head;
                    alloc->lastChunk = 0;
                } else {
                    alloc->readCursor = cur;
                }
                DeallocateFromScrapHeap(alloc, *head);
                *head = cur;
            }
        } while ((alloc->count)-- != 1);
    } else {
        cur = (Struct_14020ab60_cur*)*head;
    }
    if (cur) {
        void* next;  // src: GUESS (low)
        do {
            next = cur->next;
            if (cur == alloc->lastChunk) {
                alloc->unk28 = 0;
                alloc->readCursor = 0;
                alloc->tailSlot = head;
                alloc->lastChunk = 0;
            } else {
                alloc->readCursor = next;
            }
            DeallocateFromScrapHeap(alloc, cur);
            *head = next;
            cur = (Struct_14020ab60_cur*)next;
        } while (next);
    }
    alloc->tailSlot = head;
    alloc->lastChunk = 0;
    alloc->unk28 = 0;
    alloc->readCursor = 0;
    if (alloc->freeChunks) {
        void* next;  // src: GUESS (low)
        do {
            next = ((Struct_14020ab60_unk20*)alloc->freeChunks)->next;
            DeallocateFromScrapHeap(alloc, alloc->freeChunks);
            alloc->freeChunks = next;
        } while (next);
    }
    ScrapHeapAllocator_Dtor();
}
