// name: GFxEditTextCharacter::IsFocusAllowed_140d94c60  // src: SCALEFORM_SDK (slot 49 of GFxEditTextCharacter's vtable 141a2fd20 in the GFx 3.3.94 library)
// sub_140d94c60: returns true if this->[+0x1B0] is -1 or equals a3, and sub_140d35f30 succeeds.
#include "types/GFxEditTextCharacter.h"
// Opaque_140d94c60_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d94c60_a2;
extern "C" bool GFxASCharacter_IsFocusAllowed_35f30(void* self, void* proot, unsigned int controllerIdx);  // 140d35f30

extern "C" bool sub_140d94c60(GFxEditTextCharacter* self, Opaque_140d94c60_a2* proot, unsigned int controllerIdx) {
    int v = self->focusedController;
    return (v == -1 || v == (int)controllerIdx) && GFxASCharacter_IsFocusAllowed_35f30(self, proot, controllerIdx);
}
