// name: GFxTextParagraphFormat::GFxTextParagraphFormat  // src: SCALEFORM_SDK (similar code, object vote 0.957, 1 matched callees agree; declared GFxTextParagraphFormat::GFxTextParagraphFormat(GFxTextParagraphFormat const &))
// sub_140dfd600 -- copy-construct: tag=1, null +8, copy six u16 fields, then init from src+8 via helper.
#include "types/GFxTextParagraphFormat.h"

extern "C" void GFxTextParagraphFormat_CopyTabStops(void*, long long);  // 140dfe500
extern "C" unsigned* sub_140dfd600(GFxTextParagraphFormat* dst /* src: GUESS (medium) */, GFxTextParagraphFormat* srcData /* src: GUESS (medium) */) {
    *(unsigned*)dst = 1;
    dst->pTabStops = 0;
    dst->BlockIndent = srcData->BlockIndent;
    dst->Indent = srcData->Indent;
    dst->Leading = srcData->Leading;
    dst->LeftMargin = srcData->LeftMargin;
    dst->RightMargin = srcData->RightMargin;
    dst->PresentMask = srcData->PresentMask;
    GFxTextParagraphFormat_CopyTabStops(dst, (long long)srcData->pTabStops);  // SetCountedPayload (known name); src: GUESS (low)
    return (unsigned*)dst;  // src: GUESS (low)
}
