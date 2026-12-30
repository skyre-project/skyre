// name: BSUIScrollingList::DispatchItemUpdate  // src: GUESS (confidence: low) (indexes a list at +0xe0 by +0x68, fast-paths one vtable, adjusts counters at +0x78/+0x7c)
// sub_1415fe830: dispatch through this->list[this->idx]; UI_ScrollingList fast path updates counters, else forward virtual call.
#include "global_names.h"  // global names

namespace {
// Struct_1415fe830_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fe830_self {
    unsigned char _pad_0[0x68];
    unsigned int selectedIndex;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x74];
    void* lists;  // E0  src: GUESS (low)
};
static_assert(sizeof(Struct_1415fe830_self) == 0xE8, "Struct_1415fe830_self layout");
}

namespace {
// Struct_1415fe830_vtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fe830_vtbl {
    unsigned char _pad_0[0xB8];
    void* unkB8;  // B8
    unsigned char _pad_C0[0x8];
    void* unkC8;  // C8
};
static_assert(sizeof(Struct_1415fe830_vtbl) == 0xD0, "Struct_1415fe830_vtbl layout");
}

namespace {
// Struct_1415fe830_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fe830_item {
    void* unk00;  // 00
    unsigned char _pad_8[0x70];
    int scrollPosition;                          // 78  src: GUESS (low)
    int selectedRow;                          // 7C  src: GUESS (low)
    unsigned char _pad_80[0x1A];
    char isDirty;  // 9A  src: GUESS (low)
    unsigned char _pad_9B[0x5];
};
static_assert(sizeof(Struct_1415fe830_item) == 0xA0, "Struct_1415fe830_item layout");
}
extern "C" char DAT_141b5b570[];

extern "C" long long sub_1415fe830(Struct_1415fe830_self* self /* src: GUESS (high) */) {
    unsigned slot = self->selectedIndex;  // src: GUESS (medium) index into list at +0xe0
    Struct_1415fe830_item* item = (Struct_1415fe830_item*)*(char**)((char*)self->lists + 8 * slot);  // src: GUESS (medium) list entry
    Struct_1415fe830_vtbl* vtbl = (Struct_1415fe830_vtbl*)item->unk00;  // src: GUESS (high) vtable pointer of item
    if ((void*)vtbl != (void*)UI_ScrollingList_vftable)
        return (((long long (*)(void*))vtbl->unkC8))(item);
    // Fast path for the scrolling-list class: adjust counters inline.
    int remaining = item->selectedRow - 1;  // src: GUESS (low) counter decremented here
    int total = item->scrollPosition;  // src: GUESS (low) count paired with remaining
    if (remaining < 0) {
        remaining = 0;
        total = --total;
        item->scrollPosition = total;
    }
    item->isDirty = 1;
    item->selectedRow = remaining;
    return (((long long (*)(void*, unsigned int))vtbl->unkB8))(item, remaining + total);
}
