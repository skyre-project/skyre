// MagicItemTraversalFunctor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicItemTraversalFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct MagicItemTraversalFunctor;

struct MagicItemTraversalFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicItemTraversalFunctor* self, unsigned int flags);
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(MagicItemTraversalFunctor_vtbl) == 0x10, "MagicItemTraversalFunctor vtable");

struct MagicItemTraversalFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicItemTraversalFunctor();        // slot 000
    virtual int operator__(void* a2);                   // slot 001  signature: slot_sigs.csv (LE_MAP: GetCostliestEffectFunctor::operator)

    // flat union member was: const MagicItemTraversalFunctor_vtbl* vtbl;   // classhdr: vtable access

    uint32_t index;                           // 08  std::uint32_t
    uint32_t pad0C;                           // 0C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MagicItemTraversalFunctor* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1401527c0
};

static_assert(sizeof(MagicItemTraversalFunctor) == 0x10, "MagicItemTraversalFunctor layout");
static_assert(offsetof(MagicItemTraversalFunctor, index) == 0x08, "MagicItemTraversalFunctor layout");
static_assert(offsetof(MagicItemTraversalFunctor, pad0C) == 0x0C, "MagicItemTraversalFunctor layout");
