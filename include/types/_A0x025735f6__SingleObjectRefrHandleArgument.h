// ?A0x025735f6::SingleObjectRefrHandleArgument -- layout inferred: bases from the exe's RTTI, fields from how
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
struct BSScript__IVirtualMachine;
struct _A0x025735f6__SingleObjectRefrHandleArgument;

struct _A0x025735f6__SingleObjectRefrHandleArgument_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x025735f6__SingleObjectRefrHandleArgument* self, unsigned int flags);
    /* 001 */ bool (*operator_)(_A0x025735f6__SingleObjectRefrHandleArgument* self);
};
static_assert(sizeof(_A0x025735f6__SingleObjectRefrHandleArgument_vtbl) == 0x10, "_A0x025735f6__SingleObjectRefrHandleArgument vtable");

struct _A0x025735f6__SingleObjectRefrHandleArgument : public BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x025735f6__SingleObjectRefrHandleArgument(); // slot 000
    virtual bool operator_() override;                  // slot 001  retail: sub_1409ef080

    // flat union member was: const _A0x025735f6__SingleObjectRefrHandleArgument_vtbl* vtbl; // classhdr: vtable access

    TESObjectREFR* refr;                      // 08  // src: GUESS (confidence: high) (reference passed to FindBoundObject as the single argument, released by the destructor)
    BSScript__IVirtualMachine* virtualMachine;// 10  // src: GUESS (confidence: high) (constructed from the VM and passed to FindBoundObject)
};

static_assert(sizeof(_A0x025735f6__SingleObjectRefrHandleArgument) == 0x18, "_A0x025735f6__SingleObjectRefrHandleArgument layout");
static_assert(offsetof(_A0x025735f6__SingleObjectRefrHandleArgument, refr) == 0x08, "_A0x025735f6__SingleObjectRefrHandleArgument layout");
static_assert(offsetof(_A0x025735f6__SingleObjectRefrHandleArgument, virtualMachine) == 0x10, "_A0x025735f6__SingleObjectRefrHandleArgument layout");
