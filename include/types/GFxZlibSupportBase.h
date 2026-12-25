// GFxZlibSupportBase -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxZlibSupportBase;

struct GFxZlibSupportBase_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* CreateZlibFile;  // src: SCALEFORM_SDK
    /* 002 */ void* InflateWrapper;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxZlibSupportBase_vtbl) == 0x18, "GFxZlibSupportBase vtable");

struct GFxZlibSupportBase {
    union {
    void* __vftable;                          // 00
    const GFxZlibSupportBase_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(GFxZlibSupportBase) == 0x18, "GFxZlibSupportBase layout");
static_assert(offsetof(GFxZlibSupportBase, __vftable) == 0x00, "GFxZlibSupportBase layout");
static_assert(offsetof(GFxZlibSupportBase, RefCount) == 0x08, "GFxZlibSupportBase layout");
static_assert(offsetof(GFxZlibSupportBase, SType) == 0x10, "GFxZlibSupportBase layout");
