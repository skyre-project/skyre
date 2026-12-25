// name: GFxTextLineBuffer::GFxTextLineBuffer  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.682, 1 matched callees agree; declared GFxTextLineBuffer::GFxTextLineBuffer(void))
// sub_140e2f610 -- default constructor: zero most fields, set sentinels (-1.0f, 0xffffffff, 0x100000)
#include "types/GFxTextLineBuffer.h"

namespace {
// Struct_140e2f610_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e2f610_s {
    unsigned char _pad_0[0x2C];
    unsigned char unk2C[0x8];           // 2C  src: SHAPE (embedded object: address only)
    unsigned char unk34[0x40];          // 34  src: SHAPE (embedded object: address only)
    unsigned char unk74[0x8];           // 74  src: SHAPE (embedded object: address only)
    unsigned char unk7C[0x30];          // 7C  src: SHAPE (embedded object: address only)
    unsigned char unkAC[0x8];           // AC  src: SHAPE (embedded object: address only)
    unsigned char unkB4[0xC];           // B4  src: SHAPE (embedded object: address only)
    unsigned char unkC0[0x8];           // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e2f610_s) == 0xC8, "Struct_140e2f610_s layout");
}
extern "C" void GFxFillStyle_ctor_037f0(void*);  // 140e037f0
extern "C" GFxTextLineBuffer* sub_140e2f610(GFxTextLineBuffer* s) {
    s->Lines = 0;
    s->Lines_Size = 0;
    s->Lines_Policy_Capacity = 0;
    s->Geom_FirstVisibleLinePos = 0;
    s->Geom_VisibleRect_Top = 0;
    s->Geom_VisibleRect_Bottom = 0;
    s->Geom_SourceTextMatrix = 0;
    s->unk48 = 0;
    s->unk50 = 0;
    s->Geom_ViewportMatrix = 0;
    s->unk60 = 0;
    s->unk68 = 0;
    s->Geom_HeightRatio = 0xbf800000;
    *(long long*)((Struct_140e2f610_s*)s)->unk74 = 0;
    *(long long*)((Struct_140e2f610_s*)s)->unk7C = 0;
    s->Geom_SteadyCount = 0;
    s->Geom_Flags = 0;
    s->Param_TextParam = 0;
    s->Param_TextParam_GlyphIndex = 0;
    s->Param_TextParam_BlurX = 0x100000;
    s->Param_ShadowParam_pFont = 0;
    s->Param_ShadowParam_GlyphIndex = 0;
    *(long long*)((Struct_140e2f610_s*)s)->unkAC = 0x100000;
    *(long long*)((Struct_140e2f610_s*)s)->unkB4 = 0;
    s->Param_GlowSize = 0;
    GFxFillStyle_ctor_037f0(&s->DummyStyle_Type);
    s->pUnderlineDrawing = 0;
    s->DummyStyle_RawColor = 0xffffffff;
    *(long long*)((Struct_140e2f610_s*)s)->unk2C = 0;
    *(long long*)((Struct_140e2f610_s*)s)->unk34 = 0;
    s->pBatchPackage = 0;
    s->pCacheManager = 0;
    s->LastHScrollOffset = 0xffffffff;
    return s;
}
