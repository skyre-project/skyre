// name: BSTDeque::Clear  // src: GUESS (confidence: medium) (pops and frees all 0x88-byte segment blocks, resets header and free list)
// sub_14021eab0 -- clear a segmented deque/queue container (header: [0]=front block, [1]=self link, [2]=back block,
// [3]=free-list head, [4]=?, [5]=cursor, [6]=count). Pops every element (releasing its payload via sub_14020c650),
// frees every 0x88-byte block (next pointer at +0x80) via sub_140ce3eb0, resets the header and drains the free list.
#include "types/Struct_14021eab0.h"
#include "types/Struct_140218000.h"

extern "C" void BSModelDB_ReleaseEntry(void* p);  // 14020c650
extern "C" void Free_e3eb0(void* self, void* blk) throw(...);  // 140ce3eb0

// body: MUDCRAB (unmapped/support/Owner21eab0_21eab0.cpp)
extern "C" void sub_14021eab0(Struct_14021eab0* self) noexcept {
    if (self->unk30 != 0) {
        do {
            BSModelDB_ReleaseEntry(*(void**)self->unk28);
            // the cursor moves on to the next element pointer
            self->unk28 = (Struct_140218000*)((char*)self->unk28 + 8);
            Struct_140218000* page = self->unk00;  // src: GUESS (medium) (front block) [retyped block -> Struct_140218000: GUESS (confidence: low), read off the code]
            if ((char*)self->unk28 >= (char*)&page->unk80) {
                Struct_140218000* next = page->unk80;  // src: GUESS (high) (next pointer at +0x80)
                if (page == (Struct_140218000*)self->unk10) {
                    self->unk20 = 0;
                    self->unk28 = nullptr;
                    self->unk08 = self;
                    self->unk10 = nullptr;
                } else {
                    self->unk28 = next;
                }
                Free_e3eb0(self, page);
                self->unk00 = next;
            }
            --self->unk30;
        } while (self->unk30 != 0);
    }
    Struct_140218000* page = self->unk00;
    while (page) {
        Struct_140218000* next = page->unk80;  // src: GUESS (high) (next pointer at +0x80)
        if (page == (Struct_140218000*)self->unk10) {
            self->unk20 = 0;
            self->unk28 = nullptr;
            self->unk08 = self;
            self->unk10 = nullptr;
        } else {
            self->unk28 = next;
        }
        Free_e3eb0(self, page);
        self->unk00 = next;
        page = next;
    }
    self->unk08 = self;
    self->unk10 = nullptr;
    self->unk20 = 0;
    self->unk28 = nullptr;
    while (self->unk18) {
        Struct_140218000* spent = self->unk18;  // src: GUESS (medium) (free-list head being drained)
        Struct_140218000* next = spent->unk80;  // src: GUESS (medium) (next node on the free list)
        Free_e3eb0(self, spent);
        self->unk18 = next;
    }
}
