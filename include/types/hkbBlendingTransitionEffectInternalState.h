// hkbBlendingTransitionEffectInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260500), bases from its RTTI.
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

struct hkbBlendingTransitionEffectInternalState;

struct hkbBlendingTransitionEffectInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBlendingTransitionEffectInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBlendingTransitionEffectInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbBlendingTransitionEffectInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbBlendingTransitionEffectInternalState_vtbl) == 0x18, "hkbBlendingTransitionEffectInternalState vtable");

struct hkbBlendingTransitionEffectInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBlendingTransitionEffectInternalState(); // slot 000

    // flat union member was: const hkbBlendingTransitionEffectInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<clib::hkQsTransformf> characterPoseAtBeginningOfTransition; // 10
    float timeRemaining;                      // 20
    float timeInTransition;                   // 24
    bool applySelfTransition;                 // 28
    bool initializeCharacterPose;             // 29
    unsigned char _pad_2A[0x6];
};

static_assert(sizeof(hkbBlendingTransitionEffectInternalState) == 0x30, "hkbBlendingTransitionEffectInternalState layout");
static_assert(offsetof(hkbBlendingTransitionEffectInternalState, memSizeAndFlags) == 0x08, "hkbBlendingTransitionEffectInternalState layout");
static_assert(offsetof(hkbBlendingTransitionEffectInternalState, referenceCount) == 0x0A, "hkbBlendingTransitionEffectInternalState layout");
static_assert(offsetof(hkbBlendingTransitionEffectInternalState, characterPoseAtBeginningOfTransition) == 0x10, "hkbBlendingTransitionEffectInternalState layout");
static_assert(offsetof(hkbBlendingTransitionEffectInternalState, timeRemaining) == 0x20, "hkbBlendingTransitionEffectInternalState layout");
static_assert(offsetof(hkbBlendingTransitionEffectInternalState, timeInTransition) == 0x24, "hkbBlendingTransitionEffectInternalState layout");
static_assert(offsetof(hkbBlendingTransitionEffectInternalState, applySelfTransition) == 0x28, "hkbBlendingTransitionEffectInternalState layout");
static_assert(offsetof(hkbBlendingTransitionEffectInternalState, initializeCharacterPose) == 0x29, "hkbBlendingTransitionEffectInternalState layout");
