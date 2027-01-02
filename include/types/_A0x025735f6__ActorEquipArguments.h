// ?A0x025735f6::ActorEquipArguments -- layout inferred: bases from the exe's RTTI, fields from how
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

struct TESForm;
struct TESObjectREFR;
struct BSScript__IVirtualMachine;
struct _A0x025735f6__ActorEquipArguments;

struct _A0x025735f6__ActorEquipArguments_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x025735f6__ActorEquipArguments* self, unsigned int flags);
    /* 001 */ bool (*operator_)(_A0x025735f6__ActorEquipArguments* self);
};
static_assert(sizeof(_A0x025735f6__ActorEquipArguments_vtbl) == 0x10, "_A0x025735f6__ActorEquipArguments vtable");

struct _A0x025735f6__ActorEquipArguments : public BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x025735f6__ActorEquipArguments(); // slot 000
    virtual bool operator_() override;                  // slot 001  retail: sub_1409edd50

    // flat union member was: const _A0x025735f6__ActorEquipArguments_vtbl* vtbl; // classhdr: vtable access

    TESForm* baseObject;                      // 08  // src: GUESS (confidence: high) (the sender passes the form of the equipped base object)
    TESObjectREFR* objectRef;                 // 10  // src: GUESS (confidence: high) (the sender passes the equipped object's reference)
    BSScript__IVirtualMachine* virtualMachine;// 18  // src: GUESS (confidence: high) (passed on as the virtual machine when the variables of objects are made)
};

static_assert(sizeof(_A0x025735f6__ActorEquipArguments) == 0x20, "_A0x025735f6__ActorEquipArguments layout");
static_assert(offsetof(_A0x025735f6__ActorEquipArguments, baseObject) == 0x08, "_A0x025735f6__ActorEquipArguments layout");
static_assert(offsetof(_A0x025735f6__ActorEquipArguments, objectRef) == 0x10, "_A0x025735f6__ActorEquipArguments layout");
static_assert(offsetof(_A0x025735f6__ActorEquipArguments, virtualMachine) == 0x18, "_A0x025735f6__ActorEquipArguments layout");
