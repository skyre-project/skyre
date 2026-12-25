// name: GFxTextEditorKit::OnDocumentChanged  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.889, 1 matched callees agree; declared void GFxTextEditorKit::OnDocumentChanged(unsigned int))
// sub_140e523d0: flag-byte dispatch at +0x88; calls sub_140e40800 for a size compare, then sub_140e536d0.
#include "skd_ints.h"
#include "types/GFxTextEditorKit.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_GFxTextEditorKit_pDocView: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_GFxTextEditorKit_pDocView {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
}

extern "C" unsigned long long StyledText_GetTextLength(void*);  // 140e40800
extern "C" char GFxTextEditorKit_SetCursorPos(void*, unsigned long long, bool);  // 140e536d0

extern "C" char sub_140e523d0(GFxTextEditorKit* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    s64 size;  // src: GUESS (low)
    // Offsets past the known prefix (+0x88) are read raw; the header does not cover them.
    if (flags & 0x102) {
        unsigned char flagByte = self->Flags;  // src: GUESS (medium)
        if ((flagByte & 1) && !((flagByte >> 1) & 1))
            return flagByte >> 1;
        return GFxTextEditorKit_SetCursorPos(self, 0, (flagByte >> 1) & 1);
    }
    size = StyledText_GetTextLength(((Struct_GFxTextEditorKit_pDocView*)(*(char**)&(self->pDocView)))->unk10);
    // +0x30 is read as a 64-bit value; header unk30 is only 32-bit, so access stays raw.
    if (self->CursorPos > size) {
        s64 limit = StyledText_GetTextLength(((Struct_GFxTextEditorKit_pDocView*)(*(char**)&(self->pDocView)))->unk10);  // src: GUESS (low)
        return GFxTextEditorKit_SetCursorPos(self, limit, (self->Flags >> 1) & 1);
    }
    return size;
}
