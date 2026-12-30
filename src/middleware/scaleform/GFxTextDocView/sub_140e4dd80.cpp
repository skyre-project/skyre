// name: GFxTextDocView::GetSelectionHighlighterDesc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.983, 1 matched callees agree; declared GFxTextHighlightDesc * GFxTextDocView::GetSelectionHighlighterDesc(void)const)
// sub_140e4dd80: null-checked dispatch; if sub_140e76f30 returns 0, fill a local record and call sub_140e761c0.
#include "types/GFxTextHighlightDesc.h"
#include "types/GFxTextDocView.h"
#include "types/BSScaleformMovieLoadRecord.h"

namespace {
// Struct_140e4dd80_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4dd80_record {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    int highlighterId;                          // 28  src: GUESS (medium)
    unsigned char colors[0x8];           // 2C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    int unk34;                          // 34
    unsigned char flags;                // 38  src: GUESS (low)
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140e4dd80_record) == 0x40, "Struct_140e4dd80_record layout");
}
extern "C" long long Scaleform_Render_Text_Highlighter_GetHighlighterPtr(long long p /* src: GUESS (low) */, int v /* src: GUESS (low) */);  // 140e76f30
extern "C" GFxTextHighlightDesc* GFxTextHighlighter_CreateHighlighter(long long p /* src: GUESS (low) */, void* rec /* src: GUESS (low) */);  // 140e761c0

extern "C" BSScaleformMovieLoadRecord* sub_140e4dd80(GFxTextDocView* self /* src: GUESS (medium) */) {
    long long child = (long long)((self->pHighlight));  // src: GUESS (low) field at +0x28 (unk28)
    if (!child)
        return nullptr;
    long long rc = Scaleform_Render_Text_Highlighter_GetHighlighterPtr(child, 0x7fffffff);  // src: GUESS (low)
    if (!rc) {
        long long owner = (long long)((self->pHighlight));  // src: GUESS (low) reloaded before the record is built
        char record[0x39];  // src: GUESS (low) request record passed to sub_140e761c0
        ((Struct_140e4dd80_record*)record)->unk10 = -1;
        ((Struct_140e4dd80_record*)record)->unk18 = rc;
        ((Struct_140e4dd80_record*)record)->unk20 = rc;
        ((Struct_140e4dd80_record*)record)->unk34 = rc;
        ((Struct_140e4dd80_record*)record)->highlighterId = 0x7fffffff;
        *(long long*)((Struct_140e4dd80_record*)record)->colors = 0xFFFFFFFFFF000000ULL;
        ((Struct_140e4dd80_record*)record)->flags = 0x18;
        ((Struct_140e4dd80_record*)record)->unk00 = rc;
        ((Struct_140e4dd80_record*)record)->unk08 = rc;
        return (BSScaleformMovieLoadRecord*)GFxTextHighlighter_CreateHighlighter(owner, record);
    }
    return (BSScaleformMovieLoadRecord*)rc;  // src: GUESS (low)
}
