// ?A0x025735f6::LOSEventArguments -- layout inferred: bases from the exe's RTTI, fields from how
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
struct TESObjectREFR;
struct BSScript__IVirtualMachine;
struct _A0x025735f6__LOSEventArguments;

struct _A0x025735f6__LOSEventArguments_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x025735f6__LOSEventArguments* self, unsigned int flags);
    /* 001 */ bool (*operator_)(_A0x025735f6__LOSEventArguments* self);
};
static_assert(sizeof(_A0x025735f6__LOSEventArguments_vtbl) == 0x10, "_A0x025735f6__LOSEventArguments vtable");

struct _A0x025735f6__LOSEventArguments : public BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x025735f6__LOSEventArguments();  // slot 000
    virtual bool operator_() override;                  // slot 001  retail: sub_1409ee780

    // flat union member was: const _A0x025735f6__LOSEventArguments_vtbl* vtbl; // classhdr: vtable access

    Actor* viewer;                            // 08  // src: GUESS (confidence: high) (the actor of the event, packed as the first argument)
    TESObjectREFR* target;                    // 10  // src: GUESS (confidence: high) (the reference of the event, packed as the second argument)
    BSScript__IVirtualMachine* virtualMachine;// 18  // src: GUESS (confidence: high) (passed on as the virtual machine when the variables of objects are made)
};

static_assert(sizeof(_A0x025735f6__LOSEventArguments) == 0x20, "_A0x025735f6__LOSEventArguments layout");
static_assert(offsetof(_A0x025735f6__LOSEventArguments, viewer) == 0x08, "_A0x025735f6__LOSEventArguments layout");
static_assert(offsetof(_A0x025735f6__LOSEventArguments, target) == 0x10, "_A0x025735f6__LOSEventArguments layout");
static_assert(offsetof(_A0x025735f6__LOSEventArguments, virtualMachine) == 0x18, "_A0x025735f6__LOSEventArguments layout");
