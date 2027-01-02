// ?A0xf43600f6::StopStartEquipabilityFunctor -- layout inferred: bases from the exe's RTTI, fields from how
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

struct Actor;
struct _A0xf43600f6__StopStartEquipabilityFunctor;

struct _A0xf43600f6__StopStartEquipabilityFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0xf43600f6__StopStartEquipabilityFunctor* self, unsigned int flags);
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(_A0xf43600f6__StopStartEquipabilityFunctor_vtbl) == 0x10, "_A0xf43600f6__StopStartEquipabilityFunctor vtable");

struct _A0xf43600f6__StopStartEquipabilityFunctor : public MagicItemTraversalFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0xf43600f6__StopStartEquipabilityFunctor(); // slot 000
    virtual int operator__(void* a2) override;          // slot 001  retail: sub_1406da970

    // flat union member was: const _A0xf43600f6__StopStartEquipabilityFunctor_vtbl* vtbl; // classhdr: vtable access

    Actor* actor;                             // 10  // src: GUESS (confidence: high) (actor whose magic caster casts or removes the equip ability)  // type src: FO4_PDB
    uint8_t isStarting;                       // 18  std::uint8_t  // src: GUESS (confidence: high) (casts the equip ability when set and dispels it otherwise)
    unsigned char _pad_19[0x7];
};

static_assert(sizeof(_A0xf43600f6__StopStartEquipabilityFunctor) == 0x20, "_A0xf43600f6__StopStartEquipabilityFunctor layout");
static_assert(offsetof(_A0xf43600f6__StopStartEquipabilityFunctor, index) == 0x08, "_A0xf43600f6__StopStartEquipabilityFunctor layout");
static_assert(offsetof(_A0xf43600f6__StopStartEquipabilityFunctor, pad0C) == 0x0C, "_A0xf43600f6__StopStartEquipabilityFunctor layout");
static_assert(offsetof(_A0xf43600f6__StopStartEquipabilityFunctor, actor) == 0x10, "_A0xf43600f6__StopStartEquipabilityFunctor layout");
static_assert(offsetof(_A0xf43600f6__StopStartEquipabilityFunctor, isStarting) == 0x18, "_A0xf43600f6__StopStartEquipabilityFunctor layout");
