// name: BSPlatformQueue::PopHead  // src: GUESS (confidence: low) (unlinks head node at self[1], advances tail/cursor fields, then either dispatches the block or moves)
// sub_140ce7590: swaps the list head/tail links at this+0x8/+0x18 and updates the node at +0x100 (bool selects the call path).
#include "types/Struct_140ce7470.h"

namespace {
// Struct_140ce7590_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce7590_block {
    unsigned char _pad_0[0x100];
    unsigned long long unk100;  // 100
};
static_assert(sizeof(Struct_140ce7590_block) == 0x108, "Struct_140ce7590_block layout");
}

extern "C" void DeallocateFromScrapHeap(void* a, void* block);  // 140ce3f90

extern "C" void sub_140ce7590(Struct_140ce7470* self /* src: GUESS (medium) */, char selectPath /* src: GUESS (medium) */) {
    Struct_140ce7590_block* head = (Struct_140ce7590_block*)self->unk08;  // src: GUESS (medium)
    unsigned long long* headLink = &self->unk08;  // src: GUESS (medium)
    unsigned long long headNext = head->unk100;  // src: GUESS (medium)
    unsigned long long newCursor;  // src: GUESS (medium)
    if ((unsigned long long)head == self->unk18) {
        newCursor = 0;
        self->unk10 = headLink;
        self->unk28 = 0;
        self->unk18 = 0;
    } else {
        newCursor = head->unk100;
    }
    *(unsigned long long*)&self->unk30 = newCursor;
    Struct_140ce7590_block* block = (Struct_140ce7590_block*)*headLink;  // src: GUESS (medium)
    if (selectPath) {
        DeallocateFromScrapHeap(self, block);  // retail rdx = *v3 (the block)
        *headLink = headNext;
    } else {
        block->unk100 = self->unk20;
        unsigned long long oldHead = *headLink;  // src: GUESS (medium)
        *headLink = headNext;
        self->unk20 = oldHead;
    }
}
