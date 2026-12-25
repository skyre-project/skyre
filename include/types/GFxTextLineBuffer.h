// GFxTextLineBuffer -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GFxTextLineBuffer/GFxTextLineBuffer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxBatchPackage;
struct GFxDrawingContext;
struct GFxFontCacheManagerImpl;

struct GFxTextLineBuffer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    int64_t Lines;                            // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    int64_t Lines_Size;                       // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    int64_t Lines_Policy_Capacity;            // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    GFxBatchPackage* pBatchPackage;           // 18  // src: SCALEFORM_SDK (type)
    GFxFontCacheManagerImpl* pCacheManager;   // 20  // src: SCALEFORM_SDK (type)
    int64_t Geom_FirstVisibleLinePos;         // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    int64_t Geom_VisibleRect_Top;             // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    int64_t Geom_VisibleRect_Bottom;          // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    int64_t Geom_SourceTextMatrix;            // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    int64_t unk48;                            // 48
    int64_t unk50;                            // 50
    int64_t Geom_ViewportMatrix;              // 58  // src: SCALEFORM_SDK +0x58 (old: unk58)
    int64_t unk60;                            // 60
    int64_t unk68;                            // 68
    uint32_t Geom_HeightRatio;                // 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    unsigned char _pad_74[0x10];
    uint32_t Geom_SteadyCount;                // 84  // src: SCALEFORM_SDK +0x84 (old: unk84)
    char Geom_Flags;                          // 88  // src: SCALEFORM_SDK +0x88 (old: unk88)
    unsigned char _pad_89[0x7];
    int64_t Param_TextParam;                  // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)
    uint32_t Param_TextParam_GlyphIndex;      // 98  // src: SCALEFORM_SDK +0x98 (old: unk98)
    uint32_t Param_TextParam_BlurX;           // 9C  // src: SCALEFORM_SDK +0x9C (old: unk9C)
    int64_t Param_ShadowParam_pFont;          // A0  // src: SCALEFORM_SDK +0xA0 (old: unkA0)
    uint32_t Param_ShadowParam_GlyphIndex;    // A8  // src: SCALEFORM_SDK +0xA8 (old: unkA8)
    unsigned char _pad_AC[0x10];
    char Param_GlowSize;                      // BC  // src: SCALEFORM_SDK +0xBC (old: unkBC)
    unsigned char _pad_BD[0x3];
    void* DummyStyle_Type;                    // C0  // src: SCALEFORM_SDK +0xC0 (old: unkC0)
    uint32_t DummyStyle_RawColor;             // C8  // src: SCALEFORM_SDK +0xC8 (old: unkC8)
    unsigned char _pad_CC[0x34];
    GFxDrawingContext* pUnderlineDrawing;     // 100  // src: SCALEFORM_SDK (type)
    uint32_t LastHScrollOffset;               // 108  // src: SCALEFORM_SDK +0x108 (old: unk108)
    unsigned char _pad_10C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD uint32_t GetVScrollOffsetInTwips();      // sub_140e332c0
    SKD_METHOD void SetFirstVisibleLine(int value);     // sub_140e33f20
};

static_assert(sizeof(GFxTextLineBuffer) == 0x110, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Lines) == 0x00, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Lines_Size) == 0x08, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Lines_Policy_Capacity) == 0x10, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, pBatchPackage) == 0x18, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, pCacheManager) == 0x20, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Geom_FirstVisibleLinePos) == 0x28, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Geom_VisibleRect_Top) == 0x30, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Geom_VisibleRect_Bottom) == 0x38, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Geom_SourceTextMatrix) == 0x40, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, unk48) == 0x48, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, unk50) == 0x50, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Geom_ViewportMatrix) == 0x58, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, unk60) == 0x60, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, unk68) == 0x68, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Geom_HeightRatio) == 0x70, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Geom_SteadyCount) == 0x84, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Geom_Flags) == 0x88, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Param_TextParam) == 0x90, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Param_TextParam_GlyphIndex) == 0x98, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Param_TextParam_BlurX) == 0x9C, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Param_ShadowParam_pFont) == 0xA0, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Param_ShadowParam_GlyphIndex) == 0xA8, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, Param_GlowSize) == 0xBC, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, DummyStyle_Type) == 0xC0, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, DummyStyle_RawColor) == 0xC8, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, pUnderlineDrawing) == 0x100, "GFxTextLineBuffer layout");
static_assert(offsetof(GFxTextLineBuffer, LastHScrollOffset) == 0x108, "GFxTextLineBuffer layout");
