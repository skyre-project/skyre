// ?A0x025735f6::PlayerBowShotArguments -- layout inferred: bases from the exe's RTTI, fields from how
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

struct TESPlayerBowShotEvent;
struct BSScript__IVirtualMachine;
struct _A0x025735f6__PlayerBowShotArguments;

struct _A0x025735f6__PlayerBowShotArguments_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x025735f6__PlayerBowShotArguments* self, unsigned int flags);
    /* 001 */ bool (*operator_)(_A0x025735f6__PlayerBowShotArguments* self);
};
static_assert(sizeof(_A0x025735f6__PlayerBowShotArguments_vtbl) == 0x10, "_A0x025735f6__PlayerBowShotArguments vtable");

struct _A0x025735f6__PlayerBowShotArguments : public BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x025735f6__PlayerBowShotArguments(); // slot 000
    virtual bool operator_() override;                  // slot 001  retail: sub_1409eec60

    // flat union member was: const _A0x025735f6__PlayerBowShotArguments_vtbl* vtbl; // classhdr: vtable access

    TESPlayerBowShotEvent* shotData;          // 08  // src: GUESS (confidence: high) (holds two form ids, a float and a flag pushed as the event arguments)
    BSScript__IVirtualMachine* virtualMachine;// 10  // src: GUESS (confidence: medium) (passed with each form to the helpers that make the script variables)
};

static_assert(sizeof(_A0x025735f6__PlayerBowShotArguments) == 0x18, "_A0x025735f6__PlayerBowShotArguments layout");
static_assert(offsetof(_A0x025735f6__PlayerBowShotArguments, shotData) == 0x08, "_A0x025735f6__PlayerBowShotArguments layout");
static_assert(offsetof(_A0x025735f6__PlayerBowShotArguments, virtualMachine) == 0x10, "_A0x025735f6__PlayerBowShotArguments layout");
