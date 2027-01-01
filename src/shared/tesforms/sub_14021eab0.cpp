// name: BSTDeque::Clear  // src: GUESS (confidence: medium) (pops and frees all 0x88-byte segment blocks, resets header and free list)
// sub_14021eab0 -- clear a segmented deque/queue container (header: [0]=front block, [1]=self link, [2]=back block,
// [3]=free-list head, [4]=?, [5]=cursor, [6]=count). Pops every element (releasing its payload via sub_14020c650),
// frees every 0x88-byte block (next pointer at +0x80) via sub_140ce3eb0, resets the header and drains the free list.
#include "types/BSTObjectArena.h"
#include "types/Struct_140218000.h"

extern "C" void BSModelDB_ReleaseEntry(void* p);  // 14020c650
extern "C" void Free_e3eb0(void* self, void* blk) throw(...);  // 140ce3eb0

// body: MUDCRAB (unmapped/support/Owner21eab0_21eab0.cpp)
extern "C" void sub_14021eab0(BSTObjectArena* self) noexcept {
    if ((*(uint32_t*)&self->size) != 0) {
        do {
            BSModelDB_ReleaseEntry(*(void**)(*(Struct_140218000**)&self->currentHeadPos));
            // the cursor moves on to the next element pointer
            (*(Struct_140218000**)&self->currentHeadPos) = (Struct_140218000*)((char*)(*(Struct_140218000**)&self->currentHeadPos) + 8);
            Struct_140218000* page = (*(Struct_140218000**)&self->head);  // src: GUESS (medium) (front block) [retyped block -> Struct_140218000: GUESS (confidence: low), read off the code]
            if ((char*)(*(Struct_140218000**)&self->currentHeadPos) >= (char*)&page->nextPage) {
                Struct_140218000* next = page->nextPage;  // src: GUESS (high) (next pointer at +0x80)
                if (page == (Struct_140218000*)(*(void**)&self->current)) {
                    (*(void**)&self->currentAddPos) = 0;
                    (*(Struct_140218000**)&self->currentHeadPos) = nullptr;
                    self->tail = self;
                    (*(void**)&self->current) = nullptr;
                } else {
                    (*(Struct_140218000**)&self->currentHeadPos) = next;
                }
                Free_e3eb0(self, page);
                (*(Struct_140218000**)&self->head) = next;
            }
            --(*(uint32_t*)&self->size);
        } while ((*(uint32_t*)&self->size) != 0);
    }
    Struct_140218000* page = (*(Struct_140218000**)&self->head);
    while (page) {
        Struct_140218000* next = page->nextPage;  // src: GUESS (high) (next pointer at +0x80)
        if (page == (Struct_140218000*)(*(void**)&self->current)) {
            (*(void**)&self->currentAddPos) = 0;
            (*(Struct_140218000**)&self->currentHeadPos) = nullptr;
            self->tail = self;
            (*(void**)&self->current) = nullptr;
        } else {
            (*(Struct_140218000**)&self->currentHeadPos) = next;
        }
        Free_e3eb0(self, page);
        (*(Struct_140218000**)&self->head) = next;
        page = next;
    }
    self->tail = self;
    (*(void**)&self->current) = nullptr;
    (*(void**)&self->currentAddPos) = 0;
    (*(Struct_140218000**)&self->currentHeadPos) = nullptr;
    while ((*(Struct_140218000**)&self->available)) {
        Struct_140218000* spent = (*(Struct_140218000**)&self->available);  // src: GUESS (medium) (free-list head being drained)
        Struct_140218000* next = spent->nextPage;  // src: GUESS (medium) (next node on the free list)
        Free_e3eb0(self, spent);
        (*(Struct_140218000**)&self->available) = next;
    }
}
