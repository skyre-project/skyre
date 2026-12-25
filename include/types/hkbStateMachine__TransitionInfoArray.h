// hkbStateMachine::TransitionInfoArray -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260160), bases from its RTTI.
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

struct hkbStateMachineTransitionInfo;
struct hkbStateMachine__TransitionInfoArray;

struct hkbStateMachine__TransitionInfoArray_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbStateMachine__TransitionInfoArray* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbStateMachine__TransitionInfoArray* self);
    /* 002 */ void (*calcContentStatistics)(hkbStateMachine__TransitionInfoArray* self, void* collector, void* class_);
};
static_assert(sizeof(hkbStateMachine__TransitionInfoArray_vtbl) == 0x18, "hkbStateMachine__TransitionInfoArray vtable");

struct hkbStateMachine__TransitionInfoArray : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbStateMachine__TransitionInfoArray(); // slot 000

    // flat union member was: const hkbStateMachine__TransitionInfoArray_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkbStateMachineTransitionInfo> transitions; // 10
};

static_assert(sizeof(hkbStateMachine__TransitionInfoArray) == 0x20, "hkbStateMachine__TransitionInfoArray layout");
static_assert(offsetof(hkbStateMachine__TransitionInfoArray, memSizeAndFlags) == 0x08, "hkbStateMachine__TransitionInfoArray layout");
static_assert(offsetof(hkbStateMachine__TransitionInfoArray, referenceCount) == 0x0A, "hkbStateMachine__TransitionInfoArray layout");
static_assert(offsetof(hkbStateMachine__TransitionInfoArray, transitions) == 0x10, "hkbStateMachine__TransitionInfoArray layout");
