// ?A0x025735f6::ContainerEventArguments -- layout inferred: bases from the exe's RTTI, fields from how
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
struct _A0x025735f6__ContainerEventArguments;

struct _A0x025735f6__ContainerEventArguments_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x025735f6__ContainerEventArguments* self, unsigned int flags);
    /* 001 */ bool (*operator_)(_A0x025735f6__ContainerEventArguments* self);
};
static_assert(sizeof(_A0x025735f6__ContainerEventArguments_vtbl) == 0x10, "_A0x025735f6__ContainerEventArguments vtable");

struct _A0x025735f6__ContainerEventArguments : public BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x025735f6__ContainerEventArguments(); // slot 000
    virtual bool operator_() override;                  // slot 001  retail: sub_1409ee260

    // flat union member was: const _A0x025735f6__ContainerEventArguments_vtbl* vtbl; // classhdr: vtable access

    TESForm* baseItem;                        // 08  // src: GUESS (confidence: high) (packed as the first argument: the item)
    uint32_t itemCount;                       // 10  // src: GUESS (confidence: high) (packed as the second argument: the number)
    unsigned char _pad_14[0x4];
    TESObjectREFR* itemReference;             // 18  // src: GUESS (confidence: high) (packed as the third argument: a reference)
    TESObjectREFR* otherContainer;            // 20  // src: GUESS (confidence: high) (packed as the fourth argument: a reference)
    BSScript__IVirtualMachine* virtualMachine;// 28  // src: GUESS (confidence: high) (passed on as the virtual machine when the variables of objects are made)
};

static_assert(sizeof(_A0x025735f6__ContainerEventArguments) == 0x30, "_A0x025735f6__ContainerEventArguments layout");
static_assert(offsetof(_A0x025735f6__ContainerEventArguments, baseItem) == 0x08, "_A0x025735f6__ContainerEventArguments layout");
static_assert(offsetof(_A0x025735f6__ContainerEventArguments, itemCount) == 0x10, "_A0x025735f6__ContainerEventArguments layout");
static_assert(offsetof(_A0x025735f6__ContainerEventArguments, itemReference) == 0x18, "_A0x025735f6__ContainerEventArguments layout");
static_assert(offsetof(_A0x025735f6__ContainerEventArguments, otherContainer) == 0x20, "_A0x025735f6__ContainerEventArguments layout");
static_assert(offsetof(_A0x025735f6__ContainerEventArguments, virtualMachine) == 0x28, "_A0x025735f6__ContainerEventArguments layout");
