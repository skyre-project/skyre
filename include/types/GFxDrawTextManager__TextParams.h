// GFxDrawTextManager__TextParams -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/interface/menus/GFxDrawTextManager__TextParams.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct GFxDrawTextManager__TextParams {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t TextColor;                       // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    unsigned char _pad_4[0x8];
    uint32_t FontStyle;                       // 0C  // src: SCALEFORM_SDK +0xC (old: unk0C)
    uint32_t FontSize;                        // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];                 // 18
    uint16_t Underline;                       // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    uint8_t WordWrap;                         // 22  // src: SCALEFORM_SDK +0x22 (old: unk22)
    unsigned char _pad_23[0x5];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* TextParams();                      // sub_141180760
};

static_assert(sizeof(GFxDrawTextManager__TextParams) == 0x28, "GFxDrawTextManager__TextParams layout");
static_assert(offsetof(GFxDrawTextManager__TextParams, TextColor) == 0x00, "GFxDrawTextManager__TextParams layout");
static_assert(offsetof(GFxDrawTextManager__TextParams, FontStyle) == 0x0C, "GFxDrawTextManager__TextParams layout");
static_assert(offsetof(GFxDrawTextManager__TextParams, FontSize) == 0x10, "GFxDrawTextManager__TextParams layout");
static_assert(offsetof(GFxDrawTextManager__TextParams, Underline) == 0x20, "GFxDrawTextManager__TextParams layout");
static_assert(offsetof(GFxDrawTextManager__TextParams, WordWrap) == 0x22, "GFxDrawTextManager__TextParams layout");
