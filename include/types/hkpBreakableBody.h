// hkpBreakableBody -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143264670), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpBreakableBody;

struct hkpBreakableBody_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpBreakableBody* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpBreakableBody* self);
    /* 002 */ void (*calcContentStatistics)(hkpBreakableBody* self, void* collector, void* class_);
};
static_assert(sizeof(hkpBreakableBody_vtbl) == 0x18, "hkpBreakableBody vtable");

struct hkpBreakableBody {
    union {
    void* __vftable;                          // 00
    const hkpBreakableBody_vtbl* vtbl;
    };
    uint16_t memSizeAndFlags;                 // 08
    int16_t referenceCount;                   // 0A
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkpBreakableBody) == 0x10, "hkpBreakableBody layout");
static_assert(offsetof(hkpBreakableBody, __vftable) == 0x00, "hkpBreakableBody layout");
static_assert(offsetof(hkpBreakableBody, memSizeAndFlags) == 0x08, "hkpBreakableBody layout");
static_assert(offsetof(hkpBreakableBody, referenceCount) == 0x0A, "hkpBreakableBody layout");
