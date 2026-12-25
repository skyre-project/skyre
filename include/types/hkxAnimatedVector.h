// hkxAnimatedVector -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143271cc0), bases from its RTTI.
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

struct hkxAnimatedVector;

struct hkxAnimatedVector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkxAnimatedVector* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkxAnimatedVector* self);
    /* 002 */ void (*calcContentStatistics)(hkxAnimatedVector* self, void* collector, void* class_);
};
static_assert(sizeof(hkxAnimatedVector_vtbl) == 0x18, "hkxAnimatedVector vtable");

struct hkxAnimatedVector : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkxAnimatedVector();                // slot 000

    // flat union member was: const hkxAnimatedVector_vtbl* vtbl;           // classhdr: vtable access

    clib::hkArrayOf<clib::hkVector4f> vectors; // 10
    uint8_t hint;                             // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(hkxAnimatedVector) == 0x28, "hkxAnimatedVector layout");
static_assert(offsetof(hkxAnimatedVector, memSizeAndFlags) == 0x08, "hkxAnimatedVector layout");
static_assert(offsetof(hkxAnimatedVector, referenceCount) == 0x0A, "hkxAnimatedVector layout");
static_assert(offsetof(hkxAnimatedVector, vectors) == 0x10, "hkxAnimatedVector layout");
static_assert(offsetof(hkxAnimatedVector, hint) == 0x20, "hkxAnimatedVector layout");
