// hkDummySingleton -- Havok class: only its RTTI is in the exe: the bases and vtable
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

struct hkDummySingleton;

struct hkDummySingleton_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkDummySingleton* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkDummySingleton* self);
    /* 002 */ void (*calcContentStatistics)(hkDummySingleton* self, void* collector, void* class_);
    /* 003 */ void* forceLinkage;  // src: LE_MAP
};
static_assert(sizeof(hkDummySingleton_vtbl) == 0x20, "hkDummySingleton vtable");

struct hkDummySingleton : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkDummySingleton();                 // slot 000
    virtual void forceLinkage();                        // slot 003  signature unknown

    // flat union member was: const hkDummySingleton_vtbl* vtbl;            // classhdr: vtable access

};

static_assert(sizeof(hkDummySingleton) == 0x10, "hkDummySingleton layout");
static_assert(offsetof(hkDummySingleton, memSizeAndFlags) == 0x08, "hkDummySingleton layout");
static_assert(offsetof(hkDummySingleton, referenceCount) == 0x0A, "hkDummySingleton layout");
