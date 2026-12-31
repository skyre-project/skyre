// GFxTextParagraph -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 11 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxTextParagraphFormat;

struct GFxTextParagraph {
    void* Text;                               // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    uint64_t Text_Size;                       // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint64_t Text_Allocated;                  // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    GFxTextParagraphFormat* pFormat;          // 18  // src: SCALEFORM_SDK (type)
    void* FormatInfo;                         // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint64_t unk28;                           // 28
    uint64_t FormatInfo_Capacity;             // 30  // src: SCALEFORM_SDK
    uint64_t StartIndex;                      // 38  // src: SCALEFORM_SDK (the paragraph's place in the document)
    uint32_t UniqueId;                        // 40  // src: SCALEFORM_SDK
    uint16_t ModCounter;                      // 44  // src: SCALEFORM_SDK +0x44 (old: unk44)
    unsigned char _pad_46[0x2];
};

static_assert(sizeof(GFxTextParagraph) == 0x48, "GFxTextParagraph layout");
static_assert(offsetof(GFxTextParagraph, Text) == 0x00, "GFxTextParagraph layout");
static_assert(offsetof(GFxTextParagraph, Text_Size) == 0x08, "GFxTextParagraph layout");
static_assert(offsetof(GFxTextParagraph, Text_Allocated) == 0x10, "GFxTextParagraph layout");
static_assert(offsetof(GFxTextParagraph, pFormat) == 0x18, "GFxTextParagraph layout");
static_assert(offsetof(GFxTextParagraph, FormatInfo) == 0x20, "GFxTextParagraph layout");
static_assert(offsetof(GFxTextParagraph, unk28) == 0x28, "GFxTextParagraph layout");
static_assert(offsetof(GFxTextParagraph, ModCounter) == 0x44, "GFxTextParagraph layout");
