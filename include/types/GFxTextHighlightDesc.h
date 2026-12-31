// GFxTextHighlightDesc -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 3 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/GFxTextHighlightInfo.h"


struct GFxTextHighlightDesc {
    uint64_t StartPos;                        // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    uint64_t Length;                          // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint64_t Offset;                          // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint64_t AdjStartPos;                     // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint64_t GlyphNum;                        // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    int32_t Id;                               // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    union {
        GFxTextHighlightInfo Info;            // 2C  // src: SCALEFORM_SDK
        struct {
            uint32_t Info_BackgroundColor;    // 2C  // src: SCALEFORM_SDK +0x2C (old: unk2C)
            uint32_t Info_TextColor;          // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
            uint32_t Info_UnderlineColor;     // 34  // src: SCALEFORM_SDK +0x34 (old: unk34)
            uint8_t Info_Flags;               // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
        };
    };
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(GFxTextHighlightDesc) == 0x40, "GFxTextHighlightDesc layout");
static_assert(offsetof(GFxTextHighlightDesc, StartPos) == 0x00, "GFxTextHighlightDesc layout");
static_assert(offsetof(GFxTextHighlightDesc, Length) == 0x08, "GFxTextHighlightDesc layout");
static_assert(offsetof(GFxTextHighlightDesc, Offset) == 0x10, "GFxTextHighlightDesc layout");
static_assert(offsetof(GFxTextHighlightDesc, AdjStartPos) == 0x18, "GFxTextHighlightDesc layout");
static_assert(offsetof(GFxTextHighlightDesc, GlyphNum) == 0x20, "GFxTextHighlightDesc layout");
static_assert(offsetof(GFxTextHighlightDesc, Id) == 0x28, "GFxTextHighlightDesc layout");
static_assert(offsetof(GFxTextHighlightDesc, Info_BackgroundColor) == 0x2C, "GFxTextHighlightDesc layout");
static_assert(offsetof(GFxTextHighlightDesc, Info_TextColor) == 0x30, "GFxTextHighlightDesc layout");
static_assert(offsetof(GFxTextHighlightDesc, Info_UnderlineColor) == 0x34, "GFxTextHighlightDesc layout");
static_assert(offsetof(GFxTextHighlightDesc, Info_Flags) == 0x38, "GFxTextHighlightDesc layout");
