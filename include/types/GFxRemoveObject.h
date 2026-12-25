// GFxRemoveObject -- Scaleform class: a Scaleform library class (src: SCALEFORM_SDK), vtable 141a3cd18: 1 functions this vtable owns match the Scaleform functions of GFxRemoveObject (matched by code and call graph) (at the slot position of its library vftable of the same length), none of another class;
// fields as its 8-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GFxRemoveObject;

struct GFxRemoveObject_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GFxRemoveObject* self, unsigned int flags);
};
static_assert(sizeof(GFxRemoveObject_vtbl) == 0x8, "GFxRemoveObject vtable");

struct GFxRemoveObject {
    union {
    void* __vftable;                          // 00
    const GFxRemoveObject_vtbl* vtbl;
    };
    uint16_t Id;                              // 08  // src: SCALEFORM_SDK +0x8 (old: unk08)
    uint16_t Depth;                           // 0A  // src: SCALEFORM_SDK +0xA (old: unk0A)
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(GFxRemoveObject) == 0x10, "GFxRemoveObject layout");
static_assert(offsetof(GFxRemoveObject, __vftable) == 0x00, "GFxRemoveObject layout");
static_assert(offsetof(GFxRemoveObject, Id) == 0x08, "GFxRemoveObject layout");
static_assert(offsetof(GFxRemoveObject, Depth) == 0x0A, "GFxRemoveObject layout");
