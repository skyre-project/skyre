// GFxCharPosInfo -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsscaleform/GFxCharPosInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct Struct_140d7c720;  // classhdr: method type
struct Struct_140d7cb40;  // classhdr: method type
struct GFxCharPosInfo {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char Filters[0x18];                       // 00
    unsigned char ColorTransform[0x20];                // 18
    unsigned char Matrix_1[0x18];                      // 38
    float Ratio;                              // 50
    int32_t Depth;                            // 54
    unsigned char CharacterId[0x4];                   // 58
    uint16_t ClipDepth;                       // 5C
    uint8_t BlendMode;                        // 5E
    unsigned char Flags[0x1];                         // 5F

    // ---- class methods (classhdr.py) ----
    SKD_METHOD Struct_140d7c720* sub_140d7cb40(Struct_140d7cb40* src /* src: GUESS (medium) */); // sub_140d7cb40
};

static_assert(sizeof(GFxCharPosInfo) == 0x60, "GFxCharPosInfo layout");
static_assert(offsetof(GFxCharPosInfo, Filters) == 0x00, "GFxCharPosInfo layout");
static_assert(offsetof(GFxCharPosInfo, ColorTransform) == 0x18, "GFxCharPosInfo layout");
static_assert(offsetof(GFxCharPosInfo, Matrix_1) == 0x38, "GFxCharPosInfo layout");
static_assert(offsetof(GFxCharPosInfo, Ratio) == 0x50, "GFxCharPosInfo layout");
static_assert(offsetof(GFxCharPosInfo, Depth) == 0x54, "GFxCharPosInfo layout");
static_assert(offsetof(GFxCharPosInfo, CharacterId) == 0x58, "GFxCharPosInfo layout");
static_assert(offsetof(GFxCharPosInfo, ClipDepth) == 0x5C, "GFxCharPosInfo layout");
static_assert(offsetof(GFxCharPosInfo, BlendMode) == 0x5E, "GFxCharPosInfo layout");
static_assert(offsetof(GFxCharPosInfo, Flags) == 0x5F, "GFxCharPosInfo layout");
