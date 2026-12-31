// name: BSPlatformQueue::PopHead  // src: GUESS (confidence: low) (unlinks head node at self[1], advances tail/cursor fields, then either dispatches the block or moves)
// sub_140ce7590: swaps the list head/tail links at this+0x8/+0x18 and updates the node at +0x100 (bool selects the call path).
#include "types/CompactingStore__BatchDeallocateOperation.h"

namespace {
// Struct_140ce7590_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ce7590_block {
    unsigned char _pad_0[0x100];
    unsigned long long next;  // 100  src: GUESS (low)
};
static_assert(sizeof(Struct_140ce7590_block) == 0x108, "Struct_140ce7590_block layout");
}

extern "C" void DeallocateFromScrapHeap(void* a, void* block);  // 140ce3f90

// body: MUDCRAB (unmapped/support/Ownerce7590_ce7590.cpp)
extern "C" void sub_140ce7590(CompactingStore__BatchDeallocateOperation* self /* src: GUESS (medium) */, char selectPath /* src: GUESS (medium) */) {
    unsigned long long* current = &self->handleArenaHead;  // src: GUESS (medium)
    Struct_140ce7590_block* head = (Struct_140ce7590_block*)*current;
    unsigned long long next = head->next;  // src: GUESS (medium)
    unsigned long long remembered;  // src: GUESS (medium)
    if ((unsigned long long)head == self->handleArenaCurr) {
        self->handleArenaTail = current;
        self->handleArenaCurrAddPos = 0;
        self->handleArenaCurr = 0;
        remembered = 0;
    } else {
        remembered = next;
    }
    *(unsigned long long*)&self->handleArenaCurrHeadPos = remembered;
    Struct_140ce7590_block* first = (Struct_140ce7590_block*)*current;  // src: GUESS (medium)
    if (selectPath) {
        DeallocateFromScrapHeap(self, first);
        *current = next;
        return;
    }
    first->next = self->handleArenaAvail;
    unsigned long long old = *current;  // src: GUESS (medium)
    *current = next;
    self->handleArenaAvail = old;
}
