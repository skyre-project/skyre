// name: I_DetailsPage::UpdateFocusState  // src: GUESS (confidence: medium) (switches on self+0x88 state, resets index to 0 or advances it with clamping, and moves focus via Set)
// sub_1415c7120: UI menu focus state machine step (state 3 reset / state 0 index advance)
#include <windows.h>
#include "types/DetailsPageEntry.h"
#include "global_names.h"  // global names
struct DetailsPageEntry;
struct UI_Button3;

namespace {
// Struct_1415c7120_items: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c7120_items {
    void* firstButton;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c7120_items) == 0x8, "Struct_1415c7120_items layout");
}
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

namespace {
// Struct_1415c7120_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c7120_self {
    unsigned char _pad_0[0x70];
    void* buttons;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x10];
    unsigned int state;  // 88  src: GUESS (low)
    unsigned char _pad_8C[0x44];
    int index;                          // D0  src: GUESS (medium)
    int count;                          // D4  src: GUESS (low)
    unsigned char _pad_D8[0x8];
    void* headerButton;  // E0  src: GUESS (low)
    unsigned char _pad_E8[0x18];
    void* scrollBar;  // 100  src: GUESS (medium)
    unsigned char _pad_108[0x88];
    void* detailsPage;  // 190  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c7120_self) == 0x198, "Struct_1415c7120_self layout");
}

extern "C" char DAT_141b58fa0[];

extern "C" long long ScrollBar_StepForward(char* p);  // 1415ea7d0
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0: DispatchUIEvent
extern "C" long long I_detailsPage_SetFocused(DetailsPageEntry* p, bool flag);  // 1415c5000: I_detailsPage::SetFocused
extern "C" void UI_Button3_SetHighlighted(UI_Button3* self, char flag);  // 1415f2070: UI_Button3::SetComponentMode

extern "C" long long sub_1415c7120(Struct_1415c7120_self* self, char flag /* src: GUESS (medium) */) {
    if (flag)
        return ScrollBar_StepForward((char*)self->scrollBar);

    unsigned state = self->state;  // src: GUESS (high)
    if (state == 3) {
        self->state = 0;
        UI_Button3_SetHighlighted((UI_Button3*)self->headerButton, 0);
        Struct_1415c7120_items* list = (Struct_1415c7120_items*)self->buttons;  // src: GUESS (low)
        self->index = 0;
        UI_Button3_SetHighlighted((UI_Button3*)list->firstButton, 1);
        SendMarketplaceEvent_c1cc0(3, str_UIMenuFocus_copy2, 0, 0);
        return 0;
    }
    if (state == 0) {
        int curIndex = self->index;  // src: GUESS (medium)
        int count = self->count;  // src: GUESS (medium)
        unsigned nextIndex = curIndex + 1;  // src: GUESS (medium)
        int newIndex = count;  // src: GUESS (medium)
        if ((int)nextIndex <= count)
            newIndex = nextIndex;
        if (newIndex != curIndex) {
            SendMarketplaceEvent_c1cc0(3, str_UIMenuFocus_copy2, 0, 0);
            int countNow = self->count;  // src: GUESS (low)
            UI_Button3_SetHighlighted((UI_Button3*)*(char**)((char*)self->buttons + 8 * (unsigned)self->index), 0);
            if (newIndex >= countNow) {
                DetailsPageEntry* owner = (DetailsPageEntry*)self->detailsPage;  // src: GUESS (low)
                self->index = newIndex;
                I_detailsPage_SetFocused(owner, 1);
                return 0;
            } else {
                char* items = (char*)self->buttons;  // src: GUESS (low)
                self->index = newIndex;
                UI_Button3_SetHighlighted((UI_Button3*)*(char**)(items + 8 * (unsigned)newIndex), 1);
                return 0;
            }
        }
        return nextIndex;
    }
    return state;
}
