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
    Struct_1404ecd40_element* next;  // A000
};
static_assert(sizeof(Struct_1404ecd40_element) == 0xA008, "Struct_1404ecd40_element layout");
}

namespace {
// a singly linked list of pages that remembers where the next page is linked
struct Struct_1404ecd40_list {
    Struct_1404ecd40_element* head;       // 00
    Struct_1404ecd40_element** tailLink;  // 08, where the next page is linked
    void AppendPage(Struct_1404ecd40_element* page) {
        page->next = nullptr;
        *tailLink = page;
        tailLink = &page->next;
    }
};
static_assert(sizeof(Struct_1404ecd40_list) == 0x10, "Struct_1404ecd40_list layout");

// Struct_1404ecd40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ecd40_self {
    Struct_1404ecd40_list pages;        // 00
    Struct_1404ecd40_element* unk10;    // 10, last page
    Struct_1404ecd40_element* unk18;    // 18, emptied pages kept for reuse
    unsigned char* unk20;               // 20, write position
    unsigned char* unk28;               // 28, read position
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1404ecd40_self) == 0x38, "Struct_1404ecd40_self layout");
}
extern "C" long long DefaultAllocator_Allocate(Struct_14021fd70*, unsigned);  // 140ce3e60
// body: MUDCRAB (unmapped/support/FreeFunction_4ecd40.cpp)
extern "C" long long sub_1404ecd40(Struct_14021fd70* self /* src: GUESS (high) */) {
    Struct_1404ecd40_self* queue = (Struct_1404ecd40_self*)self;
    // Start a new page when none is current or the cursor hit the page end.
    if (queue->unk10 == nullptr || queue->unk20 == (unsigned char*)queue->unk10 + 0xa000) {
        // reuse an emptied page, or allocate one
        Struct_1404ecd40_element* page = queue->unk18;
        if (page) {
            queue->unk18 = page->next;
        } else {
            page = (Struct_1404ecd40_element*)DefaultAllocator_Allocate(self, 0xa008);  // src: GUESS (low)
        }
        // link the page at the back of the chain
        queue->pages.AppendPage(page);
        queue->unk10 = page;
        queue->unk20 = (unsigned char*)page;
        if (queue->unk28 == nullptr) queue->unk28 = (unsigned char*)page;
    }
    // Count handed-out elements, then advance the cursor past this one.
    unsigned char* element = queue->unk20;  // src: GUESS (medium) (cursor returned to caller)
    ++queue->unk30;
    queue->unk20 = element + 0x50;
    return (long long)element;  // src: GUESS (low)
}
