// name: GFxTextDocView::GetFirstCharInParagraph  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.833, 1 matched callees agree; declared unsigned __int64 GFxTextDocView::GetFirstCharInParagraph(unsigned __int64))
#include "types/GFxTextDocView.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140e4d560_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4d560_ptr {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4d560_ptr) == 0xC, "Struct_140e4d560_ptr layout");
}

extern "C" void GFxStyledText_GetParagraphByIndex(void* self, void* out, unsigned long long key, unsigned long long* pos);  // 140e41280

extern "C" unsigned long long sub_140e4d560(GFxTextDocView* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    long long entry[2];  // ONE 0x10 object {ptr, index}: sub_140e41280 writes both through rdx
    long long& ptr = entry[0];  // src: GUESS (medium)
    long long& index = entry[1];  // src: GUESS (medium)
    unsigned long long pos = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    // unk10 is the table pointer; read as void* to match the callee's parameter
    GFxStyledText_GetParagraphByIndex(self->pDocument, entry, key, &pos);
    if (ptr && index >= 0 && index < ((Struct_140e4d560_ptr*)ptr)->count)
        return key - pos;
    return 0xFFFFFFFFFFFFFFFFull;
}
