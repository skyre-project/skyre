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
    unsigned char unk60[0xBFA0];        // 60  src: SHAPE (embedded object: address only)
    unsigned char unkC000[0x8];         // C000  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404ea810_page) == 0xC008, "Struct_1404ea810_page layout");
}

namespace {
// Struct_1404ea810_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ea810_unk10 {
    unsigned char _pad_0[0xC000];
    unsigned char unkC000[0x8];  // C000  src: SHAPE (embedded object: address only)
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

extern "C" NavSearchNodePage* sub_1404ea810(Struct_14021fd70* self) {
    Struct_1404ea810_page* page = (Struct_1404ea810_page*)self->unk20;  // src: GUESS (medium) (current slot pointer)
    if (self->unk10 == 0 || self->unk20 == (char*)((Struct_1404ea810_unk10*)self->unk10)->unkC000) {
        page = (Struct_1404ea810_page*)self->unk18;
        if (!page) {
            page = (Struct_1404ea810_page*)DefaultAllocator_Allocate(self, 0xc008);
        } else {
            self->unk18 = *(void**)&page->unkC000;
        }
        *(void**)&page->unkC000 = 0;
        *(void**)self->unk08 = page;
        *(void**)&self->unk08 = &page->unkC000;
        self->unk10 = page;
        self->unk20 = page;
        if (self->unk28 == 0) self->unk28 = page;
    }
    self->unk30 = self->unk30 + 1;  // allocation count
    self->unk20 = &page->unk60;
    return (NavSearchNodePage*)page;
}
