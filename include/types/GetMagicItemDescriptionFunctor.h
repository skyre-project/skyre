// GetMagicItemDescriptionFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: MagicItemTraversalFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicItemTraversalFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicItemTraversalFunctor.h"

struct GetMagicItemDescriptionFunctor;

struct GetMagicItemDescriptionFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GetMagicItemDescriptionFunctor* self, unsigned int flags);
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(GetMagicItemDescriptionFunctor_vtbl) == 0x10, "GetMagicItemDescriptionFunctor vtable");

struct GetMagicItemDescriptionFunctor : public MagicItemTraversalFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GetMagicItemDescriptionFunctor();   // slot 000
    virtual int operator__(void* a2) override;          // slot 001  retail: sub_1401542e0

    // flat union member was: const GetMagicItemDescriptionFunctor_vtbl* vtbl; // classhdr: vtable access

    void* buffer;                             // 10  // src: FO4_PDB +0x10 (old: unk10)
    void* beginTagFormat;                     // 18  // src: FO4_PDB +0x18 (old: unk18)
    void* endTagFormat;                       // 20  // src: FO4_PDB +0x20 (old: unk20)
    uint8_t hitDescription;                   // 28  std::uint8_t  // src: FO4_PDB +0x28 (old: unk28)
    unsigned char _pad_29[0x7];
};

static_assert(sizeof(GetMagicItemDescriptionFunctor) == 0x30, "GetMagicItemDescriptionFunctor layout");
static_assert(offsetof(GetMagicItemDescriptionFunctor, index) == 0x08, "GetMagicItemDescriptionFunctor layout");
static_assert(offsetof(GetMagicItemDescriptionFunctor, pad0C) == 0x0C, "GetMagicItemDescriptionFunctor layout");
static_assert(offsetof(GetMagicItemDescriptionFunctor, buffer) == 0x10, "GetMagicItemDescriptionFunctor layout");
static_assert(offsetof(GetMagicItemDescriptionFunctor, beginTagFormat) == 0x18, "GetMagicItemDescriptionFunctor layout");
static_assert(offsetof(GetMagicItemDescriptionFunctor, endTagFormat) == 0x20, "GetMagicItemDescriptionFunctor layout");
static_assert(offsetof(GetMagicItemDescriptionFunctor, hitDescription) == 0x28, "GetMagicItemDescriptionFunctor layout");
