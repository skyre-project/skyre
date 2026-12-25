// GFxValue__DisplayInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxValue__DisplayInfo {
    double X;                                 // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    double Y;                                 // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    double Rotation;                          // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    unsigned char _pad_18[0x10];
    double Alpha;                             // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    char Visible;                             // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    unsigned char _pad_31[0x7];
    double Z;                                 // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    void* XRotation;                          // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    unsigned char _pad_48[0x8];
    double ZScale;                            // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
    unsigned char _pad_58[0x88];
    uint16_t VarsSet;                         // E0  // src: SCALEFORM_SDK +0xE0 (old: unkE0)
    unsigned char _pad_E2[0x6];
};

static_assert(sizeof(GFxValue__DisplayInfo) == 0xE8, "GFxValue__DisplayInfo layout");
static_assert(offsetof(GFxValue__DisplayInfo, X) == 0x00, "GFxValue__DisplayInfo layout");
static_assert(offsetof(GFxValue__DisplayInfo, Y) == 0x08, "GFxValue__DisplayInfo layout");
static_assert(offsetof(GFxValue__DisplayInfo, Rotation) == 0x10, "GFxValue__DisplayInfo layout");
static_assert(offsetof(GFxValue__DisplayInfo, Alpha) == 0x28, "GFxValue__DisplayInfo layout");
static_assert(offsetof(GFxValue__DisplayInfo, Visible) == 0x30, "GFxValue__DisplayInfo layout");
static_assert(offsetof(GFxValue__DisplayInfo, Z) == 0x38, "GFxValue__DisplayInfo layout");
static_assert(offsetof(GFxValue__DisplayInfo, XRotation) == 0x40, "GFxValue__DisplayInfo layout");
static_assert(offsetof(GFxValue__DisplayInfo, ZScale) == 0x50, "GFxValue__DisplayInfo layout");
static_assert(offsetof(GFxValue__DisplayInfo, VarsSet) == 0xE0, "GFxValue__DisplayInfo layout");
