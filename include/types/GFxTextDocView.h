// GFxTextDocView -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3f370: stored by GFxTextDocView::GFxTextDocView (constructor / destructor of that class by matching code) and by no unrelated class; 3 slots, as many as the library's GFxTextDocView table;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFontManager;
struct GFxLog;
struct GFxTextDocView__DocumentListener;
struct GFxTextDocView__DocumentText;
struct GFxTextDocView__HighlightDesc;
struct GFxTextDocView__ImageSubstitutor;
struct GFxTextEditorKit;
struct GFxTextDocView;

struct GFxTextDocView_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(GFxTextDocView_vtbl) == 0x18, "GFxTextDocView vtable");

struct GFxTextDocView {
    union {
    void* __vftable;                          // 00
    const GFxTextDocView_vtbl* vtbl;
    };
    volatile int32_t RefCount;                // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    GFxTextDocView__DocumentText* pDocument;  // 10  // src: SCALEFORM_SDK (type)
    GFxFontManager* pFontManager;             // 18  // src: SCALEFORM_SDK (type)
    GFxTextDocView__DocumentListener* pDocumentListener; // 20  // src: SCALEFORM_SDK (type)
    GFxTextDocView__HighlightDesc* pHighlight; // 28
    GFxTextDocView__ImageSubstitutor* pImageSubstitutor; // 30  // src: SCALEFORM_SDK (type)
    uint64_t BeginSelection;                  // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    uint64_t EndSelection;                    // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    void* LineBuffer_Lines;                   // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    uint64_t LineBuffer_Lines_Size;           // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    unsigned char _pad_58[0x18];
    uint32_t LineBuffer_Geom_FirstVisibleLinePos;// 70  // src: SCALEFORM_SDK +0x70 (old: unk70)
    float LineBuffer_Geom_VisibleRect_Left;   // 74  // src: SCALEFORM_SDK +0x74 (old: unk74)
    float LineBuffer_Geom_VisibleRect_Top;    // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    unsigned char _pad_7C[0x4];
    float LineBuffer_Geom_VisibleRect_Bottom; // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    uint32_t LineBuffer_Geom_HScrollOffset;   // 84  // src: SCALEFORM_SDK +0x84 (old: unk84)
    unsigned char _pad_88[0x48];
    uint8_t LineBuffer_Geom_Flags;            // D0  // src: SCALEFORM_SDK +0xD0 (old: unkD0)
    unsigned char _pad_D1[0x87];
    float ViewRect;                           // 158  // src: SCALEFORM_SDK +0x158 (old: unk158)
    float ViewRect_Top;                       // 15C  // src: SCALEFORM_SDK +0x15C (old: unk15C)
    void* ViewRect_Right;                     // 160  // src: SCALEFORM_SDK +0x160 (old: unk160)
    int32_t TextWidth;                        // 168  // src: SCALEFORM_SDK +0x168 (old: unk168)
    int32_t TextHeight;                       // 16C  // src: SCALEFORM_SDK +0x16C (old: unk16C)
    uint32_t MaxLength;                       // 170  // src: SCALEFORM_SDK (character limit, zero means none)
    int32_t MaxVScroll;                       // 174  // src: SCALEFORM_SDK +0x174 (old: unk174)
    uint16_t revision;                        // 178  // src: GUESS (confidence: medium) (document revision the scroll limits were computed for)
    unsigned char _pad_17A[0x6];
    GFxTextEditorKit* pEditorKit;             // 180  // src: SCALEFORM_SDK (type)
    void* Filter;                             // 188  // src: SCALEFORM_SDK +0x188 (old: unk188)
    int32_t Filter_RefCount;                  // 190  // src: SCALEFORM_SDK +0x190 (old: unk190)
    unsigned char _pad_194[0x4];
    uint8_t Filter_BlurX;                     // 198  // src: SCALEFORM_SDK +0x198 (old: unk198)
    uint8_t Filter_BlurY;                     // 199  // src: SCALEFORM_SDK +0x199 (old: unk199)
    uint8_t Filter_BlurStrength;              // 19A  // src: SCALEFORM_SDK +0x19A (old: unk19A)
    uint8_t Filter_ShadowFlags;               // 19B  // src: SCALEFORM_SDK +0x19B (old: unk19B)
    uint8_t Filter_ShadowBlurX;               // 19C  // src: SCALEFORM_SDK +0x19C (old: unk19C)
    uint8_t Filter_ShadowBlurY;               // 19D  // src: SCALEFORM_SDK +0x19D (old: unk19D)
    uint8_t Filter_ShadowStrength;            // 19E  // src: SCALEFORM_SDK +0x19E (old: unk19E)
    unsigned char _pad_19F[0x1];
    uint8_t Filter_GlowSize;                  // 1A0  // src: SCALEFORM_SDK +0x1A0 (old: unk1A0)
    unsigned char _pad_1A1[0x1];
    uint16_t Filter_ShadowAngle;              // 1A2  // src: SCALEFORM_SDK
    uint16_t Filter_ShadowDistance;           // 1A4  // src: SCALEFORM_SDK
    uint16_t Filter_ShadowOffsetX;            // 1A6  // src: SCALEFORM_SDK +0x1A6 (old: unk1A6)
    uint16_t Filter_ShadowOffsetY;            // 1A8  // src: SCALEFORM_SDK +0x1A8 (old: unk1A8)
    unsigned char _pad_1AA[0x2];
    uint32_t Filter_ShadowColor;              // 1AC  // src: SCALEFORM_SDK +0x1AC (old: unk1AC)
    uint32_t Filter_GlowColor;                // 1B0  // src: SCALEFORM_SDK +0x1B0 (old: unk1B0)
    unsigned char _pad_1B4[0x4];
    GFxLog* pLog;                             // 1B8  // src: SCALEFORM_SDK (type)
    uint32_t FormatCounter;                   // 1C0  // src: SCALEFORM_SDK +0x1C0 (old: unk1C0)
    uint8_t AlignProps;                       // 1C4  // src: SCALEFORM_SDK +0x1C4 (old: unk1C4)
    uint8_t Outline;                          // 1C5  // src: SCALEFORM_SDK +0x1C5 (old: unk1C5)
    uint8_t Flags;                            // 1C6  // src: SCALEFORM_SDK +0x1C6 (old: unk1C6)
    uint8_t FlagsEx;                          // 1C7  // src: SCALEFORM_SDK +0x1C7 (old: unk1C7)
    uint8_t RTFlags;                          // 1C8  // src: SCALEFORM_SDK +0x1C8 (old: unk1C8)
    unsigned char _pad_1C9[0x7];

