// GFxTextParagraph__TextBuffer -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 6 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxTextParagraph__TextBuffer.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct GFxTextParagraph__TextBuffer {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    void* pText;                              // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    uint64_t Size;                            // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    int64_t Allocated;                        // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long Free();                        // sub_140e3e8c0
};

static_assert(sizeof(GFxTextParagraph__TextBuffer) == 0x18, "GFxTextParagraph__TextBuffer layout");
static_assert(offsetof(GFxTextParagraph__TextBuffer, pText) == 0x00, "GFxTextParagraph__TextBuffer layout");
static_assert(offsetof(GFxTextParagraph__TextBuffer, Size) == 0x08, "GFxTextParagraph__TextBuffer layout");
static_assert(offsetof(GFxTextParagraph__TextBuffer, Allocated) == 0x10, "GFxTextParagraph__TextBuffer layout");
