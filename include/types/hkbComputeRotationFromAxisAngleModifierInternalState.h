// hkbComputeRotationFromAxisAngleModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325da10), bases from its RTTI.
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

struct hkbComputeRotationFromAxisAngleModifierInternalState;

struct hkbComputeRotationFromAxisAngleModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbComputeRotationFromAxisAngleModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbComputeRotationFromAxisAngleModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbComputeRotationFromAxisAngleModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbComputeRotationFromAxisAngleModifierInternalState_vtbl) == 0x18, "hkbComputeRotationFromAxisAngleModifierInternalState vtable");

struct hkbComputeRotationFromAxisAngleModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbComputeRotationFromAxisAngleModifierInternalState(); // slot 000

    // flat union member was: const hkbComputeRotationFromAxisAngleModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkQuaternionf rotationOut;          // 10
};

static_assert(sizeof(hkbComputeRotationFromAxisAngleModifierInternalState) == 0x20, "hkbComputeRotationFromAxisAngleModifierInternalState layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifierInternalState, memSizeAndFlags) == 0x08, "hkbComputeRotationFromAxisAngleModifierInternalState layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifierInternalState, referenceCount) == 0x0A, "hkbComputeRotationFromAxisAngleModifierInternalState layout");
static_assert(offsetof(hkbComputeRotationFromAxisAngleModifierInternalState, rotationOut) == 0x10, "hkbComputeRotationFromAxisAngleModifierInternalState layout");
