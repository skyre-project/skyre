// name: GFxTextEditorKit::CutToClipboard  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.625, 1 matched callees agree; declared void GFxTextEditorKit::CutToClipboard(unsigned __int64,unsigned __int64,bool))
#include "types/GFxTextEditorKit.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140e51570_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e51570_unk10 {
    unsigned char _pad_0[0x10];
    void* styledText;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e51570_unk10) == 0x18, "Struct_140e51570_unk10 layout");
}

extern "C" void GFxTextEditorKit_CopyToClipboard(char* self, unsigned long long a2, unsigned long long a3, char a4);  // 140e51400
extern "C" void GFxStyledText_Remove(void* self, unsigned long long start, unsigned long long length);  // 140e44000

extern "C" void sub_140e51570(GFxTextEditorKit* self /* src: GUESS (high) */, unsigned long long begin /* src: GUESS (medium) */, unsigned long long end /* src: GUESS (medium) */, char flags /* src: GUESS (low) */) {
    unsigned long long hi = begin;  // src: GUESS (medium)
    unsigned long long lo;  // src: GUESS (medium)
    unsigned long long length;  // src: GUESS (medium)
    if (((void*)self->pClipboard)) {
        lo = end;
        if (end >= begin) {
            lo = begin;
            hi = end;
        }
        GFxTextEditorKit_CopyToClipboard((char*)self, lo, hi, flags);
        // bit 0 of 0x88 suppresses the follow-up range call
        if ((self->Flags & 1) == 0) {
            length = hi - lo;
            if (hi < lo)
                length = 0;
            GFxStyledText_Remove(((Struct_140e51570_unk10*)*(void**)&self->pDocView)->styledText, lo, length);
        }
    }
}
