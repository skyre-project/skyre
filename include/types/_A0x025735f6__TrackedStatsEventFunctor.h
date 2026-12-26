// ?A0x025735f6::TrackedStatsEventFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: BSScript__IFunctionArguments at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSScript__IFunctionArguments=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSScript__IFunctionArguments.h"

struct _A0x025735f6__TrackedStatsEventFunctor;

struct _A0x025735f6__TrackedStatsEventFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x025735f6__TrackedStatsEventFunctor* self, unsigned int flags);
    /* 001 */ bool (*operator_)(_A0x025735f6__TrackedStatsEventFunctor* self);
};
static_assert(sizeof(_A0x025735f6__TrackedStatsEventFunctor_vtbl) == 0x10, "_A0x025735f6__TrackedStatsEventFunctor vtable");

struct _A0x025735f6__TrackedStatsEventFunctor : public BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x025735f6__TrackedStatsEventFunctor(); // slot 000
    virtual bool operator_() override;                  // slot 001  retail: sub_1409e87a0

    // flat union member was: const _A0x025735f6__TrackedStatsEventFunctor_vtbl* vtbl; // classhdr: vtable access

    clib::BSFixedString statName;             // 08  BSFixedString  // src: GUESS (confidence: medium) (string passed as the first argument of the tracked stats event, before the number at 10)
    uint32_t statValue;                       // 10  std::uint32_t  // src: GUESS (confidence: high) (pushed as the integer argument after statName)
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(_A0x025735f6__TrackedStatsEventFunctor) == 0x18, "_A0x025735f6__TrackedStatsEventFunctor layout");
static_assert(offsetof(_A0x025735f6__TrackedStatsEventFunctor, statName) == 0x08, "_A0x025735f6__TrackedStatsEventFunctor layout");
static_assert(offsetof(_A0x025735f6__TrackedStatsEventFunctor, statValue) == 0x10, "_A0x025735f6__TrackedStatsEventFunctor layout");
