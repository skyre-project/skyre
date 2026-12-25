// GFxResourceLib__ResourceSlot -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a27a08: stored by GFxResourceLib::ResourceSlot::ResourceSlot, GFxResourceLib::ResourceSlot::~ResourceSlot (constructor / destructor of that class by matching code) and by no unrelated class; 1 slots, as many as the library's GFxResourceLib::ResourceSlot table;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxResourceWeakLib;
struct GFxResourceLib__ResourceSlot;

struct GFxResourceLib__ResourceSlot_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GFxResourceLib__ResourceSlot_vtbl) == 0x8, "GFxResourceLib__ResourceSlot vtable");

struct GFxResourceLib__ResourceSlot {
    union {
    void* __vftable;                          // 00
    const GFxResourceLib__ResourceSlot_vtbl* vtbl;
    };
    int32_t RefCount;                         // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    GFxResourceWeakLib* pLib;                 // 10  // src: SCALEFORM_SDK (type)  // src: SCALEFORM_SDK +0x10 (old: unk10)
    int32_t State;                            // 18  // src: SCALEFORM_SDK +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    void* pResource;                          // 20  // src: SCALEFORM_SDK +0x20 (old: unk20)
    void* Key_pKeyInterface;                  // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    void* Key_hKeyData;                       // 30  // src: SCALEFORM_SDK +0x30 (old: unk30)
    uint64_t ErrorMessage;                    // 38  // src: SCALEFORM_SDK +0x38 (old: unk38)
};

static_assert(sizeof(GFxResourceLib__ResourceSlot) == 0x40, "GFxResourceLib__ResourceSlot layout");
static_assert(offsetof(GFxResourceLib__ResourceSlot, __vftable) == 0x00, "GFxResourceLib__ResourceSlot layout");
static_assert(offsetof(GFxResourceLib__ResourceSlot, RefCount) == 0x08, "GFxResourceLib__ResourceSlot layout");
static_assert(offsetof(GFxResourceLib__ResourceSlot, pLib) == 0x10, "GFxResourceLib__ResourceSlot layout");
static_assert(offsetof(GFxResourceLib__ResourceSlot, State) == 0x18, "GFxResourceLib__ResourceSlot layout");
static_assert(offsetof(GFxResourceLib__ResourceSlot, pResource) == 0x20, "GFxResourceLib__ResourceSlot layout");
static_assert(offsetof(GFxResourceLib__ResourceSlot, Key_pKeyInterface) == 0x28, "GFxResourceLib__ResourceSlot layout");
static_assert(offsetof(GFxResourceLib__ResourceSlot, Key_hKeyData) == 0x30, "GFxResourceLib__ResourceSlot layout");
static_assert(offsetof(GFxResourceLib__ResourceSlot, ErrorMessage) == 0x38, "GFxResourceLib__ResourceSlot layout");
