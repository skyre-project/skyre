// name: I_detailsPage::ActivateFocusedItem  // src: GUESS (confidence: medium) (activates the focused list item by index, closes the list when out of range, plays the UIMenuOK soun)
// Reconstructs sub_1415c7350: triggers focused item action and plays UIMenuOK sound.
#include "types/UIButtonControl.h"
#include <stdint.h>
#include "global_names.h"
struct UIButtonControl;
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
// Struct_1415c7350_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c7350_self {
    unsigned char _pad_0[0x70];
    void* items;  // 70  src: GUESS (low)
    unsigned char _pad_78[0x10];
    unsigned int state;                 // 88  src: GUESS (low)
    unsigned int unk8C;                 // 8C
    unsigned char _pad_90[0x40];
    int unkD0;                          // D0
    int unkD4;                          // D4
    unsigned char _pad_D8[0x8];
    void* unkE0;  // E0
    unsigned char _pad_E8[0xA8];
    void* unk190;  // 190
};
static_assert(sizeof(Struct_1415c7350_self) == 0x198, "Struct_1415c7350_self layout");
}

extern "C" char DAT_141b58f90[];

extern "C" unsigned long long UI_Button3_Activate(UIButtonControl* self);  // 1415f1da0
extern "C" void ImageScroller_SetCompact(void* scroller, bool compact);  // 1415c4820
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0

extern "C" void sub_1415c7350(Struct_1415c7350_self* self /* src: GUESS (high) */) {
    uint32_t state = self->state;  // src: GUESS (medium)
    if (state == 3) {
        UI_Button3_Activate((UIButtonControl*)self->unkE0);
    } else {
        if (state != 0)
            return;
        int cur = self->unkD0;  // src: GUESS (medium)
        if (cur < self->unkD4) {
            char** items = (char**)self->items;  // src: GUESS (medium)
            UIButtonControl* item = (UIButtonControl*)items[(uint32_t)cur];  // src: GUESS (medium)
            if (item->isPressed == 0)
                return;
            UI_Button3_Activate(item);
        } else {
            // Out of items: close the list and advance state.
            ImageScroller_SetCompact(self->unk190, false);
            self->unk8C = self->state;
            self->state = 2;
        }
    }
    SendMarketplaceEvent_c1cc0(3u, str_UIMenuOK, nullptr, nullptr);
}
