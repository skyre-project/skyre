// name: GFxTextDocView::ParseHtml  // src: SCALEFORM_SDK (called from a matched function 0.729, 1 matched callees agree; declared void GFxTextDocView::ParseHtml(char const *,unsigned __int64,bool,GArrayDH<GFxStyledText::HTMLImageTagInfo,2,GArrayDefaultPolicy> *,GFxTextStyleManager const *,GFxTextFormat const *,GFxTextParagraphFormat const *))
#include "types/GFxTextStyleManager.h"
#include "types/GFxTextParagraphFormat.h"
#include "types/GFxTextFormat.h"
#include "types/GFxTextDocView.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_140e4f680_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e4f680_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
    unsigned char _pad_18[0x1AE];
    unsigned char unk1C6;  // 1C6
    unsigned char _pad_1C7[0x1];
};
static_assert(sizeof(Struct_140e4f680_self) == 0x1C8, "Struct_140e4f680_self layout");
}

// Wrapper: resolves string length (if a3 == -1), forwards to sub_140e43af0, then vtable[1](this, 0x106).
extern "C" void Reset_3ccc0(char* self);  // 140e3ccc0
extern "C" void GFxStyledText_ParseHtml(void* p1, char* src, long long charCount, void* p4, unsigned char p5, unsigned char p6, void* p7, void* p8, void* p9);  // 140e43af0

extern "C" long long sub_140e4f680(GFxTextDocView* self /* src: GUESS (high) */,
                                   char* str /* src: GUESS (medium) */,
                                   long long length /* src: GUESS (medium) */,
                                   unsigned char flags /* src: GUESS (low) */,
                                   void* ctx /* src: GUESS (low) */,
                                   GFxTextStyleManager* ctx2 /* src: GUESS (low) */,
                                   GFxTextFormat* ctx3 /* src: GUESS (low) */,
                                   GFxTextParagraphFormat* ctx4 /* src: GUESS (low) */) {
    Reset_3ccc0((char*)self->pDocument);
    if (length == -1) {
        do {
            ++length;
        } while (str[length]);
    }
    // bit 2 of byte 0x1c6 is passed through as a boolean
    GFxStyledText_ParseHtml(self->pDocument, str, length, ctx,
                            (self->Flags >> 2) & 1, flags, ctx2, ctx3, ctx4);
    return ((long long (*)(GFxTextDocView*, int))self->vtbl->vf1)(self, 0x106);
}
