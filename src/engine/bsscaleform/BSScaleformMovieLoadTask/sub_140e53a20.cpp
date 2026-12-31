// name: GFxTextEditorKit::TextPos2GlyphPos  // src: SCALEFORM_SDK (a function of this name with these parameters is in the GFx 3.3.94 library; the code does what the name says)
// sub_140e53a20 -- if the mapping at this+0x28 is valid and x lies beyond its base, return base' + x, else x
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextEditorKit.h"

extern "C" size_t GetWideStringLength_40870(const GFxTextParagraph* text);  // 140e40870

extern "C" size_t sub_140e53a20(const GFxTextEditorKit* self, size_t position /* src: GUESS (high) */) {
    if (self->pComposStr && GetWideStringLength_40870(&self->pComposStr->String) != 0) {
        if (position > self->pComposStr->String.StartIndex)
            return position + GetWideStringLength_40870(&self->pComposStr->String);
    }
    return position;
}
