// hkbStateMachine::EventPropertyArray -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 1432601e0), bases from its RTTI.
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

struct hkbEventProperty;
struct hkbStateMachine__EventPropertyArray;

struct hkbStateMachine__EventPropertyArray_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbStateMachine__EventPropertyArray* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbStateMachine__EventPropertyArray* self);
    /* 002 */ void (*calcContentStatistics)(hkbStateMachine__EventPropertyArray* self, void* collector, void* class_);
};
static_assert(sizeof(hkbStateMachine__EventPropertyArray_vtbl) == 0x18, "hkbStateMachine__EventPropertyArray vtable");

struct hkbStateMachine__EventPropertyArray : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbStateMachine__EventPropertyArray(); // slot 000

    // flat union member was: const hkbStateMachine__EventPropertyArray_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkbEventProperty> events; // 10
};

static_assert(sizeof(hkbStateMachine__EventPropertyArray) == 0x20, "hkbStateMachine__EventPropertyArray layout");
static_assert(offsetof(hkbStateMachine__EventPropertyArray, memSizeAndFlags) == 0x08, "hkbStateMachine__EventPropertyArray layout");
static_assert(offsetof(hkbStateMachine__EventPropertyArray, referenceCount) == 0x0A, "hkbStateMachine__EventPropertyArray layout");
static_assert(offsetof(hkbStateMachine__EventPropertyArray, events) == 0x10, "hkbStateMachine__EventPropertyArray layout");
