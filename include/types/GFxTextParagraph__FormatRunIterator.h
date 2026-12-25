// GFxTextParagraph__FormatRunIterator -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxTextParagraph__FormatRunIterator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"

struct GFxTextParagraph__TextBuffer;

struct GFxTextParagraph__FormatRunIterator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char PlaceHolder[0x20];                   // 00
    void* pFormatInfo;                        // 20
    unsigned char FormatIterator[0x10];                // 28
    GFxTextParagraph__TextBuffer* pText;      // 38
    unsigned char CurTextIndex[0x8];                  // 40

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void sub_140e3bc00();                    // sub_140e3bc00
};

static_assert(sizeof(GFxTextParagraph__FormatRunIterator) == 0x48, "GFxTextParagraph__FormatRunIterator layout");
static_assert(offsetof(GFxTextParagraph__FormatRunIterator, PlaceHolder) == 0x00, "GFxTextParagraph__FormatRunIterator layout");
static_assert(offsetof(GFxTextParagraph__FormatRunIterator, pFormatInfo) == 0x20, "GFxTextParagraph__FormatRunIterator layout");
static_assert(offsetof(GFxTextParagraph__FormatRunIterator, FormatIterator) == 0x28, "GFxTextParagraph__FormatRunIterator layout");
static_assert(offsetof(GFxTextParagraph__FormatRunIterator, pText) == 0x38, "GFxTextParagraph__FormatRunIterator layout");
static_assert(offsetof(GFxTextParagraph__FormatRunIterator, CurTextIndex) == 0x40, "GFxTextParagraph__FormatRunIterator layout");
