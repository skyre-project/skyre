// GFxTextStyleKey -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxTextStyleKey {
    uint32_t Type;                            // 00
    unsigned char _pad_4[0x4];
    unsigned char Value[0x8];                         // 08
    unsigned char HashValue[0x8];                     // 10
};

static_assert(sizeof(GFxTextStyleKey) == 0x18, "GFxTextStyleKey layout");
static_assert(offsetof(GFxTextStyleKey, Type) == 0x00, "GFxTextStyleKey layout");
static_assert(offsetof(GFxTextStyleKey, Value) == 0x08, "GFxTextStyleKey layout");
static_assert(offsetof(GFxTextStyleKey, HashValue) == 0x10, "GFxTextStyleKey layout");
