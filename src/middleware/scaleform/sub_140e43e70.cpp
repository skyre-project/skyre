// name: GFxSGMLParser<wchar_t>::ParseStartElement  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.830, 2 matched callees agree; declared bool GFxSGMLParser<wchar_t>::ParseStartElement(wchar_t const * *,unsigned __int64 *))
// sub_140e43e70: parser state-machine step; dispatches on token at +0x28 (0x3E / 0x2F / default).
#include "types/BSScaleformTokenScanner.h"
// Opaque_140e43e70_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e43e70_ctx;
// Opaque_140e43e70_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e43e70_input;

namespace {
// Struct_140e43e70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e43e70_self {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    int unk28;                          // 28
    char unk2C;                         // 2C
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_140e43e70_self) == 0x30, "Struct_140e43e70_self layout");
}
extern "C" void GFxSGMLParser_wchar_t_ParseName(BSScaleformTokenScanner* self, void* outStart, void* outLen);  // 140e43c90: ParseNextToken
extern "C" void ParseXMLCharacterReference(void* slot);  // 140e3e040: ParseXMLCharacterReference
extern "C" void GFxSGMLParser_wchar_t_SkipSpaces(void* self);  // 140e46b90: ScanCharClassRun

extern "C" char sub_140e43e70(BSScaleformTokenScanner* parser /* src: GUESS (medium) */, Opaque_140e43e70_input* input /* src: GUESS (low) */, Opaque_140e43e70_ctx* ctx /* src: GUESS (low) */) {
    BSScaleformTokenScanner* self = parser;
    if (self->tokenType != 2)
        return 0;
    GFxSGMLParser_wchar_t_ParseName(parser, input, ctx);
    int token = self->charCode;  // src: GUESS (medium)
    if (token == 0x3e) {
        self->tokenType = 0x8002;
        char quoteFlag = self->currentChar;  // src: GUESS (low)
        unsigned short* cursor = (unsigned short*)self->nextCursor;  // src: GUESS (medium)
        self->cursor = cursor;
        if (quoteFlag != 0 && *cursor == 0x26) {
            ParseXMLCharacterReference(&self->cursor);
            return 1;
        }
        if ((char*)cursor < (char*)self->inputEnd) {
            self->charCode = (unsigned short)*cursor;
            self->nextCursor = cursor + 1;
            return 1;
        }
        return 1;
    }
    if (token == 0x2f) {
        self->tokenType = 6;
        return 1;
    }
    self->tokenType = 7;
    GFxSGMLParser_wchar_t_SkipSpaces(parser);
    return 1;
}
