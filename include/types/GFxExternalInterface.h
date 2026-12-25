// GFxExternalInterface -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxExternalInterface;

struct GFxExternalInterface_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxExternalInterface* self, unsigned int flags);
    /* 001 */ void (*Callback)(GFxExternalInterface* self, void* movieView, const char* methodName, void* args, uint32_t numArgs);
};
static_assert(sizeof(GFxExternalInterface_vtbl) == 0x10, "GFxExternalInterface vtable");

struct GFxExternalInterface {
    union {
    void* __vftable;                          // 00
    const GFxExternalInterface_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08
    unsigned char _pad_C[0x4];
    uint32_t SType;                           // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(GFxExternalInterface) == 0x18, "GFxExternalInterface layout");
static_assert(offsetof(GFxExternalInterface, __vftable) == 0x00, "GFxExternalInterface layout");
static_assert(offsetof(GFxExternalInterface, RefCount) == 0x08, "GFxExternalInterface layout");
static_assert(offsetof(GFxExternalInterface, SType) == 0x10, "GFxExternalInterface layout");
