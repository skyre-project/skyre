// hkbGeneratorTransitionEffectInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260600), bases from its RTTI.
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

struct hkbGeneratorTransitionEffectInternalState;

struct hkbGeneratorTransitionEffectInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbGeneratorTransitionEffectInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbGeneratorTransitionEffectInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbGeneratorTransitionEffectInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbGeneratorTransitionEffectInternalState_vtbl) == 0x18, "hkbGeneratorTransitionEffectInternalState vtable");

struct hkbGeneratorTransitionEffectInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbGeneratorTransitionEffectInternalState(); // slot 000

    // flat union member was: const hkbGeneratorTransitionEffectInternalState_vtbl* vtbl; // classhdr: vtable access

    float timeInTransition;                   // 10
    float duration;                           // 14
    float effectiveBlendInDuration;           // 18
    float effectiveBlendOutDuration;          // 1C
    int8_t toGeneratorState;                  // 20
    bool echoTransitionGenerator;             // 21
    bool echoToGenerator;                     // 22
    bool justActivated;                       // 23
    bool updateActiveNodes;                   // 24
    int8_t stage;                             // 25
    unsigned char _pad_26[0x2];
};

static_assert(sizeof(hkbGeneratorTransitionEffectInternalState) == 0x28, "hkbGeneratorTransitionEffectInternalState layout");
static_assert(offsetof(hkbGeneratorTransitionEffectInternalState, memSizeAndFlags) == 0x08, "hkbGeneratorTransitionEffectInternalState layout");
static_assert(offsetof(hkbGeneratorTransitionEffectInternalState, referenceCount) == 0x0A, "hkbGeneratorTransitionEffectInternalState layout");
static_assert(offsetof(hkbGeneratorTransitionEffectInternalState, timeInTransition) == 0x10, "hkbGeneratorTransitionEffectInternalState layout");
static_assert(offsetof(hkbGeneratorTransitionEffectInternalState, duration) == 0x14, "hkbGeneratorTransitionEffectInternalState layout");
static_assert(offsetof(hkbGeneratorTransitionEffectInternalState, effectiveBlendInDuration) == 0x18, "hkbGeneratorTransitionEffectInternalState layout");
static_assert(offsetof(hkbGeneratorTransitionEffectInternalState, effectiveBlendOutDuration) == 0x1C, "hkbGeneratorTransitionEffectInternalState layout");
static_assert(offsetof(hkbGeneratorTransitionEffectInternalState, toGeneratorState) == 0x20, "hkbGeneratorTransitionEffectInternalState layout");
static_assert(offsetof(hkbGeneratorTransitionEffectInternalState, echoTransitionGenerator) == 0x21, "hkbGeneratorTransitionEffectInternalState layout");
static_assert(offsetof(hkbGeneratorTransitionEffectInternalState, echoToGenerator) == 0x22, "hkbGeneratorTransitionEffectInternalState layout");
static_assert(offsetof(hkbGeneratorTransitionEffectInternalState, justActivated) == 0x23, "hkbGeneratorTransitionEffectInternalState layout");
static_assert(offsetof(hkbGeneratorTransitionEffectInternalState, updateActiveNodes) == 0x24, "hkbGeneratorTransitionEffectInternalState layout");
static_assert(offsetof(hkbGeneratorTransitionEffectInternalState, stage) == 0x25, "hkbGeneratorTransitionEffectInternalState layout");
