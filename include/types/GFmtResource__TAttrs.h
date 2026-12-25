// GFmtResource__TAttrs -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct GFmtResource__TAttrs {
    uint32_t Num;                             // 00
    unsigned char _pad_4[0x4];
    void* Attrs;                              // 08
};

static_assert(sizeof(GFmtResource__TAttrs) == 0x10, "GFmtResource__TAttrs layout");
static_assert(offsetof(GFmtResource__TAttrs, Num) == 0x00, "GFmtResource__TAttrs layout");
static_assert(offsetof(GFmtResource__TAttrs, Attrs) == 0x08, "GFmtResource__TAttrs layout");
