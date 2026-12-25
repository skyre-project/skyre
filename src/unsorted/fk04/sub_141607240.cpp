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
    unsigned char unk38;  // 38
    unsigned char _pad_39[0x13];
    unsigned char unk4C;  // 4C
    unsigned char _pad_4D[0x12B];
    unsigned char unk178;  // 178
    unsigned char _pad_179[0x13];
    unsigned char unk18C;  // 18C
    unsigned char _pad_18D[0x3];
};
static_assert(sizeof(Struct_141607240_a2) == 0x190, "Struct_141607240_a2 layout");
}

extern "C" void UIListMenu_SetSelectedIndex(UI_Dialog* a1, int a2);  // 141607460
extern "C" unsigned long long sub_141609bc0(UIButtonControl* a1);

extern "C" void sub_141607240(UI_Dialog* a1, Struct_141607240_a2* a2) {
    uint8_t enter = a2->unk18C;
    a2->unk18C = 0;
    if (enter) {
        intptr_t idx = a1->unk80;
        if (idx >= 0) {
            char** begin = (char**)a1->unk88;
            char** end = (char**)a1->unk90;
            if ((size_t)idx < (size_t)(end - begin)) {
                UIButtonControl* item = (UIButtonControl*)begin[idx];
                if (item) {
                    sub_141609bc0(item);
                }
            }
        }
        return;
    }

    uint8_t up = a2->unk38;
    a2->unk38 = 0;
    if (up) {
        int prev = a1->unk80 - 1;
        int target = 0;
        if (prev > 0) {
            target = prev;
        }
        UIListMenu_SetSelectedIndex(a1, target);
        return;
    }

    uint8_t down = a2->unk4C;
    a2->unk4C = 0;
    if (down) {
        int next = a1->unk80 + 1;
        char** begin = (char**)a1->unk88;
        char** end = (char**)a1->unk90;
        int last = (int)(end - begin) - 1;
        if (next < last) {
            last = next;
        }
        UIListMenu_SetSelectedIndex(a1, last);
        return;
    }

    uint8_t back = a2->unk178;
    a2->unk178 = 0;
    if (back) {
        if (a1->unkA0 != 0) {
            a1->unk58 = 1;
        }
    }
}
