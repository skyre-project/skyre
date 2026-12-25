// GetCostliestEffectFunctor -- layout inferred: bases from the exe's RTTI, fields from how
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

struct GetCostliestEffectFunctor;

struct GetCostliestEffectFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(GetCostliestEffectFunctor* self, unsigned int flags);
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(GetCostliestEffectFunctor_vtbl) == 0x10, "GetCostliestEffectFunctor vtable");

struct GetCostliestEffectFunctor : public MagicItemTraversalFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~GetCostliestEffectFunctor();        // slot 000
    virtual int operator__(void* a2) override;          // slot 001  retail: sub_140152240

    // flat union member was: const GetCostliestEffectFunctor_vtbl* vtbl;   // classhdr: vtable access

    void* costliestItem;                      // 10  // src: FO4_PDB +0x10 (old: unk10)
    int32_t maxCost;                          // 18  std::int32_t  // src: FO4_PDB +0x18 (old: unk18)
    int32_t delivery;                         // 1C  std::int32_t  // src: FO4_PDB +0x1C (old: unk1C)
    uint8_t areaOnly;                         // 20  std::uint8_t  // src: FO4_PDB +0x20 (old: unk20)
    unsigned char _pad_21[0x7];
};

static_assert(sizeof(GetCostliestEffectFunctor) == 0x28, "GetCostliestEffectFunctor layout");
static_assert(offsetof(GetCostliestEffectFunctor, index) == 0x08, "GetCostliestEffectFunctor layout");
static_assert(offsetof(GetCostliestEffectFunctor, pad0C) == 0x0C, "GetCostliestEffectFunctor layout");
static_assert(offsetof(GetCostliestEffectFunctor, costliestItem) == 0x10, "GetCostliestEffectFunctor layout");
static_assert(offsetof(GetCostliestEffectFunctor, maxCost) == 0x18, "GetCostliestEffectFunctor layout");
static_assert(offsetof(GetCostliestEffectFunctor, delivery) == 0x1C, "GetCostliestEffectFunctor layout");
static_assert(offsetof(GetCostliestEffectFunctor, areaOnly) == 0x20, "GetCostliestEffectFunctor layout");
