// name: GFxTextDocView::GetLineLength  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.807; declared unsigned __int64 GFxTextDocView::GetLineLength(unsigned int,bool *))
// sub_140e4d700: flush-if-dirty, bounds-checked table lookup; returns field or -1, optional bool out via a3.
#include "types/GFxTextDocView.h"

namespace {
// Struct_140e4d700_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4d700_record {
    int unk00;  // 00
    unsigned char _pad_4[0x7];
    unsigned char unk0B;  // 0B
    unsigned char _pad_C[0x14];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e4d700_record) == 0x28, "Struct_140e4d700_record layout");
}
extern "C" void Scaleform_Render_Text_DocView_Format(GFxTextDocView* param_1);
extern "C" bool sub_140e33300(void* p);

namespace {
struct Tbl {
    void** data;
    unsigned long long count;
};
}

extern "C" unsigned long long sub_140e4d700(GFxTextDocView* self /* src: GUESS (high) */, unsigned int index /* src: GUESS (medium) */, bool* outValid /* src: GUESS (low) */) {
    // Flush pending dirty state (low 2 bits of flags byte) before the lookup.
    if ((self->RTFlags & 3) != 0) {
        Scaleform_Render_Text_DocView_Format(self);
        self->RTFlags &= 0xFCu;
    }
    Tbl* table = (Tbl*)(int64_t*)&self->LineBuffer_Lines;  // src: GUESS (medium)
    size_t idx = index;  // src: GUESS (medium); src: SCALEFORM_SDK (UPInt index)
    if (table && idx < table->count && (int)index >= 0) {
        if (outValid)
            *outValid = sub_140e33300(table->data[idx]);
        Struct_140e4d700_record* record = (Struct_140e4d700_record*)table->data[idx];  // src: GUESS (medium)
        if (record->unk00 >= 0)
            return record->unk20;
        else
            return record->unk0B;
    } else {
        if (outValid)
            *outValid = false;
        return 0xFFFFFFFFFFFFFFFFULL;
    }
}
