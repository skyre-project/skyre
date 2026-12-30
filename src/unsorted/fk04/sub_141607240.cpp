// name: ListMenu::ProcessInput  // src: GUESS (confidence: medium) (Enter activates the selected list item, up/down clamp the index within list bounds, back sets a clos)
// sub_141607240: menu input handler (activate selected item, navigate prev/next, or trigger close)
#include "types/UI_Dialog.h"
#include <stdint.h>
#include <stddef.h>
#include "types/UIButtonControl.h"

namespace {
// Struct_141607240_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141607240_a2 {
    unsigned char _pad_0[0x38];
    unsigned char upPressed;  // 38  src: GUESS (medium)
    unsigned char _pad_39[0x13];
    unsigned char down;  // 4C  src: GUESS (low)
    unsigned char _pad_4D[0x12B];
    unsigned char backPressed;  // 178  src: GUESS (medium)
    unsigned char _pad_179[0x13];
    unsigned char enter;  // 18C  src: GUESS (low)
    unsigned char _pad_18D[0x3];
};
static_assert(sizeof(Struct_141607240_a2) == 0x190, "Struct_141607240_a2 layout");
}

extern "C" void UIListMenu_SetSelectedIndex(UI_Dialog* self, int index);  // 141607460
extern "C" unsigned long long UI_button2_Activate(UIButtonControl* a1);  // 141609bc0

extern "C" void sub_141607240(UI_Dialog* dialog /* src: GUESS (medium) */, Struct_141607240_a2* input /* src: GUESS (medium) */) {
    uint8_t enter = input->enter;
    input->enter = 0;
    if (enter) {
        intptr_t idx = dialog->selectedIndex;
        if (idx >= 0) {
            char** begin = (char**)dialog->buttonsBegin;
            char** end = (char**)dialog->buttonsEnd;
            if ((size_t)idx < (size_t)(end - begin)) {
                UIButtonControl* item = (UIButtonControl*)begin[idx];
                if (item) {
                    UI_button2_Activate(item);
                }
            }
        }
        return;
    }

    uint8_t up = input->upPressed;
    input->upPressed = 0;
    if (up) {
        int prev = dialog->selectedIndex - 1;
        int target = 0;
        if (prev > 0) {
            target = prev;
        }
        UIListMenu_SetSelectedIndex(dialog, target);
        return;
    }

    uint8_t down = input->down;
    input->down = 0;
    if (down) {
        int next = dialog->selectedIndex + 1;
        char** begin = (char**)dialog->buttonsBegin;
        char** end = (char**)dialog->buttonsEnd;
        int last = (int)(end - begin) - 1;
        if (next < last) {
            last = next;
        }
        UIListMenu_SetSelectedIndex(dialog, last);
        return;
    }

    uint8_t back = input->backPressed;
    input->backPressed = 0;
    if (back) {
        if (dialog->unkA0 != 0) {
            dialog->unk58 = 1;
        }
    }
}
