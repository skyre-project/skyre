// BSScript::?A0x5199d9ee::MTypeResolveFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct BSScript___A0x5199d9ee__MTypeResolveFunctor {
    void* __vftable;                          // 00
    void* virtualMachine;                     // 08  // src: GUESS (confidence: high) (used as the IVirtualMachine to look up script object types)
};

static_assert(sizeof(BSScript___A0x5199d9ee__MTypeResolveFunctor) == 0x10, "BSScript___A0x5199d9ee__MTypeResolveFunctor layout");
static_assert(offsetof(BSScript___A0x5199d9ee__MTypeResolveFunctor, __vftable) == 0x00, "BSScript___A0x5199d9ee__MTypeResolveFunctor layout");
static_assert(offsetof(BSScript___A0x5199d9ee__MTypeResolveFunctor, virtualMachine) == 0x08, "BSScript___A0x5199d9ee__MTypeResolveFunctor layout");
