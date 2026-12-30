// name: GFxTextDocView::GetLineMetrics  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.684; declared bool GFxTextDocView::GetLineMetrics(unsigned int,GFxTextDocView::LineMetrics *))
// sub_140e4d7a0: refresh-if-dirty, bounds-check slot index, fill 6-dword record from slot entry (returns bool)
#include "types/GFxTextDocView.h"

namespace {
// Struct_140e4d7a0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4d7a0_entry_2 {
    unsigned char _pad_0[0x16];
    unsigned short unk16;  // 16
    unsigned char _pad_18[0x2];
    unsigned short unk1A;  // 1A
};
static_assert(sizeof(Struct_140e4d7a0_entry_2) == 0x1C, "Struct_140e4d7a0_entry_2 layout");
}

namespace {
// Struct_140e4d7a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4d7a0_entry {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x8];
    int unk0C;  // 0C
    unsigned char _pad_10[0x4];
    int intD;                          // 14  src: GUESS (low)
    int unk18;                          // 18
    unsigned char _pad_1C[0x1];
    signed char unk1D;  // 1D
    unsigned char _pad_1E[0x8];
    unsigned short unk26;               // 26
    short unk28;                        // 28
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
    if (!((entry->unk00) >> 31))
        shortA = entry->unk26;
    else
        shortA = ((Struct_140e4d7a0_entry_2*)entry)->unk1A;
    out[2] = shortA;
    int intB;  // src: GUESS (low)
    unsigned short shortC;  // src: GUESS (low)
    if (!((entry->unk00) >> 31)) {
        intB = entry->unk18;
        shortC = entry->unk26;
    } else {
        intB = ((Struct_140e4d7a0_entry_2*)entry)->unk16;
        shortC = ((Struct_140e4d7a0_entry_2*)entry)->unk1A;
    }
    out[3] = (int)(long long)((float)intB - (float)shortC);
    int intD;  // src: GUESS (low)
    if (!((entry->unk00) >> 31))
        intD = entry->intD;
    else
        intD = *(unsigned short*)&entry->intD;
    *out = intD;
    int intE;  // src: GUESS (low)
    if (!((entry->unk00) >> 31))
        intE = entry->unk18;
    else
        intE = ((Struct_140e4d7a0_entry_2*)entry)->unk16;
    out[1] = intE;
    if (!((entry->unk00) >> 31))
        out[5] = entry->unk28;
    else
        out[5] = entry->unk1D;
    out[4] = entry->unk0C;
    return 1;
}
