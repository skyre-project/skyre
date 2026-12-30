// GVClass_141a28d10 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a28d10 is stored in;
// fields as its 1-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a290c0;
struct GVClass_141a28d10;

struct GVClass_141a28d10_vtbl {
    /* 000 */ void* vf0;
};
static_assert(sizeof(GVClass_141a28d10_vtbl) == 0x8, "GVClass_141a28d10 vtable");

struct GVClass_141a28d10 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a28d10_vtbl* vtbl;
    };
    unsigned char _pad_8[0x4F0];
    void* unk4F8;                             // 4F8
    void* unk500;                             // 500
    void* registeredClasses;                  // 508  // src: GUESS (confidence: medium) (hash table of class names to constructor functions)
    void* classRegistrations;                 // 510  // src: GUESS (confidence: medium) (hash table of class name to class registration)
    void* unk518;                             // 518
    void* unk520;                             // 520
    unsigned char _pad_528[0x28];
    GVClass_141a290c0* globalObject;          // 550  // src: GUESS (confidence: medium) (replaced by a newly built global script object)
};

static_assert(sizeof(GVClass_141a28d10) == 0x558, "GVClass_141a28d10 layout");
static_assert(offsetof(GVClass_141a28d10, __vftable) == 0x00, "GVClass_141a28d10 layout");
static_assert(offsetof(GVClass_141a28d10, unk4F8) == 0x4F8, "GVClass_141a28d10 layout");
static_assert(offsetof(GVClass_141a28d10, unk500) == 0x500, "GVClass_141a28d10 layout");
static_assert(offsetof(GVClass_141a28d10, registeredClasses) == 0x508, "GVClass_141a28d10 layout");
static_assert(offsetof(GVClass_141a28d10, classRegistrations) == 0x510, "GVClass_141a28d10 layout");
static_assert(offsetof(GVClass_141a28d10, unk518) == 0x518, "GVClass_141a28d10 layout");
static_assert(offsetof(GVClass_141a28d10, unk520) == 0x520, "GVClass_141a28d10 layout");
static_assert(offsetof(GVClass_141a28d10, globalObject) == 0x550, "GVClass_141a28d10 layout");
