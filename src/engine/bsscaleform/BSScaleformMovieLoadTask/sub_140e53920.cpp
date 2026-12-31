// name: GFxTextCompositionString::SetText  // src: SCALEFORM_SDK (a function of this name with these parameters is in the GFx 3.3.94 library; the code does what the name says)
// sub_140e53920: reset per-object state, run table loop, rebuild helper chain, tail-call sub_140e53400.
#include "gfx_composition.h"

extern "C" void GParagraph_Clear(GFxTextParagraph* paragraph);  // 140e3ce20
extern "C" void GFxTextParagraph_SetText(GFxTextParagraph* paragraph, GFxTextAllocator* allocator, const wchar_t* text, size_t length);  // 140e45e90
extern "C" void TextContainer_SetFormatForRange(GFxTextParagraph* paragraph, GFxTextAllocator* allocator, const GFxTextFormat* format, size_t start, size_t end);  // 140e46150
extern "C" void GFxTextParagraph_AppendTermNull(GFxTextParagraph* paragraph, GFxTextAllocator* allocator, GFxTextFormat* format);  // 140e3ca90
extern "C" void GFxTextCompositionString_Reformat(GFxTextCompositionString* self);  // 140e53400

extern "C" void sub_140e53920(GFxTextCompositionString* self, const wchar_t* text /* src: GUESS (high) */, size_t length /* src: GUESS (high) */) {
    gfx::ClearHighlighting(self);
    GParagraph_Clear(&self->String);
    GFxTextParagraph_SetText(&self->String, self->pAllocator, text, length);
    TextContainer_SetFormatForRange(&self->String, self->pAllocator, self->pDefaultFormat, 0, self->String.Text_Size);
    GFxTextParagraph_AppendTermNull(&self->String, self->pAllocator, self->pDefaultFormat);
    GFxTextCompositionString_Reformat(self);
}
