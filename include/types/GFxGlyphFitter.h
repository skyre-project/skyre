// GFxGlyphFitter -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 3 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxGlyphFitter.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct GFxGlyphFitter {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x8];
    uint64_t Contours;                        // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint64_t Contours_NumPages;               // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_18[0x8];
    uint64_t Contours_Pages;                  // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint64_t Vertices;                        // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint64_t Vertices_NumPages;               // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_38[0x8];
    uint64_t Vertices_Pages;                  // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    unsigned char _pad_48[0x38];
    int64_t LerpRampX;                        // 80  // src: SCALEFORM_SDK +0x80 (old: unk80)
    int64_t LerpRampX_Size;                   // 88  // src: SCALEFORM_SDK +0x88 (old: unk88)
    int64_t LerpRampX_Capacity;               // 90  // src: SCALEFORM_SDK +0x90 (old: unk90)
    int64_t LerpRampY;                        // 98  // src: SCALEFORM_SDK +0x98 (old: unk98)
    int64_t LerpRampY_Size;                   // A0  // src: SCALEFORM_SDK +0xA0 (old: unkA0)
    int64_t LerpRampY_Capacity;               // A8  // src: SCALEFORM_SDK +0xA8 (old: unkA8)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long ClearAndRelease();             // sub_140eaafc0
    SKD_METHOD unsigned long long LineTo(short packedLo /* src: GUESS (medium) */, short packedHi /* src: GUESS (medium) */); // sub_140eab240
    SKD_METHOD unsigned int MoveTo(short lo /* src: GUESS (low) */, short hi /* src: GUESS (low) */); // sub_140eab2f0
};

static_assert(sizeof(GFxGlyphFitter) == 0xB0, "GFxGlyphFitter layout");
static_assert(offsetof(GFxGlyphFitter, Contours) == 0x08, "GFxGlyphFitter layout");
static_assert(offsetof(GFxGlyphFitter, Contours_NumPages) == 0x10, "GFxGlyphFitter layout");
static_assert(offsetof(GFxGlyphFitter, Contours_Pages) == 0x20, "GFxGlyphFitter layout");
static_assert(offsetof(GFxGlyphFitter, Vertices) == 0x28, "GFxGlyphFitter layout");
static_assert(offsetof(GFxGlyphFitter, Vertices_NumPages) == 0x30, "GFxGlyphFitter layout");
static_assert(offsetof(GFxGlyphFitter, Vertices_Pages) == 0x40, "GFxGlyphFitter layout");
static_assert(offsetof(GFxGlyphFitter, LerpRampX) == 0x80, "GFxGlyphFitter layout");
static_assert(offsetof(GFxGlyphFitter, LerpRampX_Size) == 0x88, "GFxGlyphFitter layout");
static_assert(offsetof(GFxGlyphFitter, LerpRampX_Capacity) == 0x90, "GFxGlyphFitter layout");
static_assert(offsetof(GFxGlyphFitter, LerpRampY) == 0x98, "GFxGlyphFitter layout");
static_assert(offsetof(GFxGlyphFitter, LerpRampY_Size) == 0xA0, "GFxGlyphFitter layout");
static_assert(offsetof(GFxGlyphFitter, LerpRampY_Capacity) == 0xA8, "GFxGlyphFitter layout");
