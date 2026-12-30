// name: GFxASCharacter::UpdateAlphaFlag  // src: SCALEFORM_SDK (slot 1 of GFxASCharacter's vtable 141a29f00 in the GFx 3.3.94 library)
// sub_140d39e30 -- sets flag bit 1 of +0xe8 when |f50| < 0.001 and |f54| < 1.0 (compared as doubles), else clears it.
// retail runs it before the main menu. From the bytes.
#include "types/GFxASCharacter.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting
extern "C" void sub_140d39e30(GFxASCharacter* self) {
    double x = (double)self->unk50, y = (double)self->unk54;
    x = x < 0 ? -x : x;
    y = y < 0 ? -y : y;
    if ((double)0.001f > x && 1.0 > y)
        self->stateFlags |= 2;
    else
        self->stateFlags &= ~2u;
}
