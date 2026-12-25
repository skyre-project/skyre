// GFxImageResource -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3be78: stored by GFxImageResource::GFxImageResource (constructor / destructor of that class by matching code) and by no unrelated class; 6 slots, as many as the library's GFxImageResource table;
// fields as its 6-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxResourceLibBase;
struct GImageInfoBase;
struct GFxImageResource;

struct GFxImageResource_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxImageResource* self, unsigned int flags);
};
static_assert(sizeof(GFxImageResource_vtbl) == 0x8, "GFxImageResource vtable");

struct GFxImageResource {
    union {
    void* __vftable;                          // 00
    const GFxImageResource_vtbl* vtbl;
    };
    unsigned char RefCount[0x4];                      // 08
    unsigned char _pad_C[0x4];
    GFxResourceLibBase* pLib;                 // 10  // src: SCALEFORM_SDK (type)
    GImageInfoBase* pImageInfo;               // 18  // src: SCALEFORM_SDK (type)
    unsigned char Key[0x8];                           // 20
    void* Key_hKeyData;                       // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    uint32_t UseType;                         // 30
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(GFxImageResource) == 0x38, "GFxImageResource layout");
static_assert(offsetof(GFxImageResource, __vftable) == 0x00, "GFxImageResource layout");
static_assert(offsetof(GFxImageResource, RefCount) == 0x08, "GFxImageResource layout");
static_assert(offsetof(GFxImageResource, pLib) == 0x10, "GFxImageResource layout");
static_assert(offsetof(GFxImageResource, pImageInfo) == 0x18, "GFxImageResource layout");
static_assert(offsetof(GFxImageResource, Key) == 0x20, "GFxImageResource layout");
static_assert(offsetof(GFxImageResource, Key_hKeyData) == 0x28, "GFxImageResource layout");
static_assert(offsetof(GFxImageResource, UseType) == 0x30, "GFxImageResource layout");
