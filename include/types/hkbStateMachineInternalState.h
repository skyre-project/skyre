// hkbStateMachineInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 143260400), bases from its RTTI.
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

struct hkbStateMachineActiveTransitionInfo;
struct hkbStateMachineDelayedTransitionInfo;
struct hkbStateMachineInternalState;

struct hkbStateMachineInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbStateMachineInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbStateMachineInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbStateMachineInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbStateMachineInternalState_vtbl) == 0x18, "hkbStateMachineInternalState vtable");

struct hkbStateMachineInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbStateMachineInternalState();     // slot 000

    // flat union member was: const hkbStateMachineInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkbStateMachineActiveTransitionInfo> activeTransitions; // 10
    clib::hkArrayOf<uint8_t> transitionFlags; // 20
    clib::hkArrayOf<uint8_t> wildcardTransitionFlags; // 30
    clib::hkArrayOf<hkbStateMachineDelayedTransitionInfo> delayedTransitions; // 40
    float timeInState;                        // 50
    float lastLocalTime;                      // 54
    int32_t currentStateId;                   // 58
    int32_t previousStateId;                  // 5C
    int32_t nextStartStateIndexOverride;      // 60
    bool stateOrTransitionChanged;            // 64
    bool echoNextUpdate;                      // 65
    unsigned char _pad_66[0x2];
};

static_assert(sizeof(hkbStateMachineInternalState) == 0x68, "hkbStateMachineInternalState layout");
static_assert(offsetof(hkbStateMachineInternalState, memSizeAndFlags) == 0x08, "hkbStateMachineInternalState layout");
static_assert(offsetof(hkbStateMachineInternalState, referenceCount) == 0x0A, "hkbStateMachineInternalState layout");
static_assert(offsetof(hkbStateMachineInternalState, activeTransitions) == 0x10, "hkbStateMachineInternalState layout");
static_assert(offsetof(hkbStateMachineInternalState, transitionFlags) == 0x20, "hkbStateMachineInternalState layout");
static_assert(offsetof(hkbStateMachineInternalState, wildcardTransitionFlags) == 0x30, "hkbStateMachineInternalState layout");
static_assert(offsetof(hkbStateMachineInternalState, delayedTransitions) == 0x40, "hkbStateMachineInternalState layout");
static_assert(offsetof(hkbStateMachineInternalState, timeInState) == 0x50, "hkbStateMachineInternalState layout");
static_assert(offsetof(hkbStateMachineInternalState, lastLocalTime) == 0x54, "hkbStateMachineInternalState layout");
static_assert(offsetof(hkbStateMachineInternalState, currentStateId) == 0x58, "hkbStateMachineInternalState layout");
static_assert(offsetof(hkbStateMachineInternalState, previousStateId) == 0x5C, "hkbStateMachineInternalState layout");
static_assert(offsetof(hkbStateMachineInternalState, nextStartStateIndexOverride) == 0x60, "hkbStateMachineInternalState layout");
static_assert(offsetof(hkbStateMachineInternalState, stateOrTransitionChanged) == 0x64, "hkbStateMachineInternalState layout");
static_assert(offsetof(hkbStateMachineInternalState, echoNextUpdate) == 0x65, "hkbStateMachineInternalState layout");
