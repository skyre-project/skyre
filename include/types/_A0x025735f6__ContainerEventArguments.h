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

    void* unk08;                              // 08
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    void* unk20;                              // 20
    void* unk28;                              // 28
};

static_assert(sizeof(_A0x025735f6__ContainerEventArguments) == 0x30, "_A0x025735f6__ContainerEventArguments layout");
static_assert(offsetof(_A0x025735f6__ContainerEventArguments, unk08) == 0x08, "_A0x025735f6__ContainerEventArguments layout");
static_assert(offsetof(_A0x025735f6__ContainerEventArguments, unk10) == 0x10, "_A0x025735f6__ContainerEventArguments layout");
static_assert(offsetof(_A0x025735f6__ContainerEventArguments, unk18) == 0x18, "_A0x025735f6__ContainerEventArguments layout");
static_assert(offsetof(_A0x025735f6__ContainerEventArguments, unk20) == 0x20, "_A0x025735f6__ContainerEventArguments layout");
static_assert(offsetof(_A0x025735f6__ContainerEventArguments, unk28) == 0x28, "_A0x025735f6__ContainerEventArguments layout");
