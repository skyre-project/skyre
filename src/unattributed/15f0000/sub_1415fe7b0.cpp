// name: UIContainer_DispatchToSelectedChild  // src: GUESS (confidence: low) (indexes children array at +0xE0 by selected index +0x68, calls child vfunc +0xD0, special-cases UI_S)
// sub_1415fe7b0: Dispatches vfunc +0xD0 on the selected child, devirtualizing UI_ScrollingList.
#include "types/UI_homePage.h"
#include <stdint.h>

namespace {
// Struct_1415fe7b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415fe7b0_unk00 {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x8];  // B8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415fe7b0_unk00) == 0xC0, "Struct_1415fe7b0_unk00 layout");
}

namespace {
// Struct_1415fe7b0_child: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fe7b0_child {
    Struct_1415fe7b0_unk00* unk00;  // 00
    unsigned char _pad_8[0x70];
    int unk78;                          // 78
    int level;                          // 7C  src: GUESS (low)
    unsigned char _pad_80[0x18];
    unsigned char unk98;  // 98
    unsigned char _pad_99[0x1];
    unsigned char unk9A;  // 9A
    unsigned char _pad_9B[0x5];
};
static_assert(sizeof(Struct_1415fe7b0_child) == 0xA0, "Struct_1415fe7b0_child layout");
}

extern "C" void* vtbl_141b5b570[];

extern "C" void sub_1415fe7b0(UI_homePage* self /* src: GUESS (high) */) {
    Struct_1415fe7b0_child* child = (Struct_1415fe7b0_child*)*(char**)((char*)self->scrollingLists.data + 8ULL * self->unk68);  // src: GUESS (medium)
    void** vtbl = (void**)child->unk00;  // src: GUESS (high)
    void (*vfunc)(char*) = (void (*)(char*))vtbl[0xD0 / 8];  // src: GUESS (medium)
    if (vtbl == vtbl_141b5b570) {
        // UI_ScrollingList fast path: bump counters inline instead of virtual call
        if (child->unk98) {
            int level = child->level + 1;  // src: GUESS (medium)
            if (level > 4) {
                ++child->unk78;
                level = 4;
            }
            child->level = level;
        } else {
            ++child->unk78;
        }
        child->unk9A = 1;
        uint32_t total = child->level + child->unk78;  // src: GUESS (low)
        (*(void (**)(char*, uint32_t))(child->unk00)->unkB8)((char*)child, total);
    } else {
        vfunc((char*)child);
    }
}
