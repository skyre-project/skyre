// hkxSparselyAnimatedBool -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271e60), bases from its RTTI.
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

struct hkxSparselyAnimatedBool;

struct hkxSparselyAnimatedBool_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxSparselyAnimatedBool* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxSparselyAnimatedBool* self);
    /* 002 */ void (*calcContentStatistics)(hkxSparselyAnimatedBool* self, void* collector, void* class_);
};
static_assert(sizeof(hkxSparselyAnimatedBool_vtbl) == 0x18, "hkxSparselyAnimatedBool vtable");

struct hkxSparselyAnimatedBool : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxSparselyAnimatedBool();          // slot 000

    // flat union member was: const hkxSparselyAnimatedBool_vtbl* vtbl;     // classhdr: vtable access

    clib::hkArrayOf<bool> bools;              // 10
    clib::hkArrayOf<float> times;             // 20
};

static_assert(sizeof(hkxSparselyAnimatedBool) == 0x30, "hkxSparselyAnimatedBool layout");
static_assert(offsetof(hkxSparselyAnimatedBool, memSizeAndFlags) == 0x08, "hkxSparselyAnimatedBool layout");
static_assert(offsetof(hkxSparselyAnimatedBool, referenceCount) == 0x0A, "hkxSparselyAnimatedBool layout");
static_assert(offsetof(hkxSparselyAnimatedBool, bools) == 0x10, "hkxSparselyAnimatedBool layout");
static_assert(offsetof(hkxSparselyAnimatedBool, times) == 0x20, "hkxSparselyAnimatedBool layout");
