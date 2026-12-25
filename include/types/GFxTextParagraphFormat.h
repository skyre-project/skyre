// GFxTextParagraphFormat -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 12 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix; 5 offsets that the accesses use with different sizes or overlapping stay unnamed.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GFxTextParagraphFormat/GFxTextParagraphFormat.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct GFxTextParagraphFormat {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t RefCount;                        // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    unsigned char _pad_4[0x4];
    void* pTabStops;                          // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint16_t BlockIndent;                     // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    uint16_t Indent;                          // 12  // src: SCALEFORM_SDK +0x12 (old: unk12)
    uint16_t Leading;                         // 14  // src: SCALEFORM_SDK +0x14 (old: unk14)
    uint16_t LeftMargin;                      // 16  // src: SCALEFORM_SDK +0x16 (old: unk16)
    uint16_t RightMargin;                     // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    uint16_t PresentMask;                     // 1A  // src: SCALEFORM_SDK +0x1A (old: unk1A)
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD uint32_t* GetTabStops(uint32_t* outValue /* src: GUESS (medium) */); // sub_140dff010
};

static_assert(sizeof(GFxTextParagraphFormat) == 0x20, "GFxTextParagraphFormat layout");
static_assert(offsetof(GFxTextParagraphFormat, RefCount) == 0x00, "GFxTextParagraphFormat layout");
static_assert(offsetof(GFxTextParagraphFormat, pTabStops) == 0x08, "GFxTextParagraphFormat layout");
static_assert(offsetof(GFxTextParagraphFormat, BlockIndent) == 0x10, "GFxTextParagraphFormat layout");
static_assert(offsetof(GFxTextParagraphFormat, Indent) == 0x12, "GFxTextParagraphFormat layout");
static_assert(offsetof(GFxTextParagraphFormat, Leading) == 0x14, "GFxTextParagraphFormat layout");
static_assert(offsetof(GFxTextParagraphFormat, LeftMargin) == 0x16, "GFxTextParagraphFormat layout");
static_assert(offsetof(GFxTextParagraphFormat, RightMargin) == 0x18, "GFxTextParagraphFormat layout");
static_assert(offsetof(GFxTextParagraphFormat, PresentMask) == 0x1A, "GFxTextParagraphFormat layout");
