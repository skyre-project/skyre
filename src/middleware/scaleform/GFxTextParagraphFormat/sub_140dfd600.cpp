// name: GFxTextParagraphFormat::GFxTextParagraphFormat  // src: SCALEFORM_SDK (similar code, object vote 0.957, 1 matched callees agree; declared GFxTextParagraphFormat::GFxTextParagraphFormat(GFxTextParagraphFormat const &))
// sub_140dfd600 -- copy-construct: tag=1, null +8, copy six u16 fields, then init from src+8 via helper.
#include "types/GFxTextParagraphFormat.h"

namespace {
// Struct_140dfd600_srcData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfd600_srcData {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned short unk10;               // 10
    unsigned short unk12;               // 12
    unsigned short unk14;               // 14
    unsigned short unk16;               // 16
    unsigned short unk18;               // 18
    unsigned short unk1A;               // 1A
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dfd600_srcData) == 0x20, "Struct_140dfd600_srcData layout");
}
extern "C" void GFxTextParagraphFormat_CopyTabStops(void*, long long);  // 140dfe500
extern "C" unsigned* sub_140dfd600(GFxTextParagraphFormat* dst /* src: GUESS (medium) */, Struct_140dfd600_srcData* srcData /* src: GUESS (medium) */) {
    *(unsigned*)dst = 1;
    dst->pTabStops = 0;
    dst->BlockIndent = srcData->unk10;
    dst->Indent = srcData->unk12;
    dst->Leading = srcData->unk14;
    dst->LeftMargin = srcData->unk16;
    dst->RightMargin = srcData->unk18;
    dst->PresentMask = srcData->unk1A;
    GFxTextParagraphFormat_CopyTabStops(dst, srcData->unk08);  // SetCountedPayload (known name); src: GUESS (low)
    return (unsigned*)dst;  // src: GUESS (low)
}
