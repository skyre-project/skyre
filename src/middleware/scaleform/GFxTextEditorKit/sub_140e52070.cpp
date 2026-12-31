// name: GFxTextEditorKit::GlyphPos2TextPos  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.658; declared unsigned __int64 GFxTextEditorKit::GlyphPos2TextPos(unsigned __int64))
// sub_140e52070: clamp/rebase a 64-bit offset through the object at a1+0x28 using sub_140e40870 helper calls.
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextEditorKit.h"

extern "C" size_t GetWideStringLength_40870(const GFxTextParagraph* text);  // 140e40870

extern "C" size_t sub_140e52070(const GFxTextEditorKit* self, size_t glyphPosition /* src: GUESS (high) */) {
    if (self->pComposStr && GetWideStringLength_40870(&self->pComposStr->String) != 0) {
        const size_t start = self->pComposStr->String.StartIndex;
        if (glyphPosition > start) {
            const size_t end = start + GetWideStringLength_40870(&self->pComposStr->String);
            if (glyphPosition >= end)
                return glyphPosition - GetWideStringLength_40870(&self->pComposStr->String);
            return self->pComposStr->String.StartIndex;  // inside the text that is being entered
        }
    }
    return glyphPosition;
}
