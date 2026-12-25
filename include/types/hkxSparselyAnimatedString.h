// hkxSparselyAnimatedString -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432720b0), bases from its RTTI.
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

struct hkxSparselyAnimatedString;

struct hkxSparselyAnimatedString_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxSparselyAnimatedString* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxSparselyAnimatedString* self);
    /* 002 */ void (*calcContentStatistics)(hkxSparselyAnimatedString* self, void* collector, void* class_);
};
static_assert(sizeof(hkxSparselyAnimatedString_vtbl) == 0x18, "hkxSparselyAnimatedString vtable");

struct hkxSparselyAnimatedString : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxSparselyAnimatedString();        // slot 000

    // flat union member was: const hkxSparselyAnimatedString_vtbl* vtbl;   // classhdr: vtable access

    clib::hkArrayOf<clib::hkStringPtr> strings; // 10
    clib::hkArrayOf<float> times;             // 20
};

static_assert(sizeof(hkxSparselyAnimatedString) == 0x30, "hkxSparselyAnimatedString layout");
static_assert(offsetof(hkxSparselyAnimatedString, memSizeAndFlags) == 0x08, "hkxSparselyAnimatedString layout");
static_assert(offsetof(hkxSparselyAnimatedString, referenceCount) == 0x0A, "hkxSparselyAnimatedString layout");
static_assert(offsetof(hkxSparselyAnimatedString, strings) == 0x10, "hkxSparselyAnimatedString layout");
static_assert(offsetof(hkxSparselyAnimatedString, times) == 0x20, "hkxSparselyAnimatedString layout");
