// name: PageChainAllocator::AllocElement  // src: GUESS (confidence: medium) (bump cursor over 0xa000-byte pages, 0x50-byte elements)
// sub_1404ecd40 -- page-chain bump allocator: returns the current cursor; when there is no page yet or the cursor reached the
// end of the current page (0xa000 bytes) it takes a page from the free list (+0x18) or allocates one (0xa008 bytes via
// sub_140ce3e60), links it into the chain (tail ptr at +8, next link stored at page+0xa000), makes it current (+0x10/+0x20,
// head at +0x28 if unset), then advances the cursor by the 0x50-byte element and counts it (+0x30).
#include "types/Struct_14021fd70.h"

namespace {
// Struct_1404ecd40_element: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ecd40_element {
    unsigned char _pad_0[0xA000];
    long long unkA000;  // A000
};
static_assert(sizeof(Struct_1404ecd40_element) == 0xA008, "Struct_1404ecd40_element layout");
}

namespace {
// Struct_1404ecd40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ecd40_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1404ecd40_self) == 0x38, "Struct_1404ecd40_self layout");
}
extern "C" long long DefaultAllocator_Allocate(Struct_14021fd70*, unsigned);  // 140ce3e60
extern "C" long long sub_1404ecd40(Struct_14021fd70* self /* src: GUESS (high) */) {
    long long element;  // src: GUESS (medium) (cursor returned to caller)
    // Start a new page when none is current or the cursor hit the page end.
    if (self->unk10 == nullptr || (element = (long long)self->unk20) == (long long)self->unk10 + 0xa000) {
        element = (long long)self->unk18;
        if (element == 0)
            element = DefaultAllocator_Allocate(self, 0xa008);  // src: GUESS (low)
        else
            *(long long*)&self->unk18 = ((Struct_1404ecd40_element*)element)->unkA000;
        ((Struct_1404ecd40_element*)element)->unkA000 = 0;
        *(long long*)self->unk08 = element;
        *(long long*)&self->unk08 = element + 0xa000;
        *(long long*)&self->unk10 = element;
        *(long long*)&self->unk20 = element;
        if (self->unk28 == nullptr) *(long long*)&self->unk28 = element;
    }
    // Count handed-out elements, then advance the cursor past this one.
    self->unk30 = self->unk30 + 1;
    *(long long*)&self->unk20 = element + 0x50;
    return element;  // src: GUESS (low)
}
