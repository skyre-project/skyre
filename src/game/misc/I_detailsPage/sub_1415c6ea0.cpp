// name: I_DetailsPage::ProcessStateMachine  // src: GUESS (confidence: low) (switches on self+0x88 with states 0/1/3; advances a button index and toggles UI_Button3 component mo)
// Reconstructed state dispatch on self+0x88 (state 3 reset, state 0 index advance, state 1 forward).
struct DetailsPageEntry;
struct UI_Button3;

namespace {
// Struct_1415c6ea0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c6ea0_self {
    unsigned char _pad_0[0x70];
    void* buttons;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x10];
    unsigned int state;  // 88  src: GUESS (low)
    unsigned char _pad_8C[0x44];
    int focusedIndex;                          // D0  src: GUESS (medium)
    int limit;                          // D4  src: GUESS (low)
    unsigned char _pad_D8[0x8];
    void* headerButton;  // E0  src: GUESS (low)
    unsigned char _pad_E8[0x18];
    void* scrollBar;  // 100  src: GUESS (medium)
    unsigned char _pad_108[0x88];
    void* detailsPage;  // 190  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c6ea0_self) == 0x198, "Struct_1415c6ea0_self layout");
}
extern "C" void UI_Button3_SetHighlighted(UI_Button3* self, char flag);  // 1415f2070
extern "C" long long I_detailsPage_SetFocused(DetailsPageEntry* self, bool flag);  // 1415c5000
extern "C" void ScrollBar_StepForward(void* self);  // 1415ea7d0

extern "C" void sub_1415c6ea0(Struct_1415c6ea0_self* self /* src: GUESS (high) */) {
    unsigned state = self->state;  // src: GUESS (medium) (state field at +0x88)
    if (state == 3) {
        self->state = 0;
        UI_Button3_SetHighlighted((UI_Button3*)self->headerButton, 0);
        UI_Button3_SetHighlighted((UI_Button3*)((char**)self->buttons)[(unsigned long long)(unsigned int)self->focusedIndex], 1);
        return;
    }
    if (state == 0) {
        int buttonIndex = self->focusedIndex;  // src: GUESS (medium) (current index)
        int limit = self->limit;  // src: GUESS (medium) (count limit)
        int nextIndex = buttonIndex + 1;  // src: GUESS (medium) (next index)
        if (nextIndex > limit)
            nextIndex = 4;
        if (nextIndex != buttonIndex) {
            UI_Button3_SetHighlighted((UI_Button3*)((char**)self->buttons)[(unsigned long long)buttonIndex], 0);
            self->focusedIndex = nextIndex;
            if (nextIndex >= limit) {
                I_detailsPage_SetFocused((DetailsPageEntry*)self->detailsPage, 1);
                return;
            }
            UI_Button3_SetHighlighted((UI_Button3*)((char**)self->buttons)[(unsigned long long)nextIndex], 1);
        }
        return;
    }
    if (state == 1) {
        ScrollBar_StepForward(self->scrollBar);
    }
}
