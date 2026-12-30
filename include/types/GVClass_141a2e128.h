// GVClass_141a2e128 -- Scaleform class: a Scaleform class without RTTI, found by its use: the objects vtable 141a2e128 is stored in;
// fields as its 3-slot vtable's functions and constructors access `this` (unk<offset>), sizeof is the known prefix. Placeholder name: the vtable address.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct GVClass_141a2e128;

struct GVClass_141a2e128_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(GVClass_141a2e128_vtbl) == 0x18, "GVClass_141a2e128 vtable");

struct GVClass_141a2e128 {
    union {
    void* __vftable;                          // 00
    const GVClass_141a2e128_vtbl* vtbl;
    };
    void* unk08;                              // 08
    uint64_t userLimit;                       // 10  // src: GUESS (confidence: medium) (upper bound the new heap limit may not pass, read as user limit)
    uint64_t unk18;                           // 18
    uint64_t currentLimit;                    // 20  // src: GUESS (confidence: medium) (last heap limit, stored from the heap after setting it)
    float unk28;                              // 28
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(GVClass_141a2e128) == 0x30, "GVClass_141a2e128 layout");
static_assert(offsetof(GVClass_141a2e128, __vftable) == 0x00, "GVClass_141a2e128 layout");
static_assert(offsetof(GVClass_141a2e128, unk08) == 0x08, "GVClass_141a2e128 layout");
static_assert(offsetof(GVClass_141a2e128, userLimit) == 0x10, "GVClass_141a2e128 layout");
static_assert(offsetof(GVClass_141a2e128, unk18) == 0x18, "GVClass_141a2e128 layout");
static_assert(offsetof(GVClass_141a2e128, currentLimit) == 0x20, "GVClass_141a2e128 layout");
static_assert(offsetof(GVClass_141a2e128, unk28) == 0x28, "GVClass_141a2e128 layout");
