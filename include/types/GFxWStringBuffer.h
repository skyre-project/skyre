// GFxWStringBuffer -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 3 accesses of the 9 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFxWStringBuffer {
    uint16_t* pText;                          // 00
    uint64_t Length;                          // 08
    unsigned char Reserved[0x10];                      // 10
};

static_assert(sizeof(GFxWStringBuffer) == 0x20, "GFxWStringBuffer layout");
static_assert(offsetof(GFxWStringBuffer, pText) == 0x00, "GFxWStringBuffer layout");
static_assert(offsetof(GFxWStringBuffer, Length) == 0x08, "GFxWStringBuffer layout");
static_assert(offsetof(GFxWStringBuffer, Reserved) == 0x10, "GFxWStringBuffer layout");
