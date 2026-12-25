// hkxMaterialEffect -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432724f0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkReferencedObject.h"

struct hkxMaterialEffect;

struct hkxMaterialEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxMaterialEffect* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxMaterialEffect* self);
    /* 002 */ void (*calcContentStatistics)(hkxMaterialEffect* self, void* collector, void* class_);
};
static_assert(sizeof(hkxMaterialEffect_vtbl) == 0x18, "hkxMaterialEffect vtable");

struct hkxMaterialEffect : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxMaterialEffect();                // slot 000

    // flat union member was: const hkxMaterialEffect_vtbl* vtbl;           // classhdr: vtable access

    clib::hkStringPtr name;                   // 10
    uint8_t type;                             // 18
    unsigned char _pad_19[0x7];
    clib::hkArrayOf<uint8_t> data;            // 20
};

static_assert(sizeof(hkxMaterialEffect) == 0x30, "hkxMaterialEffect layout");
static_assert(offsetof(hkxMaterialEffect, memSizeAndFlags) == 0x08, "hkxMaterialEffect layout");
static_assert(offsetof(hkxMaterialEffect, referenceCount) == 0x0A, "hkxMaterialEffect layout");
static_assert(offsetof(hkxMaterialEffect, name) == 0x10, "hkxMaterialEffect layout");
static_assert(offsetof(hkxMaterialEffect, type) == 0x18, "hkxMaterialEffect layout");
static_assert(offsetof(hkxMaterialEffect, data) == 0x20, "hkxMaterialEffect layout");
