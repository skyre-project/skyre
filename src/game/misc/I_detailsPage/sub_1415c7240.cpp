// name: I_detailsPage::MoveFocusPrev  // src: GUESS (confidence: medium) (moves focus to previous item, plays UIMenuFocus)
// Reconstructs sub_1415c7240: moves focus to previous item and plays UIMenuFocus sound.
#include <stdint.h>
#include "global_names.h"
struct DescriptionBox;
struct DetailsPageEntry;
struct UI_Button3;
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
// Struct_1415c7240_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c7240_self {
    unsigned char _pad_0[0x70];
    void* items;  // 70  src: GUESS (low)
    unsigned char _pad_78[0x10];
    unsigned int focusState;  // 88  src: GUESS (medium)
    unsigned char _pad_8C[0x44];
    int focusedIndex;                          // D0  src: GUESS (medium)
    int count;                          // D4  src: GUESS (low)
    unsigned char _pad_D8[0x8];
    void* headerButton;  // E0  src: GUESS (low)
    unsigned char _pad_E8[0x18];
    void* descriptionBox;  // 100  src: GUESS (medium)
    unsigned char _pad_108[0x88];
    void* detailsPage;  // 190  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c7240_self) == 0x198, "Struct_1415c7240_self layout");
}

extern "C" char DAT_141b58fa0[];

extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0
extern "C" long long I_detailsPage_SetFocused(DetailsPageEntry* detailsItem /* src: GUESS (low) */, bool notify /* src: GUESS (low) */);  // 1415c5000
extern "C" void I_detailsPage_StepToPrevIndex(DescriptionBox* item /* src: GUESS (low) */);  // 1415ea900
extern "C" void UI_Button3_SetHighlighted(UI_Button3* self, char flag);  // 1415f2070

extern "C" void sub_1415c7240(Struct_1415c7240_self* self /* src: GUESS (medium) */, bool reset /* src: GUESS (low) */) {
    if (reset) {
        I_detailsPage_StepToPrevIndex((DescriptionBox*)self->descriptionBox);
        return;
    }
    if (self->focusState == 0) {
        int cur = self->focusedIndex;  // src: GUESS (medium)
        int prev = cur - 1;  // src: GUESS (medium)
        if (prev < 0) {
            // wrapped past the first item: deselect current, select last-row entry
            char** items = (char**)self->items;  // src: GUESS (medium)
            UI_Button3_SetHighlighted((UI_Button3*)items[(uint32_t)cur], 0);
            UI_Button3_SetHighlighted((UI_Button3*)self->headerButton, 1);
            self->focusState = 3;
            SendMarketplaceEvent_c1cc0(3u, str_UIMenuFocus_copy2, nullptr, nullptr);
        } else if (prev != cur) {
            SendMarketplaceEvent_c1cc0(3u, str_UIMenuFocus_copy2, nullptr, nullptr);
            int curNow = self->focusedIndex;  // src: GUESS (medium)
            int count = self->count;  // src: GUESS (medium)
            char** items = (char**)self->items;  // src: GUESS (medium)
            if (curNow < count) {
                UI_Button3_SetHighlighted((UI_Button3*)items[(uint32_t)curNow], 0);
                char** itemsAfter = (char**)self->items;  // src: GUESS (medium)
                self->focusedIndex = prev;
                UI_Button3_SetHighlighted((UI_Button3*)itemsAfter[(uint32_t)prev], 1);
            } else {
                int last = count - 1;  // src: GUESS (medium)
                self->focusedIndex = last;
                UI_Button3_SetHighlighted((UI_Button3*)items[(uint32_t)last], 1);
                I_detailsPage_SetFocused((DetailsPageEntry*)self->detailsPage, false);
            }
        }
    }
}
