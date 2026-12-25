// GFxTextCompositionString -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 4 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxTextEditorKit;

struct GFxTextCompositionString {
    unsigned char _pad_0[0x8];
    uint32_t RefCount;                        // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    uint64_t pDefaultFormat;                  // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    GFxTextEditorKit* pEditorKit;             // 18  // src: SCALEFORM_SDK (type)
    uint64_t pAllocator;                      // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    void* String_Text_pText;                  // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint64_t String_Text_Size;                // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_38[0x28];
    void* String_StartIndex;                  // 60  // src: SCALEFORM_SDK +0x60 (old: unk60)
    unsigned char _pad_68[0x10];
    char HasHighlightingFlag;                 // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    unsigned char _pad_79[0x57];
    void* unkD0;                              // D0
    unsigned char _pad_D8[0x20];
    char HighlightIdsUsed;                    // F8  // src: SCALEFORM_SDK +0xF8 (old: unkF8)
    unsigned char _pad_F9[0x7];
};

static_assert(sizeof(GFxTextCompositionString) == 0x100, "GFxTextCompositionString layout");
static_assert(offsetof(GFxTextCompositionString, pEditorKit) == 0x18, "GFxTextCompositionString layout");
static_assert(offsetof(GFxTextCompositionString, String_StartIndex) == 0x60, "GFxTextCompositionString layout");
static_assert(offsetof(GFxTextCompositionString, HasHighlightingFlag) == 0x78, "GFxTextCompositionString layout");
static_assert(offsetof(GFxTextCompositionString, unkD0) == 0xD0, "GFxTextCompositionString layout");
static_assert(offsetof(GFxTextCompositionString, HighlightIdsUsed) == 0xF8, "GFxTextCompositionString layout");
static_assert(offsetof(GFxTextCompositionString, RefCount) == 0x08, "GFxTextCompositionString layout");
static_assert(offsetof(GFxTextCompositionString, pDefaultFormat) == 0x10, "GFxTextCompositionString layout");
static_assert(offsetof(GFxTextCompositionString, pAllocator) == 0x20, "GFxTextCompositionString layout");
static_assert(offsetof(GFxTextCompositionString, String_Text_pText) == 0x28, "GFxTextCompositionString layout");
static_assert(offsetof(GFxTextCompositionString, String_Text_Size) == 0x30, "GFxTextCompositionString layout");
