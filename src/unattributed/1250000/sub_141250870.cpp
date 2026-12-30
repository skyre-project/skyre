// name: BlockAllocator::RecycleHeadBlock  // src: GUESS (confidence: low) (pops head block via next pointer at +0x5000, releases it or relinks it into a free list)
#include "types/Struct_141250680.h"

namespace {
// Struct_141250870_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141250870_block {
    unsigned char _pad_0[0x5000];
    long long freePages;  // 5000  src: GUESS (medium)
};
static_assert(sizeof(Struct_141250870_block) == 0x5008, "Struct_141250870_block layout");
}

namespace {
// Struct_141250870_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141250870_head {
    unsigned char _pad_0[0x5000];
    unsigned long long next;  // 5000  src: GUESS (low)
};
static_assert(sizeof(Struct_141250870_head) == 0x5008, "Struct_141250870_head layout");
}
extern "C" void DeallocateFromScrapHeap(void* a, void* block);  // 140ce3f90

// sub_141250870: pointer-list head/slot update on a1 with optional release call when a2 != 0.
extern "C" void sub_141250870(Struct_141250680* list /* src: GUESS (low) */, char releaseBlock /* src: GUESS (medium) */) {
    Struct_141250870_head* head = (Struct_141250870_head*)list->headPage;  // src: GUESS (medium)
    unsigned long long* slot = (unsigned long long*)&list->headPage;  // src: GUESS (medium)
    unsigned long long next = head->next;  // src: GUESS (medium)
    long long newHead;  // src: GUESS (low)
    if ((long long)head == (long long)list->tailPage) {
        newHead = 0;
        list->tailLink = (long long)slot;
        list->tailCursor = 0;
        list->tailPage = 0;
    } else {
        newHead = next;
    }
    *(long long*)&list->headCursor = newHead;
    Struct_141250870_block* block = (Struct_141250870_block*)*slot;  // src: GUESS (medium)
    if (releaseBlock) {
        DeallocateFromScrapHeap(list, block);  // retail rdx = *slot (the block)
        *slot = next;
    } else {
        block->freePages = (long long)list->freePages;
        unsigned long long oldBlock = *slot;  // src: GUESS (medium)
        *slot = next;
        *(long long*)&list->freePages = oldBlock;
    }
}
