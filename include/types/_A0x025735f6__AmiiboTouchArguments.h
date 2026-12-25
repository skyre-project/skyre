// ?A0x025735f6::AmiiboTouchArguments -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0x025735f6__AmiiboTouchArguments;

struct _A0x025735f6__AmiiboTouchArguments_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x025735f6__AmiiboTouchArguments* self, unsigned int flags);
    /* 001 */ bool (*operator_)(_A0x025735f6__AmiiboTouchArguments* self);
};
static_assert(sizeof(_A0x025735f6__AmiiboTouchArguments_vtbl) == 0x10, "_A0x025735f6__AmiiboTouchArguments vtable");

struct _A0x025735f6__AmiiboTouchArguments : public BSScript__IFunctionArguments {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x025735f6__AmiiboTouchArguments(); // slot 000
    virtual bool operator_() override;                  // slot 001  retail: sub_1409edf10

    // flat union member was: const _A0x025735f6__AmiiboTouchArguments_vtbl* vtbl; // classhdr: vtable access

    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
};

static_assert(sizeof(_A0x025735f6__AmiiboTouchArguments) == 0x18, "_A0x025735f6__AmiiboTouchArguments layout");
static_assert(offsetof(_A0x025735f6__AmiiboTouchArguments, unk08) == 0x08, "_A0x025735f6__AmiiboTouchArguments layout");
static_assert(offsetof(_A0x025735f6__AmiiboTouchArguments, unk0C) == 0x0C, "_A0x025735f6__AmiiboTouchArguments layout");
static_assert(offsetof(_A0x025735f6__AmiiboTouchArguments, unk10) == 0x10, "_A0x025735f6__AmiiboTouchArguments layout");
static_assert(offsetof(_A0x025735f6__AmiiboTouchArguments, unk14) == 0x14, "_A0x025735f6__AmiiboTouchArguments layout");
