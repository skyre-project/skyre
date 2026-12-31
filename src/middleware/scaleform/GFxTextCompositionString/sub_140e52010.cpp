// name: GFxTextCompositionString::GetSourceParagraph  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.938, 1 matched callees agree; declared GFxTextParagraph * GFxTextCompositionString::GetSourceParagraph(void))
// sub_140e52010: resolve a (array, index) pair via sub_140e41280 and return element[index], or 0 if out of range.
#include "types/GFxTextDocView.h"
#include "types/GFxTextCompositionString.h"
#include "types/GFxTextEditorKit.h"

namespace {
// Struct_140e52010_elements: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e52010_elements {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e52010_elements) == 0xC, "Struct_140e52010_elements layout");
}
extern "C" void GFxStyledText_GetParagraphByIndex(void* obj, void* out, void* key, void* zero);  // 140e41280

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" GFxTextParagraph* sub_140e52010(GFxTextCompositionString* self) {
    long long lookup[2];  // ONE 0x10 object {ptr, index}: sub_140e41280 writes both through rdx
    long long& elements = lookup[0];  // src: GUESS (medium) element array pointer from v2s[0]
    long long& index = lookup[1];  // src: GUESS (medium) index from v2s[1]
    // Key lookup (FindRangeForKey) fills v2s; the key is the start of the text.
    GFxStyledText_GetParagraphByIndex(
        self->pEditorKit->pDocView->pDocument,
        lookup,
        (void*)self->String.StartIndex,
        nullptr);
    // Bounds check: count is the int at +8 of the array object.
    if (elements && index >= 0 && index < ((Struct_140e52010_elements*)elements)->count)
        return (GFxTextParagraph*)(((unsigned long long*)(*(char**)elements))[index]);
    return nullptr;
}
