// name: GFxTextDocView::GetLineText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.613, 1 matched callees agree; declared wchar_t const * GFxTextDocView::GetLineText(unsigned int,unsigned __int64 *))
// sub_140e4d950: indexed lookup through a1+0x48 table with optional refresh of a1+0x1c8 flags; writes type into *a3 and returns resolved pointer
#include "types/GFxTextDocView.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140e4d950_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4d950_a {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140e4d950_a) == 0xC, "Struct_140e4d950_a layout");
}

namespace {
// Struct_140e4d950_entry2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4d950_entry2 {
    int memSizeAndFlags;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x7];
    unsigned char shortTextLength;  // 0B  src: GUESS (low)
    unsigned char _pad_C[0x14];
    unsigned int textLength;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140e4d950_entry2) == 0x24, "Struct_140e4d950_entry2 layout");
}

namespace {
// Struct_140e4d950_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4d950_self {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
    unsigned char _pad_18[0x38];
    unsigned long long unk50;  // 50
    unsigned char _pad_58[0x170];
    unsigned char unk1C8;  // 1C8
    unsigned char _pad_1C9[0x7];
};
static_assert(sizeof(Struct_140e4d950_self) == 0x1D0, "Struct_140e4d950_self layout");
}

struct LookupPair {
    Struct_140e4d950_a* a;
    long long b;
};

extern "C" void Scaleform_Render_Text_DocView_Format(GFxTextDocView* self);
extern "C" void GFxStyledText_GetParagraphByIndex(long long self, LookupPair* out, unsigned long long, long long* out2);  // 140e41280

extern "C" long long sub_140e4d950(GFxTextDocView* self /* src: GUESS (low) */, unsigned int index /* src: GUESS (medium) */, unsigned long long* outType /* src: GUESS (medium) */) {
    unsigned long long index64 = index;  // src: GUESS (medium)
    if (!outType)
        return 0;
    if ((self->RTFlags & 3) != 0) {
        Scaleform_Render_Text_DocView_Format(self);
        self->RTFlags &= 0xFCu;
    }
    long long* table = (int64_t*)&self->LineBuffer_Lines;  // src: GUESS (medium)
    if (index64 >= self->LineBuffer_Lines_Size || (int)index64 < 0)
        return 0;
    int* entry = ((int**)(*table))[index64];  // src: GUESS (medium)
    unsigned int handle = entry[2];  // src: GUESS (medium)
    if (*entry < 0) {
        handle &= 0xFFFFFFu;
        if (handle == 0xFFFFFFu)
            handle = 0xFFFFFFFFu;
    }
    long long extra = 0;  // src: GUESS (low)
    LookupPair pair;  // src: GUESS (medium)
    pair.a = 0;
    GFxStyledText_GetParagraphByIndex((long long)(void*)self->pDocument, &pair, handle, &extra);
    long long* resolved = (long long*)pair.a;  // src: GUESS (medium)
    if (!pair.a)
        return 0;
    long long resolvedIndex = pair.b;  // src: GUESS (medium)
    if (resolvedIndex < 0 || resolvedIndex >= pair.a->unk08)
        return 0;
    Struct_140e4d950_entry2* entry2 = (Struct_140e4d950_entry2*)((int**)(*table))[index64];  // src: GUESS (medium)
    unsigned long long typeValue;  // src: GUESS (medium)
    if (entry2->memSizeAndFlags >= 0)
        typeValue = entry2->textLength;
    else
        typeValue = entry2->shortTextLength;
    *outType = typeValue;
    return *((long long**)(*resolved))[resolvedIndex] + 2 * extra;
}
