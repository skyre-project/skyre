// ?A0x025735f6::AnimationEventArguments -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0x025735f6__AnimationEventArguments;

struct _A0x025735f6__AnimationEventArguments_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x025735f6__AnimationEventArguments* self, unsigned int flags);
    /* 001 */ bool (*operator_)(_A0x025735f6__AnimationEventArguments* self);
};
static_assert(sizeof(_A0x025735f6__AnimationEventArguments_vtbl) == 0x10, "_A0x025735f6__AnimationEventArguments vtable");

struct _A0x025735f6__AnimationEventArguments : public BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x025735f6__AnimationEventArguments(); // slot 000
    virtual bool operator_() override;                  // slot 001  retail: sub_1409ee060

    // flat union member was: const _A0x025735f6__AnimationEventArguments_vtbl* vtbl; // classhdr: vtable access

    void* unk08;                              // 08
    clib::BSFixedString unk10;                // 10  BSFixedString
    void* unk18;                              // 18
};

static_assert(sizeof(_A0x025735f6__AnimationEventArguments) == 0x20, "_A0x025735f6__AnimationEventArguments layout");
static_assert(offsetof(_A0x025735f6__AnimationEventArguments, unk08) == 0x08, "_A0x025735f6__AnimationEventArguments layout");
static_assert(offsetof(_A0x025735f6__AnimationEventArguments, unk10) == 0x10, "_A0x025735f6__AnimationEventArguments layout");
static_assert(offsetof(_A0x025735f6__AnimationEventArguments, unk18) == 0x18, "_A0x025735f6__AnimationEventArguments layout");
