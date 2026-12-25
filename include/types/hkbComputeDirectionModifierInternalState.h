// hkbComputeDirectionModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d910), bases from its RTTI.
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

struct hkbComputeDirectionModifierInternalState;

struct hkbComputeDirectionModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbComputeDirectionModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbComputeDirectionModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbComputeDirectionModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbComputeDirectionModifierInternalState_vtbl) == 0x18, "hkbComputeDirectionModifierInternalState vtable");

struct hkbComputeDirectionModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbComputeDirectionModifierInternalState(); // slot 000

    // flat union member was: const hkbComputeDirectionModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkVector4f pointOut;                // 10
    float groundAngleOut;                     // 20
    float upAngleOut;                         // 24
    bool computedOutput;                      // 28
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(hkbComputeDirectionModifierInternalState) == 0x30, "hkbComputeDirectionModifierInternalState layout");
static_assert(offsetof(hkbComputeDirectionModifierInternalState, memSizeAndFlags) == 0x08, "hkbComputeDirectionModifierInternalState layout");
static_assert(offsetof(hkbComputeDirectionModifierInternalState, referenceCount) == 0x0A, "hkbComputeDirectionModifierInternalState layout");
static_assert(offsetof(hkbComputeDirectionModifierInternalState, pointOut) == 0x10, "hkbComputeDirectionModifierInternalState layout");
static_assert(offsetof(hkbComputeDirectionModifierInternalState, groundAngleOut) == 0x20, "hkbComputeDirectionModifierInternalState layout");
static_assert(offsetof(hkbComputeDirectionModifierInternalState, upAngleOut) == 0x24, "hkbComputeDirectionModifierInternalState layout");
static_assert(offsetof(hkbComputeDirectionModifierInternalState, computedOutput) == 0x28, "hkbComputeDirectionModifierInternalState layout");
