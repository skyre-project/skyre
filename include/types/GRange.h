// GRange -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GRange {
    unsigned char Index[0x8];                         // 00
    unsigned char Length[0x8];                        // 08
};

static_assert(sizeof(GRange) == 0x10, "GRange layout");
static_assert(offsetof(GRange, Index) == 0x00, "GRange layout");
static_assert(offsetof(GRange, Length) == 0x08, "GRange layout");
