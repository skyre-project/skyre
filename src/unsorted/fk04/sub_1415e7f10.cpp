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
    unsigned char unk38;  // 38
    unsigned char _pad_39[0x13];
    unsigned char unk4C;  // 4C
    unsigned char _pad_4D[0x12B];
    unsigned char unk178;  // 178
    unsigned char _pad_179[0x13];
    unsigned char unk18C;  // 18C
    unsigned char _pad_18D[0x3];
};
static_assert(sizeof(Struct_1415e7f10_a2) == 0x190, "Struct_1415e7f10_a2 layout");
}

extern "C" void UIListMenu_SetSelectedIndex(UI_Dialog* a1, int a2);  // 141607460
extern "C" unsigned long long sub_141609bc0(UIButtonControl* a1);

extern "C" void sub_1415e7f10(UI_DialogYesNo* a1, Struct_1415e7f10_a2* a2) {
    unsigned char enter = a2->unk18C;
    a2->unk18C = 0;
    if (enter) {
        intptr_t idx = a1->unk80;
        if (idx >= 0) {
            char** begin = (char**)a1->unk88;
            char** end = (char**)a1->unk90;
            if ((uintptr_t)idx < (uintptr_t)(end - begin)) {
                UIButtonControl* item = (UIButtonControl*)begin[idx];
                if (item) {
                    sub_141609bc0(item);
                }
            }
        }
        return;
    }

    unsigned char up = a2->unk38;
    a2->unk38 = 0;
    if (up) {
        int next = a1->unk80 - 1;
        UIListMenu_SetSelectedIndex(a1, next > 0 ? next : 0);
        return;
    }

    unsigned char down = a2->unk4C;
    a2->unk4C = 0;
    if (down) {
        int next = a1->unk80 + 1;
        char** begin = (char**)a1->unk88;
        char** end = (char**)a1->unk90;
        int maxIdx = (int)(end - begin) - 1;
        UIListMenu_SetSelectedIndex(a1, next < maxIdx ? next : maxIdx);
        return;
    }

    unsigned char esc = a2->unk178;
    a2->unk178 = 0;
    if (esc) {
        if (a1->unkA0 != 0) {
            a1->unk58 = 1;
            void* cb = a1->unk140;
            if (cb) {
                (*(void (**)(void*))(*(char**)cb + 0x10))(cb);
            }
        }
    }
}
