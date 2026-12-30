// name: GFxTextDocView::GetLineMetrics  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.684; declared bool GFxTextDocView::GetLineMetrics(unsigned int,GFxTextDocView::LineMetrics *))
// sub_140e4d7a0: refresh-if-dirty, bounds-check slot index, fill 6-dword record from slot entry (returns bool)
#include "types/GFxTextDocView.h"

namespace {
// Struct_140e4d7a0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4d7a0_entry_2 {
    unsigned char _pad_0[0x16];
    unsigned short compactHeight;  // 16  src: GUESS (low)
    unsigned char _pad_18[0x2];
    unsigned short compactBaseline;  // 1A  src: GUESS (low)
};
static_assert(sizeof(Struct_140e4d7a0_entry_2) == 0x1C, "Struct_140e4d7a0_entry_2 layout");
}

namespace {
// Struct_140e4d7a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4d7a0_entry {
    unsigned int sizeAndFlags;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x8];
    int textPosition;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x4];
    int intD;                          // 14  src: GUESS (low)
    int height;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x1];
    signed char compactLeading;  // 1D  src: GUESS (low)
    unsigned char _pad_1E[0x8];
    unsigned short baselineOffset;               // 26  src: GUESS (low)
    short leading;                        // 28  src: GUESS (low)
    unsigned char _pad_2A[0x2];
};
static_assert(sizeof(Struct_140e4d7a0_entry) == 0x2C, "Struct_140e4d7a0_entry layout");
}
extern "C" void Scaleform_Render_Text_DocView_Format(GFxTextDocView* self);

extern "C" char sub_140e4d7a0(GFxTextDocView* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    if (!out)
        return 0;
    // dirty bits at +0x1c8: rebuild the table, then clear them
    if ((self->RTFlags & 3) != 0) {
        Scaleform_Render_Text_DocView_Format(self);
        self->RTFlags &= 0xFC;
    }
    char* slotTable = (char*)(int64_t*)&self->LineBuffer_Lines;  // src: GUESS (medium)
    if (!slotTable || (unsigned long long)index >= self->LineBuffer_Lines_Size || (int)index < 0)
        return 0;
    Struct_140e4d7a0_entry* entry = (Struct_140e4d7a0_entry*)((char**)(*(char**)slotTable))[(unsigned long long)index];  // src: GUESS (medium)
    // high bit of the entry's first dword selects the compact 16-bit field layout
    unsigned short shortA;  // src: GUESS (low)
    if (!((entry->sizeAndFlags) >> 31))
        shortA = entry->baselineOffset;
    else
        shortA = ((Struct_140e4d7a0_entry_2*)entry)->compactBaseline;
    out[2] = shortA;
    int intB;  // src: GUESS (low)
    unsigned short shortC;  // src: GUESS (low)
    if (!((entry->sizeAndFlags) >> 31)) {
        intB = entry->height;
        shortC = entry->baselineOffset;
    } else {
        intB = ((Struct_140e4d7a0_entry_2*)entry)->compactHeight;
        shortC = ((Struct_140e4d7a0_entry_2*)entry)->compactBaseline;
    }
    out[3] = (int)(long long)((float)intB - (float)shortC);
    int intD;  // src: GUESS (low)
    if (!((entry->sizeAndFlags) >> 31))
        intD = entry->intD;
    else
        intD = *(unsigned short*)&entry->intD;
    *out = intD;
    int intE;  // src: GUESS (low)
    if (!((entry->sizeAndFlags) >> 31))
        intE = entry->height;
    else
        intE = ((Struct_140e4d7a0_entry_2*)entry)->compactHeight;
    out[1] = intE;
    if (!((entry->sizeAndFlags) >> 31))
        out[5] = entry->leading;
    else
        out[5] = entry->compactLeading;
    out[4] = entry->textPosition;
    return 1;
}
