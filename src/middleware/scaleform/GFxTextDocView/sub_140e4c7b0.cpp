// name: GFxTextDocView::GetBottomVScroll  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.657; declared unsigned int GFxTextDocView::GetBottomVScroll(void))
// sub_140e4c7b0: flag-gated refresh, then scan of a[+0x70..+0x50) via sub_140e33470; returns last accepted index.
#include "types/GFxTextDocView.h"
#include <stdint.h>

extern "C" void Scaleform_Render_Text_DocView_Format(long long param_1);  // 140e4b740
extern "C" int GFxTextLineBuffer_GetVScrollOffsetInTwips(void* p);  // 140e332c0
extern "C" char Scaleform_Render_Text_LineBuffer_IsLineVisible(void* p, unsigned int idx, float v);  // 140e33470

extern "C" unsigned int sub_140e4c7b0(GFxTextDocView* self /* src: GUESS (high) */) {
    // Byte-offset access: 0x1C8, 0x48, 0x50, 0x70 and 0xD0 are not named members in the header.
    if (((char)self->RTFlags & 3) != 0) {
        // Pending refresh flags at +0x1c8: refresh, then clear the low two bits.
        Scaleform_Render_Text_DocView_Format((long long)self);
        *(char*)&self->RTFlags &= 0xFC;
    }
    int extent = GFxTextLineBuffer_GetVScrollOffsetInTwips(&self->LineBuffer_Lines);  // src: GUESS (low)
    unsigned int index = self->LineBuffer_Geom_FirstVisibleLinePos;  // src: GUESS (medium)
    unsigned char flags = self->LineBuffer_Geom_Flags;  // src: GUESS (medium)
    unsigned int lastAccepted = 0;  // src: GUESS (medium)
    float threshold = -(float)(long long)(unsigned int)extent;  // src: GUESS (low)
    while ((unsigned long long)index < self->LineBuffer_Lines_Size && (index & 0x80000000u) == 0 && ((flags & 4) != 0 || Scaleform_Render_Text_LineBuffer_IsLineVisible(&self->LineBuffer_Lines, index, threshold))) {
        lastAccepted = index;
        if ((unsigned long long)index < self->LineBuffer_Lines_Size)
            ++index;
    }
    return lastAccepted;  // src: GUESS (low)
}
