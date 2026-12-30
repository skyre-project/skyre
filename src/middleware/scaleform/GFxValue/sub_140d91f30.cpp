// name: GFxEditTextCharacter::GetCompositionStringLength  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.885; declared unsigned __int64 GFxEditTextCharacter::GetCompositionStringLength(void)const)
// The length of the text that an input method has not finished yet; 0 without one.
#include "types/GFxEditTextCharacter.h"
#include "gfx_object.h"

namespace {
struct CompositionString {
    const void* vtbl;                   // 00
    int refCount;                       // 08
    char unk0C[0x1C];                   // 0C
    char text[0x8];                     // 28
};
struct TextEditorKit {
    char unk00[0x28];                   // 00
    CompositionString* composition;     // 28
};
struct TextDocView {
    char unk00[0x180];                  // 000
    TextEditorKit* editorKit;           // 180
};
static_assert(offsetof(CompositionString, text) == 0x28 && offsetof(TextDocView, editorKit) == 0x180, "layout");
}  // namespace

extern "C" size_t GetWideStringLength_40870(const void* text);  // 140e40870: the length of a wide string

extern "C" size_t sub_140d91f30(const GFxEditTextCharacter* self) {
    const TextEditorKit* editorKit = ((TextDocView*)self->textDocView)->editorKit;
    if (!editorKit)
        return 0;
    CompositionString* composition = editorKit->composition;
    if (!composition)
        return 0;
    ++composition->refCount;
    const size_t length = GetWideStringLength_40870(composition->text);
    gfx::ReleaseLocal(composition);
    return length;
}
