// name: GFxTextEditorKit::ResetBlink  // src: SCALEFORM_SDK (a function of this name with these parameters is in the GFx 3.3.94 library; the code does what the name says)
// sub_140e534d0: updates bit 3 (set only when bit 0 is clear and a2 is true) and optionally bit 4 of the u16 at +0x88; clears +0x58
#include "types/GFxTextEditorKit.h"

extern "C" void sub_140e534d0(GFxTextEditorKit* self, bool isShown /* src: GUESS (medium) */, bool isStateUpdated /* src: GUESS (medium) */) {
    if (!self->IsReadOnly())
        self->SetCursorBlink(isShown);
    else
        self->SetCursorBlink(false);
    self->CursorTimer = 0.0;
    if (isStateUpdated)
        self->Flags |= GFxTextEditorKit::kCursorBlinkStateUpdated;
}
