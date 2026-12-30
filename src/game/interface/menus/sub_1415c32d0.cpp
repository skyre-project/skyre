// name: UIMenu::UpdateLayout  // src: GUESS (confidence: low) (recenters an image widget in a 56x50 box and reapplies layout vectors to self+0x60; owner class uncl)
// sub_1415c32d0 -- PARTIAL: UI layout pass. Finds the list entry tagged 0x12 in the global
// DAT_14369aff8 chain (returns the matched element or null), resets the owner's image widget
// (vtable check against UI_image3::vftable), recenters its rectangle within a 56x50 box
// (constants 28/25 and the 43.0 gate at +0xa8), and re-applies the 0x42700000/0x43700000/0x42a00000
// layout vector. Vtable slot offsets follow the decompile; not byte-matched.
#include "types/Likes.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415c32d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c32d0_entry {
    int unk00;  // 00
    unsigned char _pad_4[0x24];
    long long layoutObj;                    // 28  src: GUESS (low)
    void* unk30;                        // 30
};
static_assert(sizeof(Struct_1415c32d0_entry) == 0x38, "Struct_1415c32d0_entry layout");
}

namespace {
// Struct_1415c32d0_layoutObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c32d0_layoutObj {
    unsigned char _pad_0[0x8];
    float unk08;                        // 08
    float unk0C;                        // 0C
    unsigned char _pad_10[0x98];
    float unkA8;  // A8
    unsigned char _pad_AC[0x2C];
    long long unkD8;                    // D8
    unsigned char unkE0;                // E0
    unsigned char _pad_E1[0x7];
};
static_assert(sizeof(Struct_1415c32d0_layoutObj) == 0xE8, "Struct_1415c32d0_layoutObj layout");
}

namespace {
// Struct_1415c32d0_widget: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c32d0_widget {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x94];
    long long layoutObj;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c32d0_widget) == 0xB8, "Struct_1415c32d0_widget layout");
}
extern "C" int* DAT_14369aff8;
extern "C" char vtbl_141b59880[];
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" void sub_1415c32d0(Likes* self) {
    Struct_1415c32d0_layoutObj* layoutObj = 0;  // src: GUESS (low) (matched list element value, reused below)
    Struct_1415c32d0_entry* entry = (Struct_1415c32d0_entry*)g_pPictureRecord;  // src: GUESS (medium) (list cursor walking the tagged chain)
    while (entry != nullptr) {
        if (entry->unk00 == 0x12) {
            layoutObj = (Struct_1415c32d0_layoutObj*)entry->layoutObj;
            break;
        }
        entry = (Struct_1415c32d0_entry*)entry->unk30;
    }
    Struct_1415c32d0_widget* widget = (Struct_1415c32d0_widget*)self->unk58;  // src: GUESS (medium) (image widget owned by self)
    float rect[4] = {0.0f, 0.0f, 50.0f, 50.0f};  // src: GUESS (medium) (left, top, right, bottom)
    widget->layoutObj = (long long)layoutObj;
    if (layoutObj != 0) {
        rect[3] = layoutObj->unk0C;
        rect[2] = layoutObj->unk08;
    }
    ((void (*)(void*, void*))((void**)widget->unk00)[0x40 / 8])(widget, rect);
    widget = (Struct_1415c32d0_widget*)self->unk58;
    float rect2[4] = {0.0f, 0.0f, 50.0f, 50.0f};  // src: GUESS (low) (fallback rectangle for non-image widgets)
    if ((void*)widget->unk00 == (void*)vtbl_141b59880) {
        *(long long*)&widget->unk0C = 0;
        widget->unk14 = 50.0f;
        widget->unk18 = 50.0f;
    } else {
        ((void (*)(void*, void*))((void**)widget->unk00)[8])(widget, rect2);
        widget = (Struct_1415c32d0_widget*)self->unk58;
    }
    if ((void*)widget->unk00 == (void*)vtbl_141b59880) {
        float dx = 28.0f - (widget->unk10 + widget->unk18) * 0.5f;  // src: GUESS (medium) (centering offset x)
        float dy = 25.0f - (widget->unk0C + widget->unk14) * 0.5f;  // src: GUESS (medium) (centering offset y)
        widget->unk18 = widget->unk18 + dx;
        widget->unk10 = widget->unk10 + dx;
        widget->unk0C = widget->unk0C + dy;
        widget->unk14 = widget->unk14 + dy;
    } else {
        ((void (*)(void*))((void**)widget->unk00)[7])(widget);
    }
    // layoutObj is reused here for the owner object at self+0x60
    layoutObj = (Struct_1415c32d0_layoutObj*)self->unk60;
    if (layoutObj->unkE0 != 0) {
        if (layoutObj->unkD8 != 0) GRefCountNTSImpl_Release((void*)layoutObj->unkD8);
        layoutObj->unkD8 = 0;
        layoutObj->unkE0 = 0;
    }
    float rect3[4] = {60.0f, 0.0f, 240.0f, 80.0f};  // src: GUESS (medium) (layout vector re-applied to self+0x60)
    ((void (*)(void*, void*))((void**)*(void**)self->unk60)[0x40 / 8])(self->unk60, rect3);
    layoutObj = (Struct_1415c32d0_layoutObj*)self->unk60;
    if (layoutObj->unkA8 != 43.0f) {
        if (layoutObj->unkD8 != 0) GRefCountNTSImpl_Release((void*)layoutObj->unkD8);
        layoutObj->unkD8 = 0;
        layoutObj->unkA8 = 43.0f;
    }
}
