// GFxFunctionHandler -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxFunctionHandler;

struct GFxFunctionHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxFunctionHandler* self, unsigned int flags);
    /* 001 */ void (*Call)(GFxFunctionHandler* self, void* params);
};
static_assert(sizeof(GFxFunctionHandler_vtbl) == 0x10, "GFxFunctionHandler vtable");

struct GFxFunctionHandler {
    union {
    void* __vftable;                          // 00
    const GFxFunctionHandler_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(GFxFunctionHandler) == 0x10, "GFxFunctionHandler layout");
static_assert(offsetof(GFxFunctionHandler, __vftable) == 0x00, "GFxFunctionHandler layout");
static_assert(offsetof(GFxFunctionHandler, RefCount) == 0x08, "GFxFunctionHandler layout");
