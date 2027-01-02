// GFxTextHighlighter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 5 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/scaleform/GFxTextHighlighter/GFxTextHighlighter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct GFxTextHighlightDesc;

struct GFxTextHighlighter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    GFxTextHighlightDesc* Highlighters;       // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    uint64_t Highlighters_Size;               // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_10[0x8];
    int32_t LastId;                           // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_1C[0x1];
    int8_t shortCount;                        // 1D  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned char _pad_1E[0x2];
    uint64_t CorrectionPos;                   // 20  // src: GUESS (confidence: medium) (where the text that is being entered stands)
    uint64_t CorrectionLen;                   // 28  // src: GUESS (confidence: medium) (and its length)
    bool Valid;                               // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    uint8_t UnderlineState;                   // 31  // src: GUESS (confidence: medium) (is there an underlined part: 0 not looked for yet, 1 yes, 0xFF no)
    unsigned char _pad_32[0x6];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int fk03_GetClampedCount();              // sub_140e76fb0
};

static_assert(sizeof(GFxTextHighlighter) == 0x38, "GFxTextHighlighter layout");
static_assert(offsetof(GFxTextHighlighter, Highlighters) == 0x00, "GFxTextHighlighter layout");
static_assert(offsetof(GFxTextHighlighter, Highlighters_Size) == 0x08, "GFxTextHighlighter layout");
static_assert(offsetof(GFxTextHighlighter, LastId) == 0x18, "GFxTextHighlighter layout");
static_assert(offsetof(GFxTextHighlighter, Valid) == 0x30, "GFxTextHighlighter layout");
