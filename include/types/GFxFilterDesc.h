// GFxFilterDesc -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxFilterDesc {
    uint8_t Flags;                            // 00
    unsigned char _pad_1[0x1];
    int16_t Angle;                            // 02
    int16_t Distance;                         // 04
    unsigned char _pad_6[0x2];
    unsigned char Blur[0x44];                          // 08
    unsigned char ColorMatrix[0x50];                   // 4C
};

static_assert(sizeof(GFxFilterDesc) == 0x9C, "GFxFilterDesc layout");
static_assert(offsetof(GFxFilterDesc, Flags) == 0x00, "GFxFilterDesc layout");
static_assert(offsetof(GFxFilterDesc, Angle) == 0x02, "GFxFilterDesc layout");
static_assert(offsetof(GFxFilterDesc, Distance) == 0x04, "GFxFilterDesc layout");
static_assert(offsetof(GFxFilterDesc, Blur) == 0x08, "GFxFilterDesc layout");
static_assert(offsetof(GFxFilterDesc, ColorMatrix) == 0x4C, "GFxFilterDesc layout");
