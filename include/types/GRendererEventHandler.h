// GRendererEventHandler -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GRenderer;
struct GRendererEventHandler;

struct GRendererEventHandler_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GRendererEventHandler* self, unsigned int flags);
    /* 001 */ void* OnEvent;
};
static_assert(sizeof(GRendererEventHandler_vtbl) == 0x10, "GRendererEventHandler vtable");

struct GRendererEventHandler {
    union {
    void* __vftable;                          // 00
    const GRendererEventHandler_vtbl* vtbl;
    };
    unsigned char _pad_8[0x10];
    GRenderer* pRenderer;                     // 18
};

static_assert(sizeof(GRendererEventHandler) == 0x20, "GRendererEventHandler layout");
static_assert(offsetof(GRendererEventHandler, __vftable) == 0x00, "GRendererEventHandler layout");
static_assert(offsetof(GRendererEventHandler, pRenderer) == 0x18, "GRendererEventHandler layout");
