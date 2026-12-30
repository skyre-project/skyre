// name: GFxKeyboardState::UpdateListeners  // src: SCALEFORM_SDK (called from a matched function 0.750; declared void GFxKeyboardState::UpdateListeners(short,unsigned char,unsigned long))
// sub_140ded770: if this->+0x10 is non-null, forward (short)a2 and this->+0x664 byte to its vfunc slot 0x18; else return this.
#include "types/GFxKeyboardState.h"

typedef void* (*sub_140ded770_vf)(void*, int, void*, void*, unsigned char);

extern "C" void* sub_140ded770(GFxKeyboardState* self, short keyCode /* src: GUESS (low) */, void* eventData /* src: GUESS (low) */, void* eventFlags /* src: GUESS (low) */) {
    GFxKeyboardState* result = self;
    char* unk10 = (char*)(void*)self->pListener;
    if (unk10) {
        unsigned char b = self->KeyboardIndex;
        return (*(sub_140ded770_vf*)(*(char**)unk10 + 0x18))(unk10, keyCode, eventData, eventFlags, b);
    }
    return result;
}
