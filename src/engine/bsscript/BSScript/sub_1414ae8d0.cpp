// name: BSStringArena::AcquirePage  // src: GUESS (confidence: medium) (reuses free-list page or allocates 0x1018 block, links it into the page chain, bumps live count)
// sub_1414ae8d0 -- string arena: return a page with room. Pages are 0x1018 bytes: 0x1000 data, +0x1000 write
// cursor, +0x1008 limit, +0x1010 next page. arena: +0 allocator, +8 first page, +0x10 tail link slot, +0x18
// current page, +0x20 free list, +0x28 next page / cursor, +0x30 head marker, +0x38 live page count.
#include "types/Struct_14124fc10.h"

namespace {
// Struct_1414ae8d0_page: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1414ae8d0_page {
    unsigned char _pad_0[0x1000];
    unsigned long long unk1000;         // 1000
    unsigned long long unk1008;         // 1008
    unsigned long long unk1010;         // 1010
};
static_assert(sizeof(Struct_1414ae8d0_page) == 0x1018, "Struct_1414ae8d0_page layout");
}

namespace {
// Struct_1414ae8d0_currentPage: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ae8d0_currentPage {
    unsigned char _pad_0[0x1000];
    unsigned long long unk1000;         // 1000
    unsigned long long unk1008;         // 1008
    unsigned long long unk1010;         // 1010
};
static_assert(sizeof(Struct_1414ae8d0_currentPage) == 0x1018, "Struct_1414ae8d0_currentPage layout");
}
extern "C" void* AllocateFromScrapHeap(void* arena, unsigned size);  // 140ce3f70

extern "C" unsigned long long* sub_1414ae8d0(Struct_14124fc10* arena /* src: GUESS (high) */) {
    Struct_1414ae8d0_currentPage* currentPage = (Struct_1414ae8d0_currentPage*)arena->unk18;  // src: GUESS (medium) current page
    Struct_1414ae8d0_page* page;  // src: GUESS (medium) page being returned
    if (!currentPage || (page = (Struct_1414ae8d0_page*)(unsigned long long*)arena->unk28, (unsigned long long*)page == (unsigned long long*)&currentPage->unk1010)) {
        page = (Struct_1414ae8d0_page*)(unsigned long long*)arena->unk20;  // reuse from free list when available
        if (page)
            *(unsigned long long*)&arena->unk20 = page->unk1010;
        else
            page = (Struct_1414ae8d0_page*)(unsigned long long*)AllocateFromScrapHeap(arena, 0x1018u);
        page->unk1010 = 0;
        *(unsigned long long*)arena->unk10 = (unsigned long long)page;
        arena->unk10 = (unsigned long long*)page + 0x202;
        bool headEmpty = arena->unk30 == nullptr;  // src: GUESS (medium) head marker was unset
        arena->unk18 = page;
        arena->unk28 = page;
        if (headEmpty) arena->unk30 = page;
    }
    ++*(unsigned int*)&arena->unk38;  // live page count
    arena->unk28 = (unsigned long long*)page + 0x202;
    page->unk1000 = (unsigned long long)page;
    page->unk1008 = (unsigned long long)((unsigned long long*)page + 0x200);
    return (unsigned long long*)page;
}
