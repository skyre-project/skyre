// name: GFxTextEditorKit::OnSetFocus  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared void GFxTextEditorKit::OnSetFocus(void))
#include "types/Struct_140d95db0.h"
#include <stddef.h>
#include <stdint.h>

// sub_140e53120: forwards two object fields to helpers, sets flag 0x400 at +0x88, returns 0x400.
extern "C" void GFxTextDocView_SetSelectionTextColor(void* p, int v);  // 140e4ff70
extern "C" void GFxTextDocView_SetSelectionBackgroundColor(void* p, int v);  // 140e4ff10

extern "C" int sub_140e53120(Struct_140d95db0* self) {
    GFxTextDocView_SetSelectionTextColor(self->unk10, self->unk7C);  // SetOptionalValue(unk10, unk7C)
    GFxTextDocView_SetSelectionBackgroundColor(self->unk10, self->unk78);  // SetFlagAndValue(unk10, unk78)
    self->unk88 |= 0x400;  // flag word past the header's known prefix
    return 0x400;
}
