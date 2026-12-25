// name: GFxTextParagraphFormat::operator=  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared GFxTextParagraphFormat & GFxTextParagraphFormat::operator=(GFxTextParagraphFormat const &))
// sub_140dfd750 -- copy-construct helper: copy six u16 fields (+0x10..+0x1a) from src, then sub_140dfe500(dst, src->+8); returns dst.
#include "types/GFxTextParagraphFormat.h"
extern "C" void GFxTextParagraphFormat_CopyTabStops(GFxTextParagraphFormat* dst, void* payload /* src: GUESS (low) */);  // 140dfe500

extern "C" GFxTextParagraphFormat* sub_140dfd750(GFxTextParagraphFormat* dst /* src: GUESS (high) */, GFxTextParagraphFormat* src /* src: GUESS (high) */) {
    dst->BlockIndent = src->BlockIndent;
    dst->Indent = src->Indent;
    dst->Leading = src->Leading;
    dst->LeftMargin = src->LeftMargin;
    dst->RightMargin = src->RightMargin;
    dst->PresentMask = src->PresentMask;
    GFxTextParagraphFormat_CopyTabStops(dst, src->pTabStops);
    return dst;
}
