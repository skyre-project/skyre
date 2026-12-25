// GFxLoadUpdateSync -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxLoadUpdateSync;

struct GFxLoadUpdateSync_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxLoadUpdateSync* self, unsigned int flags);
};
static_assert(sizeof(GFxLoadUpdateSync_vtbl) == 0x8, "GFxLoadUpdateSync vtable");

struct GFxLoadUpdateSync {
    union {
    void* __vftable;                          // 00
    const GFxLoadUpdateSync_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    unsigned char Mutex[0x28];                         // 10
    unsigned char WC[0x8];                            // 38
    bool LoadFinished;                        // 40
    unsigned char _pad_41[0x7];
};

static_assert(sizeof(GFxLoadUpdateSync) == 0x48, "GFxLoadUpdateSync layout");
static_assert(offsetof(GFxLoadUpdateSync, __vftable) == 0x00, "GFxLoadUpdateSync layout");
static_assert(offsetof(GFxLoadUpdateSync, RefCount) == 0x08, "GFxLoadUpdateSync layout");
static_assert(offsetof(GFxLoadUpdateSync, Mutex) == 0x10, "GFxLoadUpdateSync layout");
static_assert(offsetof(GFxLoadUpdateSync, WC) == 0x38, "GFxLoadUpdateSync layout");
static_assert(offsetof(GFxLoadUpdateSync, LoadFinished) == 0x40, "GFxLoadUpdateSync layout");
