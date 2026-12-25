// hkxAnimatedFloat -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271b40), bases from its RTTI.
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

struct hkxAnimatedFloat;

struct hkxAnimatedFloat_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxAnimatedFloat* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxAnimatedFloat* self);
    /* 002 */ void (*calcContentStatistics)(hkxAnimatedFloat* self, void* collector, void* class_);
};
static_assert(sizeof(hkxAnimatedFloat_vtbl) == 0x18, "hkxAnimatedFloat vtable");

struct hkxAnimatedFloat : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxAnimatedFloat();                 // slot 000

    // flat union member was: const hkxAnimatedFloat_vtbl* vtbl;            // classhdr: vtable access

    clib::hkArrayOf<float> floats;            // 10
    uint8_t hint;                             // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(hkxAnimatedFloat) == 0x28, "hkxAnimatedFloat layout");
static_assert(offsetof(hkxAnimatedFloat, memSizeAndFlags) == 0x08, "hkxAnimatedFloat layout");
static_assert(offsetof(hkxAnimatedFloat, referenceCount) == 0x0A, "hkxAnimatedFloat layout");
static_assert(offsetof(hkxAnimatedFloat, floats) == 0x10, "hkxAnimatedFloat layout");
static_assert(offsetof(hkxAnimatedFloat, hint) == 0x20, "hkxAnimatedFloat layout");
