// hkpCharacterControllerCinfo -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143265790), bases from its RTTI.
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

struct hkpCharacterControllerCinfo;

struct hkpCharacterControllerCinfo_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkpCharacterControllerCinfo* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkpCharacterControllerCinfo* self);
    /* 002 */ void (*calcContentStatistics)(hkpCharacterControllerCinfo* self, void* collector, void* class_);
};
static_assert(sizeof(hkpCharacterControllerCinfo_vtbl) == 0x18, "hkpCharacterControllerCinfo vtable");

struct hkpCharacterControllerCinfo : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkpCharacterControllerCinfo();      // slot 000

    // flat union member was: const hkpCharacterControllerCinfo_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(hkpCharacterControllerCinfo) == 0x10, "hkpCharacterControllerCinfo layout");
static_assert(offsetof(hkpCharacterControllerCinfo, memSizeAndFlags) == 0x08, "hkpCharacterControllerCinfo layout");
static_assert(offsetof(hkpCharacterControllerCinfo, referenceCount) == 0x0A, "hkpCharacterControllerCinfo layout");
