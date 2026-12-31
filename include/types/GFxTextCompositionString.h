// GFxTextCompositionString -- the text that is being entered with an input method, inside a text field. It is shown at its place in the
// document but does not belong to it. Class and member names: src: SCALEFORM_SDK
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/GFxTextIMEStyle.h"
#include "types/GFxTextParagraph.h"

struct GFxTextAllocator;
struct GFxTextEditorKit;
struct GFxTextFormat;

struct GFxTextCompositionString {
    void* __vftable;                 // 00
    volatile int32_t RefCount;       // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    GFxTextFormat* pDefaultFormat;   // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    GFxTextEditorKit* pEditorKit;    // 18  // src: SCALEFORM_SDK (type)
    GFxTextAllocator* pAllocator;    // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    GFxTextParagraph String;         // 28  // src: SCALEFORM_SDK +0x28 (old: unk28) (its StartIndex is the place in the document)
    uint64_t CursorPos;              // 70  // src: SCALEFORM_SDK
    bool HasHighlightingFlag;        // 78  // src: SCALEFORM_SDK +0x78 (old: unk78)
    unsigned char _pad_79[0x3];
    GFxTextIMEStyle Styles;          // 7C  // src: GUESS (confidence: medium) (one look for each kind of segment)
    uint32_t HighlightIds[GFxTextIMEStyle::kNumCategories * 2];  // D0  // src: SCALEFORM_SDK (old: unkD0)
    uint8_t HighlightIdsUsed;        // F8  // src: SCALEFORM_SDK +0xF8 (old: unkF8)
    unsigned char _pad_F9[0x7];
};
static_assert(sizeof(GFxTextCompositionString) == 0x100 && offsetof(GFxTextCompositionString, String) == 0x28 &&
                  offsetof(GFxTextCompositionString, CursorPos) == 0x70 && offsetof(GFxTextCompositionString, Styles) == 0x7C &&
                  offsetof(GFxTextCompositionString, HighlightIds) == 0xD0 && offsetof(GFxTextCompositionString, HighlightIdsUsed) == 0xF8,
              "GFxTextCompositionString layout");
