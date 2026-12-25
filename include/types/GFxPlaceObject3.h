// GFxPlaceObject3 -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxPlaceObject3;

struct GFxPlaceObject3_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxPlaceObject3* self, unsigned int flags);
};
static_assert(sizeof(GFxPlaceObject3_vtbl) == 0x8, "GFxPlaceObject3 vtable");

struct GFxPlaceObject3 {
    union {
    void* __vftable;                          // 00
    const GFxPlaceObject3_vtbl* vtbl;
    };
    unsigned char pData[0x1];                         // 08
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(GFxPlaceObject3) == 0x10, "GFxPlaceObject3 layout");
static_assert(offsetof(GFxPlaceObject3, __vftable) == 0x00, "GFxPlaceObject3 layout");
static_assert(offsetof(GFxPlaceObject3, pData) == 0x08, "GFxPlaceObject3 layout");
