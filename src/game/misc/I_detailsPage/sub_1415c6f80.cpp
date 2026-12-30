// Reconstructs sub_1415c6f80: moves focus to previous item or transitions to header focus state.
// name: I_detailsPage::MoveFocusPrev  // src: GUESS (confidence: medium) (moves focus to previous item)
#include <stdint.h>
struct DescriptionBox;
struct DetailsPageEntry;
struct UI_Button3;

namespace {
// Struct_1415c6f80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6f80_self {
    unsigned char _pad_0[0x70];
    void* items;  // 70  src: GUESS (low)
    unsigned char _pad_78[0x10];
    unsigned int state;  // 88  src: GUESS (low)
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
static_assert(sizeof(Struct_1415c6f80_self) == 0x198, "Struct_1415c6f80_self layout");
}

extern "C" long long I_detailsPage_SetFocused(DetailsPageEntry* detailsPage /* src: GUESS (medium) (SetFocused target) */, bool focused /* src: GUESS (medium) (SetFocused flag) */);  // 1415c5000
extern "C" void I_detailsPage_StepToPrevIndex(DescriptionBox* obj /* src: GUESS (low) (state 1 handler argument) */);  // 1415ea900
extern "C" void UI_Button3_SetHighlighted(UI_Button3* self /* src: GUESS (medium) (SetComponentMode target) */, char flag /* src: GUESS (medium) (component mode flag) */);  // 1415f2070

extern "C" void sub_1415c6f80(Struct_1415c6f80_self* self /* src: GUESS (high) */) {
    uint32_t state = self->state;  // src: GUESS (medium) (state machine selector)
    if (state == 0) {
        int cur = self->focusedIndex;  // src: GUESS (medium) (current focused index)
        int prev = cur - 1;  // src: GUESS (medium) (previous index)
        if (prev < 0) {
            // Focus is at the top: leave the list and enter header focus state (3).
            char** items = (char**)self->items;  // src: GUESS (medium) (item array)
            UI_Button3_SetHighlighted((UI_Button3*)items[(uint32_t)cur], 0);
            UI_Button3_SetHighlighted((UI_Button3*)self->headerButton, 1);
            self->state = 3;
        } else if (prev != cur) {
            int count = self->count;  // src: GUESS (medium) (item count)
            char** items = (char**)self->items;  // src: GUESS (medium) (item array)
            if (cur < count) {
                UI_Button3_SetHighlighted((UI_Button3*)items[(uint32_t)cur], 0);
                char** items2 = (char**)self->items;  // src: GUESS (low) (reloaded item array)
                self->focusedIndex = prev;
                UI_Button3_SetHighlighted((UI_Button3*)items2[(uint32_t)prev], 1);
            } else {
                // Index is out of range: clamp to the last item and notify the owner.
                int lastIndex = count - 1;  // src: GUESS (medium) (clamped index)
                self->focusedIndex = lastIndex;
                UI_Button3_SetHighlighted((UI_Button3*)items[(uint32_t)lastIndex], 1);
                I_detailsPage_SetFocused((DetailsPageEntry*)self->detailsPage, false);
            }
        }
    } else if (state == 1) {
        I_detailsPage_StepToPrevIndex((DescriptionBox*)self->descriptionBox);
    }
}
