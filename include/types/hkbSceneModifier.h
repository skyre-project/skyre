// hkbSceneModifier -- Havok class: only its RTTI is in the exe: the bases and vtable
// (sizeof is the known prefix).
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

struct hkbSceneModifier;

struct hkbSceneModifier_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbSceneModifier* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbSceneModifier* self);
    /* 002 */ void (*calcContentStatistics)(hkbSceneModifier* self, void* collector, void* class_);
    /* 003 */ void* modify;  // src: LE_MAP
};
static_assert(sizeof(hkbSceneModifier_vtbl) == 0x20, "hkbSceneModifier vtable");

struct hkbSceneModifier : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbSceneModifier();                 // slot 000
    virtual void modify();                              // slot 003  signature unknown

    // flat union member was: const hkbSceneModifier_vtbl* vtbl;            // classhdr: vtable access

};

static_assert(sizeof(hkbSceneModifier) == 0x10, "hkbSceneModifier layout");
static_assert(offsetof(hkbSceneModifier, memSizeAndFlags) == 0x08, "hkbSceneModifier layout");
static_assert(offsetof(hkbSceneModifier, referenceCount) == 0x0A, "hkbSceneModifier layout");
