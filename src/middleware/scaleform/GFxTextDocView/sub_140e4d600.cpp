// name: GFxTextDocView::GetHtml  // src: SCALEFORM_SDK (between matched neighbours of the same object 1.000; declared GString GFxTextDocView::GetHtml(void)const)
// sub_140e4d600: forwards this->[+0x10] and arg2 to sub_140e3ea10, returns arg2.
#include "types/GFxTextDocView.h"
#include "types/GString.h"
#include <stddef.h>
#include <stdint.h>

extern "C" void GFxStyledText_GetHtml(void* a, void* b);  // 140e3ea10

extern "C" void* sub_140e4d600(GFxTextDocView* self /* src: GUESS (high) */, GString* value /* src: SCALEFORM_SDK (the declared GString return: hidden result pointer) */) {
    // unk10 is uint64_t in the header, so the raw pointer load is kept
    GFxStyledText_GetHtml(self->pDocument, value);  // src: GUESS (low)
    return value;  // src: GUESS (low)
}
