// hkbProjectStringData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325f970), bases from its RTTI.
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

struct hkbProjectStringData;

struct hkbProjectStringData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbProjectStringData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbProjectStringData* self);
    /* 002 */ void (*calcContentStatistics)(hkbProjectStringData* self, void* collector, void* class_);
};
static_assert(sizeof(hkbProjectStringData_vtbl) == 0x18, "hkbProjectStringData vtable");

struct hkbProjectStringData : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbProjectStringData();             // slot 000

    // flat union member was: const hkbProjectStringData_vtbl* vtbl;        // classhdr: vtable access

    clib::hkArrayOf<clib::hkStringPtr> animationFilenames; // 10
    clib::hkArrayOf<clib::hkStringPtr> behaviorFilenames; // 20
    clib::hkArrayOf<clib::hkStringPtr> characterFilenames; // 30
    clib::hkArrayOf<clib::hkStringPtr> eventNames; // 40
    clib::hkStringPtr animationPath;          // 50
    clib::hkStringPtr behaviorPath;           // 58
    clib::hkStringPtr characterPath;          // 60
    clib::hkStringPtr fullPathToSource;       // 68
    clib::hkStringPtr rootPath;               // 70
};

static_assert(sizeof(hkbProjectStringData) == 0x78, "hkbProjectStringData layout");
static_assert(offsetof(hkbProjectStringData, memSizeAndFlags) == 0x08, "hkbProjectStringData layout");
static_assert(offsetof(hkbProjectStringData, referenceCount) == 0x0A, "hkbProjectStringData layout");
static_assert(offsetof(hkbProjectStringData, animationFilenames) == 0x10, "hkbProjectStringData layout");
static_assert(offsetof(hkbProjectStringData, behaviorFilenames) == 0x20, "hkbProjectStringData layout");
static_assert(offsetof(hkbProjectStringData, characterFilenames) == 0x30, "hkbProjectStringData layout");
static_assert(offsetof(hkbProjectStringData, eventNames) == 0x40, "hkbProjectStringData layout");
static_assert(offsetof(hkbProjectStringData, animationPath) == 0x50, "hkbProjectStringData layout");
static_assert(offsetof(hkbProjectStringData, behaviorPath) == 0x58, "hkbProjectStringData layout");
static_assert(offsetof(hkbProjectStringData, characterPath) == 0x60, "hkbProjectStringData layout");
static_assert(offsetof(hkbProjectStringData, fullPathToSource) == 0x68, "hkbProjectStringData layout");
static_assert(offsetof(hkbProjectStringData, rootPath) == 0x70, "hkbProjectStringData layout");
