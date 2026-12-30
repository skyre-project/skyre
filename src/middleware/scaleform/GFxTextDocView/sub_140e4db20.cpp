// name: GFxTextDocView::GetMaxVScroll  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.602; declared unsigned int GFxTextDocView::GetMaxVScroll(void))
// sub_140e4db20 -- recompute (and cache at +0x174, keyed by the revision at +0x1c0/+0x178) the index of the
// first visible row: walk back from the last row while the row's top is above (bottom - viewport + scroll).
#include "types/GFxTextDocView.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140e4db20_unk180: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e4db20_unk180 {
    unsigned char _pad_0[0x88];
    unsigned char flags;  // 88  src: GUESS (medium)
};
}

namespace {
// Struct_140e4db20_rows: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e4db20_rows {
    unsigned char _pad_0[0x10];
    int offsetY;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140e4db20_row: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4db20_row {
    unsigned char _pad_0[0xB];
    unsigned char rowKind;  // 0B  src: GUESS (low)
    unsigned char _pad_C[0xA];
    unsigned short rowBase;  // 16  src: GUESS (low)
};
static_assert(sizeof(Struct_140e4db20_row) == 0x18, "Struct_140e4db20_row layout");
}

namespace {
// Struct_140e4db20_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4db20_self {
    unsigned char _pad_0[0x48];
    long long unk48;                    // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x24];
    float unk78;  // 78
    unsigned char _pad_7C[0x4];
    float unk80;  // 80
    unsigned char _pad_84[0xF0];
    int unk174;                         // 174
    short unk178;                       // 178
    unsigned char _pad_17A[0x6];
    long long unk180;  // 180
    unsigned char _pad_188[0x38];
    short unk1C0;  // 1C0
    unsigned char _pad_1C2[0x6];
    char unk1C8;  // 1C8
    unsigned char _pad_1C9[0x7];
};
static_assert(sizeof(Struct_140e4db20_self) == 0x1D0, "Struct_140e4db20_self layout");
}
extern "C" void Scaleform_Render_Text_DocView_Format(GFxTextDocView*);
extern "C" int sub_140e4db20(GFxTextDocView* self /* src: GUESS (medium) */) {
    if (((char)self->RTFlags & 3) != 0) {
        Scaleform_Render_Text_DocView_Format(self);  // known as GFxTextDocView::UpdateLayout
        self->RTFlags = (char)((char)self->RTFlags & 0xfc);
    }
    short revision = self->FormatCounter;  // src: GUESS (medium) current row-list revision
    if ((short)self->revision != revision) {
        if (*(int*)&self->LineBuffer_Lines_Size == 0) {
            self->MaxVScroll = 0;
            self->revision = revision;
            return 0;
        }
        unsigned lastIndex = *(int*)&self->LineBuffer_Lines_Size - 1;  // src: GUESS (medium) index of last row
        unsigned long long rowIndex = lastIndex;  // src: GUESS (medium) walk cursor
        int skipCount = 0;  // src: GUESS (low) rows passed while walking back
        char* rows = (char*)(int64_t)self->LineBuffer_Lines;  // src: GUESS (medium) row array
        Struct_140e4db20_row* row = (Struct_140e4db20_row*)((int**)rows)[rowIndex];  // src: GUESS (medium) row at cursor
        if ((void*)self->pEditorKit == nullptr || (((Struct_140e4db20_unk180*)(void*)self->pEditorKit)->flags & 1) != 0) {
            unsigned rowKind;  // src: GUESS (low) negative-tag rows store a byte here
            if (*(int*)row < 0)
                rowKind = row->rowKind;
            else
                rowKind = ((int*)row)[8];  // src: GUESS (low)
            if (rowKind == 0) {
                skipCount = 1;
                rowKind = *(int*)&self->LineBuffer_Lines_Size - 2;
                if ((int)lastIndex < 0) rowKind = lastIndex;
                rowIndex = rowKind;
            }
        }
        if (((int64_t*)&self->LineBuffer_Lines) != nullptr) {
            if (rowIndex < self->LineBuffer_Lines_Size && -1 < (int)rowIndex) {
                row = (Struct_140e4db20_row*)((int**)rows)[rowIndex];
                unsigned rowBase;  // src: GUESS (low) row top used for the visibility test
                if (*(int*)row < 0)
                    rowBase = row->rowBase;
                else
                    rowBase = ((int*)row)[6];  // src: GUESS (low)
                for (;;) {
                    if (self->LineBuffer_Lines_Size <= rowIndex || (int)rowIndex < 0 ||
                        (skipCount != 0 && (float)((Struct_140e4db20_rows*)(((long long*)rows)[rowIndex]))->offsetY <
                                               ((float)(int)(((int*)row)[4] + rowBase) - self->LineBuffer_Geom_VisibleRect_Bottom) + self->LineBuffer_Geom_VisibleRect_Top))
                        break;
                    rowIndex = (unsigned long long)(unsigned)((int)rowIndex - 1);
                    skipCount = skipCount + 1;
                }
                skipCount = *(int*)&self->LineBuffer_Lines_Size - skipCount;
                self->MaxVScroll = skipCount;  // cache the result against the current revision
                self->revision = revision;
                return skipCount;  // src: GUESS (low)
            }
        }
        self->MaxVScroll = 0;
        self->revision = revision;
        return self->MaxVScroll;
    }
    return self->MaxVScroll;
}
