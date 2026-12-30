// name: GFxTextDocView::GetLineOffset  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.718; declared unsigned __int64 GFxTextDocView::GetLineOffset(unsigned int))
#include "types/GFxTextDocView.h"

namespace {
// Struct_140e4d8d0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4d8d0_table {
    void* lines;                        // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4d8d0_table) == 0x10, "Struct_140e4d8d0_table layout");
}

extern "C" void Scaleform_Render_Text_DocView_Format(GFxTextDocView* self);
extern "C" unsigned long long sub_140e4d8d0(GFxTextDocView* self /* src: GUESS (high) */, unsigned int slot /* src: GUESS (medium) */) {
    unsigned long long index = slot;  // src: GUESS (medium)
    // low two state bits must be flushed before the table is read
    if (self->RTFlags & 3) {
        Scaleform_Render_Text_DocView_Format(self);
        self->RTFlags &= 0xFC;
    }
    Struct_140e4d8d0_table* table = (Struct_140e4d8d0_table*)(int64_t*)&self->LineBuffer_Lines;  // src: GUESS (low) pointer block at +0x48, count at +0x50
    if (table == 0 || index >= table->count || (int)slot < 0)
        return 0xFFFFFFFFFFFFFFFFULL;
    int* entry = ((int**)(table->lines))[index];  // src: GUESS (medium)
    unsigned int value = entry[2];  // src: GUESS (medium)
    unsigned char flag = (unsigned int)entry[0] >> 31;  // src: GUESS (medium)
    if (flag) {
        value &= 0xFFFFFFu;
        if (value == 0xFFFFFFu)
            return 0xFFFFFFFFu;
    }
    return value;  // src: GUESS (low)
}
