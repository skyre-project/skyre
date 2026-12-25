// GFxPlaceObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxPlaceObject;

struct GFxPlaceObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxPlaceObject* self, unsigned int flags);
};
static_assert(sizeof(GFxPlaceObject_vtbl) == 0x8, "GFxPlaceObject vtable");

struct GFxPlaceObject {
    union {
    void* __vftable;                          // 00
    const GFxPlaceObject_vtbl* vtbl;
    };
    bool HasCxForm;                           // 08
    unsigned char pData[0x1];                         // 09
    unsigned char _pad_A[0x6];
};

static_assert(sizeof(GFxPlaceObject) == 0x10, "GFxPlaceObject layout");
static_assert(offsetof(GFxPlaceObject, __vftable) == 0x00, "GFxPlaceObject layout");
static_assert(offsetof(GFxPlaceObject, HasCxForm) == 0x08, "GFxPlaceObject layout");
static_assert(offsetof(GFxPlaceObject, pData) == 0x09, "GFxPlaceObject layout");
