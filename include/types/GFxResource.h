// GFxResource -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK): names, offsets and types: SCALEFORM_SDK,
// inherited members flattened into the class; confirmed by the retail code: 2 accesses of the 6 retail functions matched to its methods land on these members, none against.
// Layout from the accesses in the code and the names' source (docs/naming.md).
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxResourceLibBase;
struct GFxResource;

struct GFxResource_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxResource* self, unsigned int flags);
    /* 001 */ void* GetKey;
    /* 002 */ uint32_t (*GetResourceTypeCode)(GFxResource* self);
    /* 003 */ void* (*GetResourceReport)(GFxResource* self);
};
static_assert(sizeof(GFxResource_vtbl) == 0x20, "GFxResource vtable");

struct GFxResource {
    union {
    void* __vftable;                          // 00
    const GFxResource_vtbl* vtbl;
    };
    unsigned char RefCount[0x4];                      // 08
    unsigned char _pad_C[0x4];
    GFxResourceLibBase* pLib;                 // 10  // src: SCALEFORM_SDK (type)
};

static_assert(sizeof(GFxResource) == 0x18, "GFxResource layout");
static_assert(offsetof(GFxResource, __vftable) == 0x00, "GFxResource layout");
static_assert(offsetof(GFxResource, RefCount) == 0x08, "GFxResource layout");
static_assert(offsetof(GFxResource, pLib) == 0x10, "GFxResource layout");
