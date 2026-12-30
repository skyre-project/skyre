// UI_Dialog: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UI_Dialog.h
#include "types/Struct_141607330.h"
#include "types/UI_Dialog.h"
#include "global_names.h"  // global names

namespace {
// Struct_141607330_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141607330_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141607330_unk00) == 0x28, "Struct_141607330_unk00 layout");
}

namespace {
// Struct_141607330_button: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141607330_button {
    Struct_141607330_unk00* vtbl;      // 00  src: GUESS (medium)
    char isVisible;                         // 08  src: GUESS (low)
    char isEnabled;                         // 09  src: GUESS (low)
    unsigned char _pad_A[0x2];
    float left;                        // 0C  src: GUESS (medium)
    float top;                        // 10  src: GUESS (medium)
    float right;                        // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x34];
    int buttonID;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_141607330_button) == 0x58, "Struct_141607330_button layout");
}
extern "C" char DAT_141b5ac60[];
extern "C" void UIListMenu_SetSelectedIndex(char* self, unsigned idx, char* out);  // 141607460

// sub_141607330  name: UIButtonList::FindButtonAtPoint  // src: GUESS (confidence: low) (scans the button vector at +0x88 with point-in-rect tests and vtable hit-test, fills out-record)
// sub_141607330: scan the UI-button array at a1+0x88 for the hit button under point a2, fill out-record a3.
char UI_Dialog::FindButtonAtPoint(float* point /* src: GUESS (medium) */, Struct_141607330* out /* src: GUESS (medium) */) {
    SKD_FN(141607330);
    int index = 0;  // src: GUESS (medium)
    char* buttons = (char*)this->buttonsBegin;  // src: GUESS (medium)
    long long offset = 0;  // src: GUESS (medium)
    float dx = 0.0f;  // src: GUESS (medium)
    float dy = 0.0f;  // src: GUESS (medium)
    Struct_141607330_button* button = 0;  // src: GUESS (medium)
    float pt[2];  // src: GUESS (low)
    if ((int)((this->buttonsEnd - (long long)buttons) >> 3) <= 0)
        goto LABEL_13;
    for (;;) {
        dx = point[0] - this->left;
        dy = point[1] - this->top;
        pt[0] = dx;
        pt[1] = dy;
        button = (Struct_141607330_button*)*(char**)(buttons + offset);
        if ((char*)button->vtbl == UI_button2_vftable) {
            if (!button->isVisible || !button->isEnabled || dx > button->right || dx < button->left || dy > button->bottom || dy < button->top)
                goto LABEL_12;
            out->unk00 = button;
            out->unk14 = button->buttonID;
            goto LABEL_11;
        }
        if ((*(unsigned char (**)(void*, float*, void*))(button->vtbl)->unk20)(button, pt, out))
            goto LABEL_11;
    LABEL_12:
        buttons = (char*)this->buttonsBegin;
        ++index;
        offset += 8;
        if (index >= (int)((this->buttonsEnd - (long long)buttons) >> 3))
            goto LABEL_13;
    }
LABEL_11:
    out->unk0C = index;
    UIListMenu_SetSelectedIndex((char*)this, index, (char*)out);
    return 1;
LABEL_13:
    out->unk00 = 0;
    out->unk14 = 0x10;
    UIListMenu_SetSelectedIndex((char*)this, 0xFFFFFFFFu, (char*)out);
    return 0;
}
