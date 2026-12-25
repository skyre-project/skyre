// hkbBlenderGeneratorInternalState -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325cd90), bases from its RTTI.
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

struct hkbBlenderGeneratorChildInternalState;
struct hkbBlenderGeneratorInternalState;

struct hkbBlenderGeneratorInternalState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkbBlenderGeneratorInternalState* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkbBlenderGeneratorInternalState* self);
    /* 002 */ void (*calcContentStatistics)(hkbBlenderGeneratorInternalState* self, void* collector, void* class_);
};
static_assert(sizeof(hkbBlenderGeneratorInternalState_vtbl) == 0x18, "hkbBlenderGeneratorInternalState vtable");

struct hkbBlenderGeneratorInternalState : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkbBlenderGeneratorInternalState(); // slot 000

    // flat union member was: const hkbBlenderGeneratorInternalState_vtbl* vtbl; // classhdr: vtable access

    clib::hkArrayOf<hkbBlenderGeneratorChildInternalState> childrenInternalStates; // 10
    clib::hkArrayOf<int16_t> sortedChildren;  // 20
    float endIntervalWeight;                  // 30
    int32_t numActiveChildren;                // 34
    int16_t beginIntervalIndex;               // 38
    int16_t endIntervalIndex;                 // 3A
    bool initSync;                            // 3C
    bool doSubtractiveBlend;                  // 3D
    unsigned char _pad_3E[0x2];
};

static_assert(sizeof(hkbBlenderGeneratorInternalState) == 0x40, "hkbBlenderGeneratorInternalState layout");
static_assert(offsetof(hkbBlenderGeneratorInternalState, memSizeAndFlags) == 0x08, "hkbBlenderGeneratorInternalState layout");
static_assert(offsetof(hkbBlenderGeneratorInternalState, referenceCount) == 0x0A, "hkbBlenderGeneratorInternalState layout");
static_assert(offsetof(hkbBlenderGeneratorInternalState, childrenInternalStates) == 0x10, "hkbBlenderGeneratorInternalState layout");
static_assert(offsetof(hkbBlenderGeneratorInternalState, sortedChildren) == 0x20, "hkbBlenderGeneratorInternalState layout");
static_assert(offsetof(hkbBlenderGeneratorInternalState, endIntervalWeight) == 0x30, "hkbBlenderGeneratorInternalState layout");
static_assert(offsetof(hkbBlenderGeneratorInternalState, numActiveChildren) == 0x34, "hkbBlenderGeneratorInternalState layout");
static_assert(offsetof(hkbBlenderGeneratorInternalState, beginIntervalIndex) == 0x38, "hkbBlenderGeneratorInternalState layout");
static_assert(offsetof(hkbBlenderGeneratorInternalState, endIntervalIndex) == 0x3A, "hkbBlenderGeneratorInternalState layout");
static_assert(offsetof(hkbBlenderGeneratorInternalState, initSync) == 0x3C, "hkbBlenderGeneratorInternalState layout");
static_assert(offsetof(hkbBlenderGeneratorInternalState, doSubtractiveBlend) == 0x3D, "hkbBlenderGeneratorInternalState layout");
