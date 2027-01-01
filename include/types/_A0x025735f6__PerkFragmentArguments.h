// ?A0x025735f6::PerkFragmentArguments -- layout inferred: bases from the exe's RTTI, fields from how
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

struct TESObjectREFR;
struct TESForm;
struct BSScript__IVirtualMachine;
struct _A0x025735f6__PerkFragmentArguments;

struct _A0x025735f6__PerkFragmentArguments_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x025735f6__PerkFragmentArguments* self, unsigned int flags);
    /* 001 */ bool (*operator_)(_A0x025735f6__PerkFragmentArguments* self);
};
static_assert(sizeof(_A0x025735f6__PerkFragmentArguments_vtbl) == 0x10, "_A0x025735f6__PerkFragmentArguments vtable");

struct _A0x025735f6__PerkFragmentArguments : public BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x025735f6__PerkFragmentArguments(); // slot 000
    virtual bool operator_() override;                  // slot 001  retail: sub_1409eeb60

    // flat union member was: const _A0x025735f6__PerkFragmentArguments_vtbl* vtbl; // classhdr: vtable access

    TESObjectREFR* targetRef;                 // 08  // src: GUESS (confidence: medium) (first script argument, built by the caller from the target reference)
    TESForm* perkOwner;                       // 10  // src: GUESS (confidence: medium) (second script argument, built from the perk owner and used when it is an actor)
    BSScript__IVirtualMachine* virtualMachine;// 18  // src: GUESS (confidence: high) (constructed from the VM pointer; passed to FindBoundObject and GetPropertyValue)
};

static_assert(sizeof(_A0x025735f6__PerkFragmentArguments) == 0x20, "_A0x025735f6__PerkFragmentArguments layout");
static_assert(offsetof(_A0x025735f6__PerkFragmentArguments, targetRef) == 0x08, "_A0x025735f6__PerkFragmentArguments layout");
static_assert(offsetof(_A0x025735f6__PerkFragmentArguments, perkOwner) == 0x10, "_A0x025735f6__PerkFragmentArguments layout");
static_assert(offsetof(_A0x025735f6__PerkFragmentArguments, virtualMachine) == 0x18, "_A0x025735f6__PerkFragmentArguments layout");
