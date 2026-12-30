// name: BlockDeque::Destroy  // src: GUESS (confidence: medium) (destroys elements, frees 0xC00 blocks via +0xC00 chain, then frees block-map; full teardown)
// sub_14019ab90 -- block-list deque destructor: destroys live 0x18-byte elements, then
// frees each 0xC00-byte block (next-block link at +0xC00) and the block-map.
#include "mem_tag_ref_field_new_base.h"

namespace {
// Struct_14019ab90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019ab90_self {
    unsigned char _pad_0[0x8];
    unsigned char firstBlock[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14019ab90_self) == 0x10, "Struct_14019ab90_self layout");
}

namespace {
// Struct_14019ab90_curBlk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019ab90_curBlk {
    unsigned char _pad_0[0xC00];
    char* nextBlk;  // C00  src: GUESS (low)
};
static_assert(sizeof(Struct_14019ab90_curBlk) == 0xC08, "Struct_14019ab90_curBlk layout");
}

namespace {
// Struct_14019ab90_freeBlk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14019ab90_freeBlk {
    unsigned char _pad_0[0xC00];
    void* chainBlk;  // C00  src: GUESS (low)
};
static_assert(sizeof(Struct_14019ab90_freeBlk) == 0xC08, "Struct_14019ab90_freeBlk layout");
}

extern "C" void sub_14019b4c0(void*);
extern "C" void DeallocateFromScrapHeap(void*, void*);  // 140ce3f90
extern "C" void ScrapHeapAllocator_Dtor(void*);  // 140ce3f60

extern "C" void sub_14019ab90(Struct_14019ab90_self* self) {
    void** blockMapSlot = (void**)&self->firstBlock;  // src: GUESS (medium) (slot at +8 later stored as block-map pointer)
    Struct_14019ab90_curBlk* curBlk;  // src: GUESS (medium) (current block being walked)
    if (FLD<int>(self, 0x38) == 0) {  // +0x38: element count
        curBlk = (Struct_14019ab90_curBlk*)*blockMapSlot;
    } else {
        do {
            sub_14019b4c0(FLD<void*>(self, 0x30));  // destroy element at cursor
            FLD<char*>(self, 0x30) += 0x18;
            curBlk = (Struct_14019ab90_curBlk*)*blockMapSlot;
            if ((u64)FLD<char*>(self, 0x30) >= (u64)&curBlk->nextBlk) {
                char* nextBlk = curBlk->nextBlk;  // src: GUESS (high) (next-block link at +0xC00)
                if ((char*)curBlk == FLD<char*>(self, 0x18)) {  // +0x18: last block
                    FLD<u64>(self, 0x28) = 0;
                    FLD<u64>(self, 0x30) = 0;
                    FLD<char***>(self, 0x10) = (char***)blockMapSlot;
                    FLD<u64>(self, 0x18) = 0;
                } else {
                    FLD<char*>(self, 0x30) = nextBlk;
                }
                DeallocateFromScrapHeap(self, curBlk);
                *blockMapSlot = nextBlk;
                curBlk = (Struct_14019ab90_curBlk*)nextBlk;
            }
            FLD<int>(self, 0x38) -= 1;
        } while (FLD<int>(self, 0x38) != 0);
    }
    while (curBlk != 0) {
        char* nextBlk = curBlk->nextBlk;  // src: GUESS (high) (next-block link at +0xC00)
        if ((char*)curBlk == FLD<char*>(self, 0x18)) {
            FLD<u64>(self, 0x28) = 0;
            FLD<u64>(self, 0x30) = 0;
            FLD<char***>(self, 0x10) = (char***)blockMapSlot;
            FLD<u64>(self, 0x18) = 0;
        } else {
            FLD<char*>(self, 0x30) = nextBlk;
        }
        DeallocateFromScrapHeap(self, curBlk);
        *blockMapSlot = nextBlk;
        curBlk = (Struct_14019ab90_curBlk*)nextBlk;
    }
    FLD<char***>(self, 0x10) = (char***)blockMapSlot;
    FLD<u64>(self, 0x18) = 0;
    FLD<u64>(self, 0x28) = 0;
    FLD<u64>(self, 0x30) = 0;
    char* chainBlk = FLD<char*>(self, 0x20);  // src: GUESS (medium) (+0x20: chain of spare blocks)
    while (chainBlk != 0) {
        Struct_14019ab90_freeBlk* freeBlk = (Struct_14019ab90_freeBlk*)FLD<char*>(self, 0x20);  // src: GUESS (medium) (block popped from chain)
        chainBlk = (char*)freeBlk->chainBlk;
        DeallocateFromScrapHeap(self, freeBlk);
        FLD<char*>(self, 0x20) = chainBlk;
    }
    ScrapHeapAllocator_Dtor(self);
}
