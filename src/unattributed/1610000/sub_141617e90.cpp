// name: UI_ButtonGroup::SelectPreviousComponent  // src: GUESS (confidence: low) (decrements index at +0xd8 floored at zero, deactivates old entry and activates the new one via SetCo)
// sub_141617e90: if the index at +0xd8 is not already max(idx-1,0), release arr[idx], store the clamped index, then call arr[clamped] with flag 1.
struct UI_Button3;

namespace {
// Struct_141617e90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141617e90_self {
    unsigned char _pad_0[0xC0];
    void* buttons;  // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x10];
    int selectedIndex;  // D8  src: GUESS (medium)
    unsigned char _pad_DC[0x4];
};
static_assert(sizeof(Struct_141617e90_self) == 0xE0, "Struct_141617e90_self layout");
}
extern "C" void UI_Button3_SetHighlighted(UI_Button3* self, char flag);  // 1415f2070

extern "C" void sub_141617e90(Struct_141617e90_self* self) {
    int index = self->selectedIndex;  // src: GUESS (medium) current entry index
    int clamped = 0;  // src: GUESS (high) index minus one, floored at zero
    if (index - 1 >= 0)
        clamped = index - 1;
    if (clamped != index) {
        // release the current entry before switching to the clamped one
        UI_Button3_SetHighlighted((UI_Button3*)((char**)self->buttons)[(long long)index], 0);
        self->selectedIndex = clamped;
        UI_Button3_SetHighlighted((UI_Button3*)((char**)self->buttons)[(long long)clamped], 1);
    }
}
