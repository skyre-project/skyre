// hkxEnvironment -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143272200), bases from its RTTI.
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

struct hkxEnvironment__Variable;
struct hkxEnvironment;

struct hkxEnvironment_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxEnvironment* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxEnvironment* self);
    /* 002 */ void (*calcContentStatistics)(hkxEnvironment* self, void* collector, void* class_);
};
static_assert(sizeof(hkxEnvironment_vtbl) == 0x18, "hkxEnvironment vtable");

struct hkxEnvironment : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxEnvironment();                   // slot 000

    // flat union member was: const hkxEnvironment_vtbl* vtbl;              // classhdr: vtable access

    clib::hkArrayOf<hkxEnvironment__Variable> variables; // 10
};

static_assert(sizeof(hkxEnvironment) == 0x20, "hkxEnvironment layout");
static_assert(offsetof(hkxEnvironment, memSizeAndFlags) == 0x08, "hkxEnvironment layout");
static_assert(offsetof(hkxEnvironment, referenceCount) == 0x0A, "hkxEnvironment layout");
static_assert(offsetof(hkxEnvironment, variables) == 0x10, "hkxEnvironment layout");
