// hkbComputeRotationToTargetModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325db10), bases from its RTTI.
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

struct hkbComputeRotationToTargetModifierInternalState;

struct hkbComputeRotationToTargetModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbComputeRotationToTargetModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbComputeRotationToTargetModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbComputeRotationToTargetModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbComputeRotationToTargetModifierInternalState_vtbl) == 0x18, "hkbComputeRotationToTargetModifierInternalState vtable");

struct hkbComputeRotationToTargetModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbComputeRotationToTargetModifierInternalState(); // slot 000

    // flat union member was: const hkbComputeRotationToTargetModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkQuaternionf rotationOut;          // 10
};

static_assert(sizeof(hkbComputeRotationToTargetModifierInternalState) == 0x20, "hkbComputeRotationToTargetModifierInternalState layout");
static_assert(offsetof(hkbComputeRotationToTargetModifierInternalState, memSizeAndFlags) == 0x08, "hkbComputeRotationToTargetModifierInternalState layout");
static_assert(offsetof(hkbComputeRotationToTargetModifierInternalState, referenceCount) == 0x0A, "hkbComputeRotationToTargetModifierInternalState layout");
static_assert(offsetof(hkbComputeRotationToTargetModifierInternalState, rotationOut) == 0x10, "hkbComputeRotationToTargetModifierInternalState layout");
