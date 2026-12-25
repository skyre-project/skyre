// name: BSTDeque::Clear  // src: GUESS (confidence: medium) (pops and frees all 0x88-byte segment blocks, resets header and free list)
// sub_14021eab0 -- clear a segmented deque/queue container (header: [0]=front block, [1]=self link, [2]=back block,
// [3]=free-list head, [4]=?, [5]=cursor, [6]=count). Pops every element (releasing its payload via sub_14020c650),
// frees every 0x88-byte block (next pointer at +0x80) via sub_140ce3eb0, resets the header and drains the free list.
#include "types/Struct_14021eab0.h"
#include "types/Struct_140218000.h"

namespace {
// Struct_14021eab0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14021eab0_cur {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14021eab0_cur) == 0x88, "Struct_14021eab0_cur layout");
}

namespace {
// Struct_14021eab0_header: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14021eab0_header {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14021eab0_header) == 0x38, "Struct_14021eab0_header layout");
}
extern "C" void sub_14020c650(void* p);
extern "C" void Free_e3eb0(void* self, void* blk);  // 140ce3eb0

extern "C" void sub_14021eab0(Struct_14021eab0* self) {
    Struct_14021eab0* header = self;  // src: GUESS (medium) (header words of the container)
    Struct_140218000* block;  // src: GUESS (medium) (block currently being released) [retyped block -> Struct_140218000: GUESS (confidence: low), read off the code]
    if (self->unk30) {
        do {
            sub_14020c650(*(void**)self->unk28);
            *(unsigned long long*)&header->unk28 += 8;
            Struct_14021eab0_cur* cur = (Struct_14021eab0_cur*)header->unk00;  // src: GUESS (medium) (front block)
            char* next = (char*)&cur->unk80;
            if ((unsigned long long)header->unk28 < (unsigned long long)next) {
                block = (Struct_140218000*)cur;
            } else {
                block = *(Struct_140218000**)next;
                if ((char*)cur == (char*)header->unk10) {
                    header->unk20 = 0;
                    header->unk28 = 0;
                    header->unk08 = self;
                    header->unk10 = 0;
                } else {
                    *(unsigned long long*)&header->unk28 = (unsigned long long)block;
                }
                Free_e3eb0(self, cur);
                header->unk00 = block;
            }
        } while ((*(unsigned int*)&self->unk30)-- != 1);
    } else {
        block = header->unk00;
    }
    if (block) {
        do {
            Struct_140218000* nextBlock = block->unk80;  // src: GUESS (high) (next pointer at +0x80)
            if (block == (Struct_140218000*)header->unk10) {
                header->unk20 = 0;
                header->unk28 = 0;
                header->unk08 = self;
                header->unk10 = 0;
            } else {
                *(unsigned long long*)&header->unk28 = (unsigned long long)nextBlock;
            }
            Free_e3eb0(self, block);
            header->unk00 = nextBlock;
            block = nextBlock;
        } while (block);
    }
    header->unk08 = self;
    header->unk10 = 0;
    header->unk20 = 0;
    header->unk28 = 0;
    if (header->unk18) {
        Struct_140218000* freeNext;  // src: GUESS (medium) (next node on the free list)
        do {
            Struct_140218000* freeBlock = header->unk18;  // src: GUESS (medium) (free-list head being drained)
            freeNext = freeBlock->unk80;
            Free_e3eb0(self, freeBlock);
            header->unk18 = freeNext;
        } while (freeNext);
    }
}
