// name: GFxTextParagraphFormat::GFxTextParagraphFormat  // src: SCALEFORM_SDK (similar code, object vote 0.957, 1 matched callees agree; declared GFxTextParagraphFormat::GFxTextParagraphFormat(GFxTextParagraphFormat const &))
// sub_140dfd600 -- copy-construct: tag=1, null +8, copy six u16 fields, then init from src+8 via helper.
#include "types/GFxTextParagraphFormat.h"

namespace {
// Struct_140dfd600_srcData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfd600_srcData {
    unsigned char _pad_0[0x8];
    long long tabStops;                    // 08  src: GUESS (medium)
    unsigned short blockIndent;               // 10  src: GUESS (medium)
    unsigned short indent;               // 12  src: GUESS (medium)
    unsigned short leading;               // 14  src: GUESS (medium)
    unsigned short leftMargin;               // 16  src: GUESS (medium)
    unsigned short rightMargin;               // 18  src: GUESS (medium)
    unsigned short presentMask;               // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dfd600_srcData) == 0x20, "Struct_140dfd600_srcData layout");
}
extern "C" void GFxTextParagraphFormat_CopyTabStops(void*, long long);  // 140dfe500
extern "C" unsigned* sub_140dfd600(GFxTextParagraphFormat* dst /* src: GUESS (medium) */, Struct_140dfd600_srcData* srcData /* src: GUESS (medium) */) {
    *(unsigned*)dst = 1;
    dst->pTabStops = 0;
    dst->BlockIndent = srcData->blockIndent;
    dst->Indent = srcData->indent;
    dst->Leading = srcData->leading;
    dst->LeftMargin = srcData->leftMargin;
    dst->RightMargin = srcData->rightMargin;
    dst->PresentMask = srcData->presentMask;
    GFxTextParagraphFormat_CopyTabStops(dst, srcData->tabStops);  // SetCountedPayload (known name); src: GUESS (low)
    return (unsigned*)dst;  // src: GUESS (low)
}
