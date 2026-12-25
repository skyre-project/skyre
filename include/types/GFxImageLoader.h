// GFxImageLoader -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxImageLoader;

struct GFxImageLoader_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxImageLoader* self, unsigned int flags);
    /* 001 */ void* (*LoadImageA)(GFxImageLoader* self, const char* url);
};
static_assert(sizeof(GFxImageLoader_vtbl) == 0x10, "GFxImageLoader vtable");

struct GFxImageLoader {
    union {
    void* __vftable;                          // 00
    const GFxImageLoader_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(GFxImageLoader) == 0x18, "GFxImageLoader layout");
static_assert(offsetof(GFxImageLoader, __vftable) == 0x00, "GFxImageLoader layout");
static_assert(offsetof(GFxImageLoader, RefCount) == 0x08, "GFxImageLoader layout");
static_assert(offsetof(GFxImageLoader, SType) == 0x10, "GFxImageLoader layout");
