// hkxSparselyAnimatedInt -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272030), bases from its RTTI.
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

struct hkxSparselyAnimatedInt;

struct hkxSparselyAnimatedInt_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxSparselyAnimatedInt* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxSparselyAnimatedInt* self);
    /* 002 */ void (*calcContentStatistics)(hkxSparselyAnimatedInt* self, void* collector, void* class_);
};
static_assert(sizeof(hkxSparselyAnimatedInt_vtbl) == 0x18, "hkxSparselyAnimatedInt vtable");

struct hkxSparselyAnimatedInt : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxSparselyAnimatedInt();           // slot 000

    // flat union member was: const hkxSparselyAnimatedInt_vtbl* vtbl;      // classhdr: vtable access

    clib::hkArrayOf<int32_t> ints;            // 10
    clib::hkArrayOf<float> times;             // 20
};

static_assert(sizeof(hkxSparselyAnimatedInt) == 0x30, "hkxSparselyAnimatedInt layout");
static_assert(offsetof(hkxSparselyAnimatedInt, memSizeAndFlags) == 0x08, "hkxSparselyAnimatedInt layout");
static_assert(offsetof(hkxSparselyAnimatedInt, referenceCount) == 0x0A, "hkxSparselyAnimatedInt layout");
static_assert(offsetof(hkxSparselyAnimatedInt, ints) == 0x10, "hkxSparselyAnimatedInt layout");
static_assert(offsetof(hkxSparselyAnimatedInt, times) == 0x20, "hkxSparselyAnimatedInt layout");
