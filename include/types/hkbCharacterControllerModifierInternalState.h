// hkbCharacterControllerModifierInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d710), bases from its RTTI.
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

struct hkbCharacterControllerModifierInternalState;

struct hkbCharacterControllerModifierInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbCharacterControllerModifierInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbCharacterControllerModifierInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbCharacterControllerModifierInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbCharacterControllerModifierInternalState_vtbl) == 0x18, "hkbCharacterControllerModifierInternalState vtable");

struct hkbCharacterControllerModifierInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbCharacterControllerModifierInternalState(); // slot 000

    // flat union member was: const hkbCharacterControllerModifierInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkVector4f gravity;                 // 10
    float timestep;                           // 20
    bool isInitialVelocityAdded;              // 24
    bool isTouchingGround;                    // 25
    unsigned char _pad_26[0xA];
};

static_assert(sizeof(hkbCharacterControllerModifierInternalState) == 0x30, "hkbCharacterControllerModifierInternalState layout");
static_assert(offsetof(hkbCharacterControllerModifierInternalState, memSizeAndFlags) == 0x08, "hkbCharacterControllerModifierInternalState layout");
static_assert(offsetof(hkbCharacterControllerModifierInternalState, referenceCount) == 0x0A, "hkbCharacterControllerModifierInternalState layout");
static_assert(offsetof(hkbCharacterControllerModifierInternalState, gravity) == 0x10, "hkbCharacterControllerModifierInternalState layout");
static_assert(offsetof(hkbCharacterControllerModifierInternalState, timestep) == 0x20, "hkbCharacterControllerModifierInternalState layout");
static_assert(offsetof(hkbCharacterControllerModifierInternalState, isInitialVelocityAdded) == 0x24, "hkbCharacterControllerModifierInternalState layout");
static_assert(offsetof(hkbCharacterControllerModifierInternalState, isTouchingGround) == 0x25, "hkbCharacterControllerModifierInternalState layout");
