// hkbBehaviorGraphInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325bdf0), bases from its RTTI.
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

struct hkbNodeInternalStateInfo;
struct hkbVariableValueSet;
struct hkbBehaviorGraphInternalState;

struct hkbBehaviorGraphInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBehaviorGraphInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBehaviorGraphInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbBehaviorGraphInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbBehaviorGraphInternalState_vtbl) == 0x18, "hkbBehaviorGraphInternalState vtable");

struct hkbBehaviorGraphInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBehaviorGraphInternalState();    // slot 000

    // flat union member was: const hkbBehaviorGraphInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkbNodeInternalStateInfo*> nodeInternalStateInfos; // 10
    hkbVariableValueSet* variableValueSet;    // 20
};

static_assert(sizeof(hkbBehaviorGraphInternalState) == 0x28, "hkbBehaviorGraphInternalState layout");
static_assert(offsetof(hkbBehaviorGraphInternalState, memSizeAndFlags) == 0x08, "hkbBehaviorGraphInternalState layout");
static_assert(offsetof(hkbBehaviorGraphInternalState, referenceCount) == 0x0A, "hkbBehaviorGraphInternalState layout");
static_assert(offsetof(hkbBehaviorGraphInternalState, nodeInternalStateInfos) == 0x10, "hkbBehaviorGraphInternalState layout");
static_assert(offsetof(hkbBehaviorGraphInternalState, variableValueSet) == 0x20, "hkbBehaviorGraphInternalState layout");
