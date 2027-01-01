// ?A0x025735f6::ActiveMagicEffectEventArguments -- layout inferred: bases from the exe's RTTI, fields from how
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

struct TESActiveEffectApplyRemoveEvent;
struct BSScript__IVirtualMachine;
struct _A0x025735f6__ActiveMagicEffectEventArguments;

struct _A0x025735f6__ActiveMagicEffectEventArguments_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x025735f6__ActiveMagicEffectEventArguments* self, unsigned int flags);
    /* 001 */ bool (*operator_)(_A0x025735f6__ActiveMagicEffectEventArguments* self);
};
static_assert(sizeof(_A0x025735f6__ActiveMagicEffectEventArguments_vtbl) == 0x10, "_A0x025735f6__ActiveMagicEffectEventArguments vtable");

struct _A0x025735f6__ActiveMagicEffectEventArguments : public BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x025735f6__ActiveMagicEffectEventArguments(); // slot 000
    virtual bool operator_() override;                  // slot 001  retail: sub_1409edc10

    // flat union member was: const _A0x025735f6__ActiveMagicEffectEventArguments_vtbl* vtbl; // classhdr: vtable access

    TESActiveEffectApplyRemoveEvent* effectEvent;// 08  // src: GUESS (confidence: medium) (apply or remove event holding the two references pushed as arguments)
    BSScript__IVirtualMachine* virtualMachine;// 10  // src: GUESS (confidence: high) (constructed from the virtual machine and used to make the variables)
};

static_assert(sizeof(_A0x025735f6__ActiveMagicEffectEventArguments) == 0x18, "_A0x025735f6__ActiveMagicEffectEventArguments layout");
static_assert(offsetof(_A0x025735f6__ActiveMagicEffectEventArguments, effectEvent) == 0x08, "_A0x025735f6__ActiveMagicEffectEventArguments layout");
static_assert(offsetof(_A0x025735f6__ActiveMagicEffectEventArguments, virtualMachine) == 0x10, "_A0x025735f6__ActiveMagicEffectEventArguments layout");
