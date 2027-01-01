// name: UI_ScrollingList::SetPosition  // src: GUESS (confidence: low) (stores the given coordinate at +0x88 and moves the element rectangle there, keeping its height)
// sub_14161b300: places the list at `y`: remembers it (+0x88), and sets the element rectangle (+0x0C..+0x18) to x 0..3840 from y
// with the old height. Without focus (+0x98) the list is shifted by +400 and the rectangle starts 600 above that.
// Virtual (slot 21 of UI_ScrollingList, vtable 141b5b570); layout of the Creations (Bethesda.net) menu's scrolling lists.
#include "types/UI_ScrollingList.h"

namespace {
const float kUnfocusedShift = 400.0f;  // DAT_141b5bf84
const float kUnfocusedRaise = 600.0f;  // DAT_141b5bfbc
const float kScreenWidth = 3840.0f;
}  // namespace

extern "C" void sub_14161b300(UI_ScrollingList* self, float y) {
    self->originY = y;
    float top = y;
    float bottom;
    if (!self->isTileList) {
        top = y + kUnfocusedShift;
        self->originY = top;
        bottom = self->bottom - self->top + top;
        top = (float)(top - kUnfocusedRaise);
        bottom = (float)(bottom - kUnfocusedRaise);
    } else {
        bottom = self->bottom - self->top + top;
    }
    self->left = 0.0f;
    self->top = top;
    self->right = kScreenWidth;
    self->bottom = bottom;
}
