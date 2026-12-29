// name: GFxStyledText::AppendString_DefaultFormat  // src: GUESS (confidence: high) (GFxStyledText::AppendString with the default text and paragraph format)

// sub_140e3c710: forwards its args to sub_140e3c730, with stack args loaded from self+0x38 and self+0x30.
#include "skd_ints.h"

namespace {
// Struct_140e3c710_self: the part of an object this function uses; src: SHAPE (a view, the class is GFxStyledText, field names from there)
struct Struct_140e3c710_self {
    unsigned char _pad_0[0x30];
    long long pDefaultParagraphFormat;                    // 30
    void* pDefaultTextFormat;                        // 38
};
static_assert(sizeof(Struct_140e3c710_self) == 0x40, "Struct_140e3c710_self layout");
}
// The +0x30/+0x38 loads are 64-bit, which doesn't match the header's member types, so they stay as raw offsets.
extern "C" long long Scaleform_Render_Text_StyledText_AppendString(void* self, long long text, long long textLen, long long a4, long long format, long long paraFormat);  // 140e3c730

extern "C" long long sub_140e3c710(Struct_140e3c710_self* self /* src: GUESS (medium) */, long long pstr /* name src: FO4_PDB */, long long length /* name src: FO4_PDB */, s64 newLinePolicy /* name src: FO4_PDB */) {
    return Scaleform_Render_Text_StyledText_AppendString(self, pstr, length, newLinePolicy, (long long)((self->pDefaultTextFormat)), self->pDefaultParagraphFormat);
}
