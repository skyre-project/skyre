// GFxFileOpenerBase -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFileOpenerBase;

struct GFxFileOpenerBase_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* OpenFile;  // src: SCALEFORM_SDK
    /* 002 */ void* GetFileModifyTime;  // src: SCALEFORM_SDK
    /* 003 */ void* OpenFileEx;  // src: SCALEFORM_SDK
};
static_assert(sizeof(GFxFileOpenerBase_vtbl) == 0x20, "GFxFileOpenerBase vtable");

struct GFxFileOpenerBase {
    union {
    void* __vftable;                          // 00
    const GFxFileOpenerBase_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(GFxFileOpenerBase) == 0x18, "GFxFileOpenerBase layout");
static_assert(offsetof(GFxFileOpenerBase, __vftable) == 0x00, "GFxFileOpenerBase layout");
static_assert(offsetof(GFxFileOpenerBase, RefCount) == 0x08, "GFxFileOpenerBase layout");
static_assert(offsetof(GFxFileOpenerBase, SType) == 0x10, "GFxFileOpenerBase layout");
