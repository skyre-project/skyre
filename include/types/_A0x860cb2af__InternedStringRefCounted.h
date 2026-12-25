// ?A0x860cb2af::InternedStringRefCounted -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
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
#include "types/hkReferencedObject.h"

struct _A0x860cb2af__InternedStringRefCounted;

struct _A0x860cb2af__InternedStringRefCounted_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x860cb2af__InternedStringRefCounted* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(_A0x860cb2af__InternedStringRefCounted* self);
    /* 002 */ void (*calcContentStatistics)(_A0x860cb2af__InternedStringRefCounted* self, void* collector, void* class_);
};
static_assert(sizeof(_A0x860cb2af__InternedStringRefCounted_vtbl) == 0x18, "_A0x860cb2af__InternedStringRefCounted vtable");

struct _A0x860cb2af__InternedStringRefCounted : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x860cb2af__InternedStringRefCounted(); // slot 000

    // flat union member was: const _A0x860cb2af__InternedStringRefCounted_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x860cb2af__InternedStringRefCounted) == 0x10, "_A0x860cb2af__InternedStringRefCounted layout");
static_assert(offsetof(_A0x860cb2af__InternedStringRefCounted, memSizeAndFlags) == 0x08, "_A0x860cb2af__InternedStringRefCounted layout");
static_assert(offsetof(_A0x860cb2af__InternedStringRefCounted, referenceCount) == 0x0A, "_A0x860cb2af__InternedStringRefCounted layout");
