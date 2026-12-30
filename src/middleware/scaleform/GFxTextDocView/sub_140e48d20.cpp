// name: GFxTextDocView::Display  // src: SCALEFORM_SDK (called from a matched function 0.708; declared void GFxTextDocView::Display(GFxDisplayContext &,GMatrix2D const &,GRenderer::Cxform const &,bool))
// sub_140e48d20: builds a 0x2d-byte state block from a1's fields and forwards to sub_140e2fcd0 (optionally calling sub_140e48ee0 first).
#include "types/GFxTextDocView.h"
#include "types/GRenderer__Cxform.h"
#include "types/GMatrix2D.h"
#include "types/GFxDisplayContext.h"

namespace {
// Struct_140e48d20_stateBlock: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140e48d20_stateBlock {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned int shadowBlur;                 // 1C  src: GUESS (medium)
    unsigned int shadowColor;                 // 20  src: GUESS (medium)
    unsigned short shadowOffsetX;               // 24  src: GUESS (medium)
    unsigned short shadowOffsetY;               // 26  src: GUESS (medium)
    unsigned int glowColor;                 // 28  src: GUESS (medium)
};
}
extern "C" void Scaleform_Render_Text_DocView_Format(long long self);  // 140e4b740
extern "C" void Scaleform_Render_Text_DocView_CreateVisibleTextLayout(long long, GFxTextDocView*, long long, long long, long long);
extern "C" char GFxTextLineBuffer_Display(void*, void*, void*, void*, char, void*, long long);  // 140e2fcd0

extern "C" char sub_140e48d20(GFxTextDocView* docView /* src: GUESS (medium) */, GFxDisplayContext* context /* src: GUESS (low) */, GMatrix2D* matrixIn /* src: GUESS (low) */, GRenderer__Cxform* cxform /* src: GUESS (low) */, char nextFrame /* src: GUESS (medium) */) {
    GFxTextDocView* self = docView;  // src: GUESS (medium) object the function works on, fields accessed as raw offsets
    unsigned char stateFlags = self->RTFlags;  // src: GUESS (medium) flags byte at 0x1C8
    if ((stateFlags & 3) != 0) {
        Scaleform_Render_Text_DocView_Format((long long)self);
        stateFlags = self->RTFlags;
    }
    __declspec(align(8)) unsigned char stateBlock[0x30];  // src: GUESS (medium) 0x2d-byte state block passed to sub_140e2fcd0
    unsigned char pad10;  // src: GUESS (low) unused byte, read via (void) cast only
    unsigned char flagsLow = 0;  // src: GUESS (low) low flag bits accumulated into stateBlock[0x1B]
    unsigned char flagsLowCopy = 0;  // src: GUESS (low) copy of flagsLow used for the 0x40 branch
    unsigned char blockFlags = 0x80;  // src: GUESS (low) flag byte later stored at stateBlock[0x0B]
    unsigned char stateBit;  // src: GUESS (low) bit 0 derived from stateFlags & 0x20
    unsigned char flags19B;  // src: GUESS (medium) packed byte at 0x19B
    unsigned char flags1C6;  // src: GUESS (low) byte at 0x1C6, tested for bits 0x40 and sign
    unsigned char flags1C7;  // src: GUESS (low) byte at 0x1C7, tested for bits 1 and 2
    unsigned char flagsStep1;  // src: GUESS (low) blockFlags with bit 3 forced by flags1C7
    unsigned char flagsStep2;  // src: GUESS (low) flagsStep1 with bit 4 forced by flags1C7
    unsigned char flags1C5;  // src: GUESS (low) byte at 0x1C5, shifted into stateBlock[0x0F]
    long long ctx;  // src: GUESS (low) last argument, loaded from a1+0x28

    *(unsigned long long*)&stateBlock[0x00] = 0;
    ((Struct_140e48d20_stateBlock*)stateBlock)->unk08 = 0;
    stateBlock[0x0a] = 0;
    stateBlock[0x0c] = self->Filter_BlurX;
    stateBlock[0x0d] = self->Filter_BlurY;
    stateBlock[0x0e] = self->Filter_BlurStrength;
    flags19B = self->Filter_ShadowFlags;
    ((Struct_140e48d20_stateBlock*)stateBlock)->unk10 = 0;
    ((Struct_140e48d20_stateBlock*)stateBlock)->unk18 = 0;
    *(unsigned long long*)&((Struct_140e48d20_stateBlock*)stateBlock)->shadowBlur = 0x100000;
    *(unsigned int*)&((Struct_140e48d20_stateBlock*)stateBlock)->shadowOffsetX = 0;

    if ((flags19B & 1) == 0) {
        stateBlock[0x1C] = self->Filter_ShadowBlurX;
        flagsLow = flags19B & 0xFE;
        flagsLowCopy = flags19B & 0xFE;
        stateBlock[0x1D] = self->Filter_ShadowBlurY;
        stateBlock[0x1E] = self->Filter_ShadowStrength;
        ((Struct_140e48d20_stateBlock*)stateBlock)->shadowColor = self->Filter_ShadowColor;
        ((Struct_140e48d20_stateBlock*)stateBlock)->shadowOffsetX = self->Filter_ShadowOffsetX;
        ((Struct_140e48d20_stateBlock*)stateBlock)->shadowOffsetY = self->Filter_ShadowOffsetY;
        stateBlock[0x1B] = flagsLow;
    }
    ((Struct_140e48d20_stateBlock*)stateBlock)->glowColor = self->Filter_GlowColor;
    stateBlock[0x2C] = self->Filter_GlowSize;

    flags1C6 = self->Flags;
    if ((flags1C6 & 0x40) != 0) {
        blockFlags = 0x81;
        flagsLow = flagsLowCopy | 1;
        stateBlock[0x1B] = flagsLow;
    }
    if ((signed char)flags1C6 < 0) {
        blockFlags |= 2;
        flagsLow |= 2;
        stateBlock[0x1B] = flagsLow;
    }
    if ((stateFlags & 0x20) != 0) {
        stateBit = 1;
        blockFlags = (blockFlags & 0xF9) | 1;
    } else {
        stateBit = 0;
    }
    flags1C7 = self->FlagsEx;
    if ((flags1C7 & 1) != 0)
        flagsStep1 = blockFlags | 8;
    else
        flagsStep1 = blockFlags & 0xF7;  // src: GUESS (low)
    if ((flags1C7 & 2) != 0)
        flagsStep2 = flagsStep1 | 0x10;
    else
        flagsStep2 = flagsStep1 & 0xEF;  // src: GUESS (low)
    flags1C5 = self->Outline;
    stateBlock[0x0B] = flagsStep2;
    stateBlock[0x0F] = (stateBit & 0xE1) | (unsigned char)(2 * flags1C5);

    ctx = 0;
    pad10 = 0;
    (void)pad10;
    {
        long long dep = (int64_t)self->pHighlight;  // src: GUESS (low) dependency pointer at self+0x28
        if (dep) {
            Scaleform_Render_Text_DocView_CreateVisibleTextLayout(dep, self, (long long)context, (long long)matrixIn, (long long)cxform);
            ctx = (int64_t)self->pHighlight;
        }
    }
    return GFxTextLineBuffer_Display((uint64_t*)&self->LineBuffer_Lines, context, matrixIn, cxform, nextFrame, stateBlock, ctx);
}
