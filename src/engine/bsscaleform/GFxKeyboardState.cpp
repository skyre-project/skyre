// GFxKeyboardState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxKeyboardState.h
#include "types/GFxKeyboardState.h"

// sub_140ded6c0  name: GFxKeyboardState::SetKeyToggled  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; GFxKeyboardState::SetKeyToggled: keeps the toggled state of Caps Lock, Num Lock and Scroll Lock; HandleEvent passes it on from the key event)
// sub_140ded6c0: sets a byte field at +0x682/+0x683/+0x684 based on key (20, 144, 145)
void GFxKeyboardState::SetKeyToggled(int key, char val) {
    SKD_FN(140ded6c0);
    char* self = (char*)this;
    switch (key) {
    case 0x14:
        self[0x683] = val;
        break;
    case 0x90:
        self[0x682] = val;
        break;
    case 0x91:
        self[0x684] = val;
        break;
    }
}
