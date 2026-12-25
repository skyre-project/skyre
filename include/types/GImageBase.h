// GImageBase -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 22 accesses of the 2 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GImageBase {
    uint32_t Format;                          // 00
    uint32_t Width;                           // 04
    uint32_t Height;                          // 08
    uint32_t Pitch;                           // 0C
    uint8_t* pData;                           // 10
    uint32_t DataSize;                        // 18
    uint32_t MipMapCount;                     // 1C
    unsigned char ColorMap[0x18];                      // 20
};

static_assert(sizeof(GImageBase) == 0x38, "GImageBase layout");
static_assert(offsetof(GImageBase, Format) == 0x00, "GImageBase layout");
static_assert(offsetof(GImageBase, Width) == 0x04, "GImageBase layout");
static_assert(offsetof(GImageBase, Height) == 0x08, "GImageBase layout");
static_assert(offsetof(GImageBase, Pitch) == 0x0C, "GImageBase layout");
static_assert(offsetof(GImageBase, pData) == 0x10, "GImageBase layout");
static_assert(offsetof(GImageBase, DataSize) == 0x18, "GImageBase layout");
static_assert(offsetof(GImageBase, MipMapCount) == 0x1C, "GImageBase layout");
static_assert(offsetof(GImageBase, ColorMap) == 0x20, "GImageBase layout");
