// name: GFxTextCompositionString::ClearHighlighting  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.893; declared void GFxTextCompositionString::ClearHighlighting(void))
// sub_140e512f0: clear flag, call sub_140e48c80, zero per-entry qword pairs over +0xF8 count, clear count
#include "gfx_composition.h"

extern "C" void sub_140e512f0(GFxTextCompositionString* self) {
    gfx::ClearHighlighting(self);
}
