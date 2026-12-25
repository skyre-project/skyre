// GFxParseControl -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 3 accesses of the 4 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxParseControl {
    void* __vftable;                          // 00
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
    uint32_t ParseFlags;                      // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(GFxParseControl) == 0x20, "GFxParseControl layout");
static_assert(offsetof(GFxParseControl, __vftable) == 0x00, "GFxParseControl layout");
static_assert(offsetof(GFxParseControl, RefCount) == 0x08, "GFxParseControl layout");
static_assert(offsetof(GFxParseControl, SType) == 0x10, "GFxParseControl layout");
static_assert(offsetof(GFxParseControl, ParseFlags) == 0x18, "GFxParseControl layout");
