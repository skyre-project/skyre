// hkbBehaviorGraphStringData -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325be70), bases from its RTTI.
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

struct hkbBehaviorGraphStringData;

struct hkbBehaviorGraphStringData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBehaviorGraphStringData* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBehaviorGraphStringData* self);
    /* 002 */ void (*calcContentStatistics)(hkbBehaviorGraphStringData* self, void* collector, void* class_);
};
static_assert(sizeof(hkbBehaviorGraphStringData_vtbl) == 0x18, "hkbBehaviorGraphStringData vtable");

struct hkbBehaviorGraphStringData : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBehaviorGraphStringData();       // slot 000

    // flat union member was: const hkbBehaviorGraphStringData_vtbl* vtbl;  // classhdr: vtable access

    clib::hkArrayOf<clib::hkStringPtr> eventNames; // 10
    clib::hkArrayOf<clib::hkStringPtr> attributeNames; // 20
    clib::hkArrayOf<clib::hkStringPtr> variableNames; // 30
    clib::hkArrayOf<clib::hkStringPtr> characterPropertyNames; // 40
};

static_assert(sizeof(hkbBehaviorGraphStringData) == 0x50, "hkbBehaviorGraphStringData layout");
static_assert(offsetof(hkbBehaviorGraphStringData, memSizeAndFlags) == 0x08, "hkbBehaviorGraphStringData layout");
static_assert(offsetof(hkbBehaviorGraphStringData, referenceCount) == 0x0A, "hkbBehaviorGraphStringData layout");
static_assert(offsetof(hkbBehaviorGraphStringData, eventNames) == 0x10, "hkbBehaviorGraphStringData layout");
static_assert(offsetof(hkbBehaviorGraphStringData, attributeNames) == 0x20, "hkbBehaviorGraphStringData layout");
static_assert(offsetof(hkbBehaviorGraphStringData, variableNames) == 0x30, "hkbBehaviorGraphStringData layout");
static_assert(offsetof(hkbBehaviorGraphStringData, characterPropertyNames) == 0x40, "hkbBehaviorGraphStringData layout");
