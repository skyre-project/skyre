// ?A0x025735f6::OnCombatStateChangedArguments -- layout inferred: bases from the exe's RTTI, fields from how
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

struct Actor;
struct BSScript__IVirtualMachine;
struct _A0x025735f6__OnCombatStateChangedArguments;

struct _A0x025735f6__OnCombatStateChangedArguments_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x025735f6__OnCombatStateChangedArguments* self, unsigned int flags);
    /* 001 */ bool (*operator_)(_A0x025735f6__OnCombatStateChangedArguments* self);
};
static_assert(sizeof(_A0x025735f6__OnCombatStateChangedArguments_vtbl) == 0x10, "_A0x025735f6__OnCombatStateChangedArguments vtable");

struct _A0x025735f6__OnCombatStateChangedArguments : public BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x025735f6__OnCombatStateChangedArguments(); // slot 000
    virtual bool operator_() override;                  // slot 001  retail: sub_1409eea80

    // flat union member was: const _A0x025735f6__OnCombatStateChangedArguments_vtbl* vtbl; // classhdr: vtable access

    Actor* target;                            // 08  // src: GUESS (confidence: high) (packed as the first argument: the actor)
    uint32_t combatState;                     // 10  // src: GUESS (confidence: high) (packed as the second argument: the number)
    unsigned char _pad_14[0x4];
    BSScript__IVirtualMachine* virtualMachine;// 18  // src: GUESS (confidence: high) (passed on as the virtual machine when the variables of objects are made)
};

static_assert(sizeof(_A0x025735f6__OnCombatStateChangedArguments) == 0x20, "_A0x025735f6__OnCombatStateChangedArguments layout");
static_assert(offsetof(_A0x025735f6__OnCombatStateChangedArguments, target) == 0x08, "_A0x025735f6__OnCombatStateChangedArguments layout");
static_assert(offsetof(_A0x025735f6__OnCombatStateChangedArguments, combatState) == 0x10, "_A0x025735f6__OnCombatStateChangedArguments layout");
static_assert(offsetof(_A0x025735f6__OnCombatStateChangedArguments, virtualMachine) == 0x18, "_A0x025735f6__OnCombatStateChangedArguments layout");
