// ?A0x025735f6::SingleRefAliasFunctionArguments -- layout inferred: bases from the exe's RTTI, fields from how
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

struct BSScript__IVirtualMachine;
struct _A0x025735f6__SingleRefAliasFunctionArguments;

struct _A0x025735f6__SingleRefAliasFunctionArguments_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x025735f6__SingleRefAliasFunctionArguments* self, unsigned int flags);
    /* 001 */ bool (*operator_)(_A0x025735f6__SingleRefAliasFunctionArguments* self);
};
static_assert(sizeof(_A0x025735f6__SingleRefAliasFunctionArguments_vtbl) == 0x10, "_A0x025735f6__SingleRefAliasFunctionArguments vtable");

struct _A0x025735f6__SingleRefAliasFunctionArguments : public BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x025735f6__SingleRefAliasFunctionArguments(); // slot 000
    virtual bool operator_() override;                  // slot 001  retail: sub_1409ef1f0

    // flat union member was: const _A0x025735f6__SingleRefAliasFunctionArguments_vtbl* vtbl; // classhdr: vtable access

    uint32_t questFormID;                     // 08  std::uint32_t  // src: GUESS (confidence: high) (looked up as a form that must be a quest)
    uint32_t aliasID;                         // 0C  std::uint32_t  // src: GUESS (confidence: high) (passed to TESQuest_GetAlias)
    BSScript__IVirtualMachine* virtualMachine;// 10  // src: GUESS (confidence: high) (passed on as the virtual machine when the variable of the alias is made)
};

static_assert(sizeof(_A0x025735f6__SingleRefAliasFunctionArguments) == 0x18, "_A0x025735f6__SingleRefAliasFunctionArguments layout");
static_assert(offsetof(_A0x025735f6__SingleRefAliasFunctionArguments, questFormID) == 0x08, "_A0x025735f6__SingleRefAliasFunctionArguments layout");
static_assert(offsetof(_A0x025735f6__SingleRefAliasFunctionArguments, aliasID) == 0x0C, "_A0x025735f6__SingleRefAliasFunctionArguments layout");
static_assert(offsetof(_A0x025735f6__SingleRefAliasFunctionArguments, virtualMachine) == 0x10, "_A0x025735f6__SingleRefAliasFunctionArguments layout");
