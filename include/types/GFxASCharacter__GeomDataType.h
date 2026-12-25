// GFxASCharacter__GeomDataType -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): the name (retail functions matched to the class's methods);
// fields as the 2 retail functions matched to its methods and to functions declared with it access it (unk<offset>), sizeof is the known prefix.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxASCharacter__GeomDataType {
    int32_t X;                                // 00  // src: SCALEFORM_SDK +0x0 (old: unk00)
    int32_t Y;                                // 04  // src: SCALEFORM_SDK +0x4 (old: unk04)
    int64_t XScale;                           // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    int64_t YScale;                           // 10  // src: SCALEFORM_SDK +0x10 (old: unk10)
    int64_t Rotation;                         // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    int32_t OrigMatrix_M_;                    // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    int32_t unk24;                            // 24
    int32_t unk28;                            // 28
    int32_t unk2C;                            // 2C
    int32_t unk30;                            // 30
    int32_t unk34;                            // 34
    int64_t Z;                                // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
    int64_t ZScale;                           // 40  // src: SCALEFORM_SDK +0x40 (old: unk40)
    int64_t XRotation;                        // 48  // src: SCALEFORM_SDK +0x48 (old: unk48)
    int64_t YRotation;                        // 50  // src: SCALEFORM_SDK +0x50 (old: unk50)
};

static_assert(sizeof(GFxASCharacter__GeomDataType) == 0x58, "GFxASCharacter__GeomDataType layout");
static_assert(offsetof(GFxASCharacter__GeomDataType, X) == 0x00, "GFxASCharacter__GeomDataType layout");
static_assert(offsetof(GFxASCharacter__GeomDataType, Y) == 0x04, "GFxASCharacter__GeomDataType layout");
static_assert(offsetof(GFxASCharacter__GeomDataType, XScale) == 0x08, "GFxASCharacter__GeomDataType layout");
static_assert(offsetof(GFxASCharacter__GeomDataType, YScale) == 0x10, "GFxASCharacter__GeomDataType layout");
static_assert(offsetof(GFxASCharacter__GeomDataType, Rotation) == 0x18, "GFxASCharacter__GeomDataType layout");
static_assert(offsetof(GFxASCharacter__GeomDataType, OrigMatrix_M_) == 0x20, "GFxASCharacter__GeomDataType layout");
static_assert(offsetof(GFxASCharacter__GeomDataType, unk24) == 0x24, "GFxASCharacter__GeomDataType layout");
static_assert(offsetof(GFxASCharacter__GeomDataType, unk28) == 0x28, "GFxASCharacter__GeomDataType layout");
static_assert(offsetof(GFxASCharacter__GeomDataType, unk2C) == 0x2C, "GFxASCharacter__GeomDataType layout");
static_assert(offsetof(GFxASCharacter__GeomDataType, unk30) == 0x30, "GFxASCharacter__GeomDataType layout");
static_assert(offsetof(GFxASCharacter__GeomDataType, unk34) == 0x34, "GFxASCharacter__GeomDataType layout");
static_assert(offsetof(GFxASCharacter__GeomDataType, Z) == 0x38, "GFxASCharacter__GeomDataType layout");
static_assert(offsetof(GFxASCharacter__GeomDataType, ZScale) == 0x40, "GFxASCharacter__GeomDataType layout");
static_assert(offsetof(GFxASCharacter__GeomDataType, XRotation) == 0x48, "GFxASCharacter__GeomDataType layout");
static_assert(offsetof(GFxASCharacter__GeomDataType, YRotation) == 0x50, "GFxASCharacter__GeomDataType layout");
