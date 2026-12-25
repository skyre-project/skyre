// GSysAllocBase -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; named by the declarations of retail functions (mwsdk.py); a function takes it only when its retail accesses fit this layout (mwsdk rows) and its object code stays identical (asttype).
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GSysAllocBase;

struct GSysAllocBase_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GSysAllocBase* self, unsigned int flags);
    /* 001 */ bool (*initHeapEngine)(GSysAllocBase* self, void* heapDesc);
    /* 002 */ void (*shutdownHeapEngine)(GSysAllocBase* self);
};
static_assert(sizeof(GSysAllocBase_vtbl) == 0x18, "GSysAllocBase vtable");

struct GSysAllocBase {
    union {
    void* __vftable;                          // 00
    const GSysAllocBase_vtbl* vtbl;
    };
};

static_assert(sizeof(GSysAllocBase) == 0x8, "GSysAllocBase layout");
static_assert(offsetof(GSysAllocBase, __vftable) == 0x00, "GSysAllocBase layout");
