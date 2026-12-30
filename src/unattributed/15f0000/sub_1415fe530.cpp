// name: UIContainer::DispatchToSelectedChild  // src: GUESS (confidence: low) (indexes a child array by self+0x68, forwards to ScrollingList selection or vfunc +0xe0)
// Dispatch on indexed child: ScrollingList forwards to selected item (tail-call vfunc +0x88), else vfunc +0xe0.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1415fe530_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fe530_unk00 {
    unsigned char _pad_0[0xE0];
    unsigned char unkE0[0x8];  // E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fe530_unk00) == 0xE8, "Struct_1415fe530_unk00 layout");
}

namespace {
// Struct_1415fe530_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415fe530_self {
    unsigned char _pad_0[0x68];
    unsigned int selectedIndex;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x74];
    void* lists;  // E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fe530_self) == 0xE8, "Struct_1415fe530_self layout");
}

namespace {
// Struct_1415fe530_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fe530_child {
    Struct_1415fe530_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x78];
    int selectedIndex;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x1C];
    void* itemsBegin;                        // A0  src: GUESS (low)
    void* itemsEnd;                        // A8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415fe530_child) == 0xB0, "Struct_1415fe530_child layout");
}
extern "C" char DAT_141b5b570[];
extern "C" long long sub_1415fe530(Struct_1415fe530_self* self /* src: GUESS (high) */) {
    Struct_1415fe530_child* child = (Struct_1415fe530_child*)((char**)self->lists)[self->selectedIndex];  // src: GUESS (medium)
    if (child->vtbl != (void*)UI_ScrollingList_vftable)
        return (*(long long (**)(void*))(child->vtbl)->unkE0)(child);
    char* itemsBegin = (char*)child->itemsBegin;  // src: GUESS (medium)
    long long count = ((char*)child->itemsEnd - itemsBegin) >> 3;  // src: GUESS (medium)
    if (count) {
        char* selectedItem = *(char**)(itemsBegin + 8ull * child->selectedIndex);  // src: GUESS (low)
        return (*(long long (**)(void*))(*(char**)selectedItem + 0x88))(selectedItem);
    }
    return count;  // src: GUESS (low)
}
