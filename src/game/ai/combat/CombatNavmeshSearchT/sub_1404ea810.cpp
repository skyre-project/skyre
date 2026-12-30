// name: PagePool::Allocate  // src: GUESS (confidence: medium) (header comment: page-pool allocate, 0x60-byte slots from 0xc000-byte pages)
// sub_1404ea810 -- page-pool allocate: hand out the next 0x60-byte slot of the current 0xc000-byte
// page, linking in a fresh page (recycled from the free list or newly allocated) when it is full.
#include "types/Struct_14021fd70.h"
#include "types/NavSearchNodePage.h"
#include "mem_tag_scope_field64.h"

namespace {
// Struct_1404ea810_page: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ea810_page {
    unsigned char _pad_0[0x60];
    unsigned char remainingNodes[0xBFA0];        // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char nextPage[0x8];         // C000  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ea810_page) == 0xC008, "Struct_1404ea810_page layout");
// the list of pages at the start of the queue: first page, and where the next one is linked
struct BlockList_1404ea810 {
    Struct_1404ea810_page* head;
    Struct_1404ea810_page** tailLink;
    void Append(Struct_1404ea810_page* page) {
        *(Struct_1404ea810_page**)page->nextPage = nullptr;
        *tailLink = page;
        tailLink = (Struct_1404ea810_page**)page->nextPage;
    }
};
}

namespace {
// Struct_1404ea810_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ea810_unk10 {
    unsigned char _pad_0[0xC000];
    unsigned char nextPage[0x8];  // C000  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ea810_unk10) == 0xC008, "Struct_1404ea810_unk10 layout");
}

namespace {
// Struct_1404ea810_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ea810_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1404ea810_self) == 0x38, "Struct_1404ea810_self layout");
}
extern "C" void* DefaultAllocator_Allocate(void*, unsigned long long);  // 140ce3e60

// body: MUDCRAB (unmapped/support/FreeFunction_4ea810.cpp)
extern "C" NavSearchNodePage* sub_1404ea810(Struct_14021fd70* self) {
    if (!self->lastPage || self->nextFreeSlot == (char*)((Struct_1404ea810_unk10*)self->lastPage)->nextPage) {
        // the current page is full or missing: reuse a recycled page or allocate one, then append it to the page list
        Struct_1404ea810_page* block = (Struct_1404ea810_page*)self->freePages;
        if (block) {
            self->freePages = *(void**)&block->nextPage;
        } else {
            block = (Struct_1404ea810_page*)DefaultAllocator_Allocate(self, 0xc008);
        }
        ((BlockList_1404ea810*)&self->firstPage)->Append(block);
        self->lastPage = block;
        self->nextFreeSlot = block;
        if (self->firstElement == 0) self->firstElement = block;
    }
    Struct_1404ea810_page* page = (Struct_1404ea810_page*)self->nextFreeSlot;  // src: GUESS (medium) (current slot pointer)
    self->elementCount = self->elementCount + 1;  // allocation count
    self->nextFreeSlot = &page->remainingNodes;
    return (NavSearchNodePage*)page;
}
