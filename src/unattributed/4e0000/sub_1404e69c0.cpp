// name: BSTObjectArena<AStarNode<ParentSpaceNode,TeleportLink>,BSTObjectArenaHeapAlloc,512>::Reserve  // src: FO4_PDB (?Reserve@?$BSTObjectArena@V?$AStarNode@UParentSpaceNode@@UTeleportLink@@@@UBSTObjectArenaHeapAlloc@@$0CAA@@@AEAAPEAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 11.4, 5.6 above the next one)
// sub_1404e69c0 -- page-chain bump allocator: returns the current cursor; when there is no page yet or the cursor reached the
// end of the current page (0xb000 bytes) it takes a page from the free list (+0x18) or allocates one (0xb008 bytes via
// sub_140ce3e60), links it into the chain (tail ptr at +8, next link stored at page+0xb000), makes it current (+0x10/+0x20,
// head at +0x28 if unset), then advances the cursor by the 0x58-byte element and counts it (+0x30).
#include "types/Struct_14021fd70.h"
#include "skd_ints.h"

namespace {
// Struct_1404e69c0_page: a record only this function uses (one 0xb008-byte page: 0xb000 bytes of slots, then the next-page link); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1404e69c0_page {
    unsigned char slots[0xb000];        // 00  src: SHAPE (embedded object: address only; the slots); name src: GUESS (medium)
    s64 nextPage;                        // B000  next page  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e69c0_page) == 0xb008, "Struct_1404e69c0_page layout");
// Struct_1404e69c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e69c0_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1404e69c0_self) == 0x38, "Struct_1404e69c0_self layout");
}
extern "C" void* DefaultAllocator_Allocate(void*, unsigned long long);  // 140ce3e60
extern "C" long long sub_1404e69c0(Struct_14021fd70* self) {
    Struct_1404e69c0_page* cursor;  // src: GUESS (medium) current element slot returned to the caller
    if (self->lastPage == nullptr || (cursor = (Struct_1404e69c0_page*)self->nextFreeSlot) == (Struct_1404e69c0_page*)((long long)self->lastPage + 0xb000)) {
        cursor = (Struct_1404e69c0_page*)self->freePages;
        if (cursor == 0)
            cursor = (Struct_1404e69c0_page*)DefaultAllocator_Allocate(self, 0xb008);  // src: GUESS (low)
        else
            *(long long*)&self->freePages = cursor->nextPage;
        cursor->nextPage = 0;
        *(long long*)self->pageTailLink = (long long)cursor;
        *(long long*)&*(void**)&self->pageTailLink = (long long)cursor + 0xb000;
        self->lastPage = cursor;
        self->nextFreeSlot = cursor;
        if (self->firstElement == nullptr) self->firstElement = cursor;
    }
    self->elementCount = self->elementCount + 1;
    *(long long*)&self->nextFreeSlot = (long long)cursor + 0x58;
    return (long long)cursor;  // src: GUESS (low)
}
