// hkpShapeModifier -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143262540), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkpShapeModifier;

struct hkpShapeModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpShapeModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpShapeModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkpShapeModifier* self, void* collector, void* class_);
};
static_assert(sizeof(hkpShapeModifier_vtbl) == 0x18, "hkpShapeModifier vtable");

struct hkpShapeModifier {
    union {
    void* __vftable;                          // 00
    const hkpShapeModifier_vtbl* vtbl;
    };
    uint16_t memSizeAndFlags;                 // 08
    int16_t referenceCount;                   // 0A
    unsigned char _pad_C[0x4];
};

static_assert(sizeof(hkpShapeModifier) == 0x10, "hkpShapeModifier layout");
static_assert(offsetof(hkpShapeModifier, __vftable) == 0x00, "hkpShapeModifier layout");
static_assert(offsetof(hkpShapeModifier, memSizeAndFlags) == 0x08, "hkpShapeModifier layout");
static_assert(offsetof(hkpShapeModifier, referenceCount) == 0x0A, "hkpShapeModifier layout");
