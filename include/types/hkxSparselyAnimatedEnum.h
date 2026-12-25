// hkxSparselyAnimatedEnum -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271fb0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: hkxSparselyAnimatedInt at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkxSparselyAnimatedInt=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkxSparselyAnimatedInt.h"

struct hkxEnum;
struct hkxSparselyAnimatedEnum;

struct hkxSparselyAnimatedEnum_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxSparselyAnimatedEnum* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxSparselyAnimatedEnum* self);
    /* 002 */ void (*calcContentStatistics)(hkxSparselyAnimatedEnum* self, void* collector, void* class_);
};
static_assert(sizeof(hkxSparselyAnimatedEnum_vtbl) == 0x18, "hkxSparselyAnimatedEnum vtable");

struct hkxSparselyAnimatedEnum : public hkxSparselyAnimatedInt {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxSparselyAnimatedEnum();          // slot 000

    // flat union member was: const hkxSparselyAnimatedEnum_vtbl* vtbl;     // classhdr: vtable access

    hkxEnum* enum_;                           // 30
};

static_assert(sizeof(hkxSparselyAnimatedEnum) == 0x38, "hkxSparselyAnimatedEnum layout");
static_assert(offsetof(hkxSparselyAnimatedEnum, memSizeAndFlags) == 0x08, "hkxSparselyAnimatedEnum layout");
static_assert(offsetof(hkxSparselyAnimatedEnum, referenceCount) == 0x0A, "hkxSparselyAnimatedEnum layout");
static_assert(offsetof(hkxSparselyAnimatedEnum, ints) == 0x10, "hkxSparselyAnimatedEnum layout");
static_assert(offsetof(hkxSparselyAnimatedEnum, times) == 0x20, "hkxSparselyAnimatedEnum layout");
static_assert(offsetof(hkxSparselyAnimatedEnum, enum_) == 0x30, "hkxSparselyAnimatedEnum layout");
