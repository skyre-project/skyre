// SkyrimVM::SleepStartEventFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/script/SkyrimVM/SkyrimVM__SleepStartEventFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: BSScript__IFunctionArguments at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__IFunctionArguments=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__IFunctionArguments.h"

struct SkyrimVM__SleepStartEventFunctor;

struct SkyrimVM__SleepStartEventFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(SkyrimVM__SleepStartEventFunctor* self, unsigned int flags);
    /* 001 */ bool (*operator_)(SkyrimVM__SleepStartEventFunctor* self);
};
static_assert(sizeof(SkyrimVM__SleepStartEventFunctor_vtbl) == 0x10, "SkyrimVM__SleepStartEventFunctor vtable");

struct SkyrimVM__SleepStartEventFunctor : public BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SkyrimVM__SleepStartEventFunctor(); // slot 000
    virtual bool operator_() override;                  // slot 001  retail: sub_1409e7970

    // flat union member was: const SkyrimVM__SleepStartEventFunctor_vtbl* vtbl; // classhdr: vtable access

    float startTime;                          // 08  // src: GUESS (confidence: medium) (first float argument; the sender's copy of this functor calls it startTime)
    float desiredStopTime;                    // 0C  // src: GUESS (confidence: medium) (second float argument; the sender's copy calls it desiredStopTime)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char BuildArguments(char* variantArr /* src: GUESS (medium) */); // sub_1409e7970
    SKD_METHOD SkyrimVM__SleepStartEventFunctor* Destruct_1409f0dd0(unsigned int flags /* src: GUESS (high) */); // sub_1409f0dd0
};

static_assert(sizeof(SkyrimVM__SleepStartEventFunctor) == 0x10, "SkyrimVM__SleepStartEventFunctor layout");
static_assert(offsetof(SkyrimVM__SleepStartEventFunctor, startTime) == 0x08, "SkyrimVM__SleepStartEventFunctor layout");
static_assert(offsetof(SkyrimVM__SleepStartEventFunctor, desiredStopTime) == 0x0C, "SkyrimVM__SleepStartEventFunctor layout");
