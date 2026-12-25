// ?A0x9360c2e5::GetMagicItemDescriptionFunctor -- layout inferred: bases from the exe's RTTI, fields from how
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

struct _A0x9360c2e5__GetMagicItemDescriptionFunctor;

struct _A0x9360c2e5__GetMagicItemDescriptionFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x9360c2e5__GetMagicItemDescriptionFunctor* self, unsigned int flags);
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0x9360c2e5__GetMagicItemDescriptionFunctor_vtbl) == 0x10, "_A0x9360c2e5__GetMagicItemDescriptionFunctor vtable");

struct _A0x9360c2e5__GetMagicItemDescriptionFunctor : public MagicItemTraversalFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x9360c2e5__GetMagicItemDescriptionFunctor(); // slot 000
    virtual int operator__(void* a2) override;          // slot 001  retail: sub_14094a7b0

    // flat union member was: const _A0x9360c2e5__GetMagicItemDescriptionFunctor_vtbl* vtbl; // classhdr: vtable access

    void* unk10;                              // 10
    uint64_t unk18;                           // 18  std::uint64_t
    uint64_t unk20;                           // 20  std::uint64_t
    void* unk28;                              // 28
    uint8_t unk30;                            // 30  std::uint8_t
    unsigned char _pad_31[0x7];
};

static_assert(sizeof(_A0x9360c2e5__GetMagicItemDescriptionFunctor) == 0x38, "_A0x9360c2e5__GetMagicItemDescriptionFunctor layout");
static_assert(offsetof(_A0x9360c2e5__GetMagicItemDescriptionFunctor, index) == 0x08, "_A0x9360c2e5__GetMagicItemDescriptionFunctor layout");
static_assert(offsetof(_A0x9360c2e5__GetMagicItemDescriptionFunctor, pad0C) == 0x0C, "_A0x9360c2e5__GetMagicItemDescriptionFunctor layout");
static_assert(offsetof(_A0x9360c2e5__GetMagicItemDescriptionFunctor, unk10) == 0x10, "_A0x9360c2e5__GetMagicItemDescriptionFunctor layout");
static_assert(offsetof(_A0x9360c2e5__GetMagicItemDescriptionFunctor, unk18) == 0x18, "_A0x9360c2e5__GetMagicItemDescriptionFunctor layout");
static_assert(offsetof(_A0x9360c2e5__GetMagicItemDescriptionFunctor, unk20) == 0x20, "_A0x9360c2e5__GetMagicItemDescriptionFunctor layout");
static_assert(offsetof(_A0x9360c2e5__GetMagicItemDescriptionFunctor, unk28) == 0x28, "_A0x9360c2e5__GetMagicItemDescriptionFunctor layout");
static_assert(offsetof(_A0x9360c2e5__GetMagicItemDescriptionFunctor, unk30) == 0x30, "_A0x9360c2e5__GetMagicItemDescriptionFunctor layout");
