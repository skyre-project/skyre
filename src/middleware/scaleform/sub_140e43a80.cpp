// name: GFxSGMLParser<wchar_t>::ParseEndElement  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared bool GFxSGMLParser<wchar_t>::ParseEndElement(wchar_t const * *,unsigned __int64 *))
// sub_140e43a80: parser step; advances a 16-bit token cursor at +0x18 (end at +0x20), stores token at +0x28, sets state at +0x8.
#include "types/BSScaleformTokenScanner.h"
#include <stddef.h>
#include <stdint.h>
// Opaque_140e43a80_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e43a80_arg3;
// Opaque_140e43a80_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e43a80_arg2;

namespace {
// Struct_140e43a80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e43a80_self {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
    int unk28;                          // 28
    char unk2C;                         // 2C
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_140e43a80_self) == 0x30, "Struct_140e43a80_self layout");
}

extern "C" void GFxSGMLParser_wchar_t_ParseName(BSScaleformTokenScanner*, void*, void*);  // 140e43c90
extern "C" void ParseXMLCharacterReference(void*);  // 140e3e040

extern "C" char sub_140e43a80(BSScaleformTokenScanner* self /* src: GUESS (high) */, Opaque_140e43a80_arg2* outStart /* src: GUESS (low) */, Opaque_140e43a80_arg3* outLen /* src: GUESS (low) */) {
    if ((self->tokenType) != 4)
        return 0;
    GFxSGMLParser_wchar_t_ParseName(self, outStart, outLen);
    if (self->charCode != 0x3e) {
        (self->tokenType) = 1;
        return 0;
    }
    (self->tokenType) = 0x8004;
    bool flag2c = self->currentChar == 0;  // src: GUESS (low) -- byte at +0x2c gates the escape branch
    unsigned short* tokenCursor = (unsigned short*)self->nextCursor;  // src: GUESS (medium) -- 16-bit token cursor
    self->cursor = tokenCursor;
    if (flag2c || *tokenCursor != 0x26) {
        if ((unsigned long long)tokenCursor < (unsigned long long)self->inputEnd) {
            self->charCode = *tokenCursor;
            self->nextCursor = tokenCursor + 1;
        }
        return 1;
    }
    ParseXMLCharacterReference(&self->cursor);
    return 1;
}
