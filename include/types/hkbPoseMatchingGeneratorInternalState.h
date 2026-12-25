// hkbPoseMatchingGeneratorInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325d2b0), bases from its RTTI.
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

struct hkbPoseMatchingGeneratorInternalState;

struct hkbPoseMatchingGeneratorInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbPoseMatchingGeneratorInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbPoseMatchingGeneratorInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbPoseMatchingGeneratorInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbPoseMatchingGeneratorInternalState_vtbl) == 0x18, "hkbPoseMatchingGeneratorInternalState vtable");

struct hkbPoseMatchingGeneratorInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbPoseMatchingGeneratorInternalState(); // slot 000

    // flat union member was: const hkbPoseMatchingGeneratorInternalState_vtbl* vtbl; // classhdr: vtable access

    int32_t currentMatch;                     // 10
    int32_t bestMatch;                        // 14
    float timeSinceBetterMatch;               // 18
    float error;                              // 1C
    bool resetCurrentMatchLocalTime;          // 20
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(hkbPoseMatchingGeneratorInternalState) == 0x28, "hkbPoseMatchingGeneratorInternalState layout");
static_assert(offsetof(hkbPoseMatchingGeneratorInternalState, memSizeAndFlags) == 0x08, "hkbPoseMatchingGeneratorInternalState layout");
static_assert(offsetof(hkbPoseMatchingGeneratorInternalState, referenceCount) == 0x0A, "hkbPoseMatchingGeneratorInternalState layout");
static_assert(offsetof(hkbPoseMatchingGeneratorInternalState, currentMatch) == 0x10, "hkbPoseMatchingGeneratorInternalState layout");
static_assert(offsetof(hkbPoseMatchingGeneratorInternalState, bestMatch) == 0x14, "hkbPoseMatchingGeneratorInternalState layout");
static_assert(offsetof(hkbPoseMatchingGeneratorInternalState, timeSinceBetterMatch) == 0x18, "hkbPoseMatchingGeneratorInternalState layout");
static_assert(offsetof(hkbPoseMatchingGeneratorInternalState, error) == 0x1C, "hkbPoseMatchingGeneratorInternalState layout");
static_assert(offsetof(hkbPoseMatchingGeneratorInternalState, resetCurrentMatchLocalTime) == 0x20, "hkbPoseMatchingGeneratorInternalState layout");
