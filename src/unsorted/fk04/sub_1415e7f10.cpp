// name: BSUIScrollingList::HandleInput  // src: GUESS (confidence: low) (Consumes input flags enter, up, down, escape; moves selection via index clamped to list bounds; acti)
// sub_1415e7f10: UI list input handler (activate selected item, move selection up/down, or close on cancel)
#include "types/UI_DialogYesNo.h"
#include <stdint.h>
#include "types/UI_Dialog.h"
#include "types/UIButtonControl.h"

namespace {
// Struct_1415e7f10_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415e7f10_a2 {
    unsigned char _pad_0[0x38];
    unsigned char upArrow;  // 38  src: GUESS (medium)
    unsigned char _pad_39[0x13];
    unsigned char down;  // 4C  src: GUESS (low)
    unsigned char _pad_4D[0x12B];
    unsigned char esc;  // 178  src: GUESS (low)
    unsigned char _pad_179[0x13];
    unsigned char enter;  // 18C  src: GUESS (low)
    unsigned char _pad_18D[0x3];
};
static_assert(sizeof(Struct_1415e7f10_a2) == 0x190, "Struct_1415e7f10_a2 layout");
}

extern "C" void UIListMenu_SetSelectedIndex(UI_Dialog* self, int index);  // 141607460
extern "C" unsigned long long UI_button2_Activate(UIButtonControl* a1);  // 141609bc0

extern "C" void sub_1415e7f10(UI_DialogYesNo* dialog /* src: GUESS (medium) */, Struct_1415e7f10_a2* input /* src: GUESS (medium) */) {
    unsigned char enter = input->enter;
    input->enter = 0;
    if (enter) {
        intptr_t idx = dialog->selectedIndex;
        if (idx >= 0) {
            char** begin = (char**)dialog->buttonsBegin;
            char** end = (char**)dialog->buttonsEnd;
            if ((uintptr_t)idx < (uintptr_t)(end - begin)) {
                UIButtonControl* item = (UIButtonControl*)begin[idx];
                if (item) {
                    UI_button2_Activate(item);
                }
            }
        }
        return;
    }

    unsigned char up = input->upArrow;
    input->upArrow = 0;
    if (up) {
        int next = dialog->selectedIndex - 1;
        UIListMenu_SetSelectedIndex(dialog, next > 0 ? next : 0);
        return;
    }

    unsigned char down = input->down;
    input->down = 0;
    if (down) {
        int next = dialog->selectedIndex + 1;
        char** begin = (char**)dialog->buttonsBegin;
        char** end = (char**)dialog->buttonsEnd;
        int maxIdx = (int)(end - begin) - 1;
        UIListMenu_SetSelectedIndex(dialog, next < maxIdx ? next : maxIdx);
        return;
    }

    unsigned char esc = input->esc;
    input->esc = 0;
    if (esc) {
        if (dialog->unkA0 != 0) {
            dialog->unk58 = 1;
            void* cb = dialog->noHandler;
            if (cb) {
                (*(void (**)(void*))(*(char**)cb + 0x10))(cb);
            }
        }
    }
}