    __forceinline GFxTextDocView__DocumentText* GetDocument() const { return pDocument; }
};

static_assert(sizeof(GFxTextDocView) == 0x1D0, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, __vftable) == 0x00, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, RefCount) == 0x08, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, pDocument) == 0x10, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, pFontManager) == 0x18, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, pDocumentListener) == 0x20, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, pHighlight) == 0x28, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, pImageSubstitutor) == 0x30, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, BeginSelection) == 0x38, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, EndSelection) == 0x40, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, LineBuffer_Lines) == 0x48, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, LineBuffer_Lines_Size) == 0x50, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, LineBuffer_Geom_FirstVisibleLinePos) == 0x70, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, LineBuffer_Geom_VisibleRect_Left) == 0x74, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, LineBuffer_Geom_VisibleRect_Top) == 0x78, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, LineBuffer_Geom_VisibleRect_Bottom) == 0x80, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, LineBuffer_Geom_HScrollOffset) == 0x84, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, LineBuffer_Geom_Flags) == 0xD0, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, ViewRect) == 0x158, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, ViewRect_Top) == 0x15C, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, ViewRect_Right) == 0x160, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, TextWidth) == 0x168, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, TextHeight) == 0x16C, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, MaxVScroll) == 0x174, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, revision) == 0x178, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, pEditorKit) == 0x180, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Filter) == 0x188, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Filter_RefCount) == 0x190, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, pLog) == 0x1B8, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, FormatCounter) == 0x1C0, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, AlignProps) == 0x1C4, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Flags) == 0x1C6, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, RTFlags) == 0x1C8, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Filter_BlurX) == 0x198, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Filter_BlurY) == 0x199, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Filter_BlurStrength) == 0x19A, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Filter_ShadowFlags) == 0x19B, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Filter_ShadowBlurX) == 0x19C, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Filter_ShadowBlurY) == 0x19D, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Filter_ShadowStrength) == 0x19E, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Filter_GlowSize) == 0x1A0, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Filter_ShadowOffsetX) == 0x1A6, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Filter_ShadowOffsetY) == 0x1A8, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Filter_ShadowColor) == 0x1AC, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Filter_GlowColor) == 0x1B0, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, Outline) == 0x1C5, "GFxTextDocView layout");
static_assert(offsetof(GFxTextDocView, FlagsEx) == 0x1C7, "GFxTextDocView layout");
