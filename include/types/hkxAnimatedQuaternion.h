// hkxAnimatedQuaternion -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271c40), bases from its RTTI.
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

struct hkxAnimatedQuaternion;

struct hkxAnimatedQuaternion_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxAnimatedQuaternion* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxAnimatedQuaternion* self);
    /* 002 */ void (*calcContentStatistics)(hkxAnimatedQuaternion* self, void* collector, void* class_);
};
static_assert(sizeof(hkxAnimatedQuaternion_vtbl) == 0x18, "hkxAnimatedQuaternion vtable");

struct hkxAnimatedQuaternion : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxAnimatedQuaternion();            // slot 000

    // flat union member was: const hkxAnimatedQuaternion_vtbl* vtbl;       // classhdr: vtable access

    clib::hkArrayOf<clib::hkQuaternionf> quaternions; // 10
};

static_assert(sizeof(hkxAnimatedQuaternion) == 0x20, "hkxAnimatedQuaternion layout");
static_assert(offsetof(hkxAnimatedQuaternion, memSizeAndFlags) == 0x08, "hkxAnimatedQuaternion layout");
static_assert(offsetof(hkxAnimatedQuaternion, referenceCount) == 0x0A, "hkxAnimatedQuaternion layout");
static_assert(offsetof(hkxAnimatedQuaternion, quaternions) == 0x10, "hkxAnimatedQuaternion layout");
