// GFxResourceLibBase -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxResourceLibBase;

struct GFxResourceLibBase_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void (*RemoveResourceOnRelease)(GFxResourceLibBase* self, void* res);
    /* 002 */ void (*PinResource)(GFxResourceLibBase* self, void* res);
    /* 003 */ void (*UnpinResource)(GFxResourceLibBase* self, void* res);
};
static_assert(sizeof(GFxResourceLibBase_vtbl) == 0x20, "GFxResourceLibBase vtable");

struct GFxResourceLibBase {
    union {
    void* __vftable;                          // 00
    const GFxResourceLibBase_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(GFxResourceLibBase) == 0x10, "GFxResourceLibBase layout");
static_assert(offsetof(GFxResourceLibBase, __vftable) == 0x00, "GFxResourceLibBase layout");
static_assert(offsetof(GFxResourceLibBase, RefCount) == 0x08, "GFxResourceLibBase layout");
