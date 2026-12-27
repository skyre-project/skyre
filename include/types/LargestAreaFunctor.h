// LargestAreaFunctor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LargestAreaFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: MagicItemTraversalFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicItemTraversalFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicItemTraversalFunctor.h"

struct LargestAreaFunctor;

struct Opaque_1401522e0_arg;  // classhdr: method type
struct LargestAreaFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(LargestAreaFunctor* self, unsigned int flags);
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(LargestAreaFunctor_vtbl) == 0x10, "LargestAreaFunctor vtable");

struct LargestAreaFunctor : public MagicItemTraversalFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LargestAreaFunctor();               // slot 000
    virtual int operator__(void* a2) override;          // slot 001  retail: sub_1401522e0

    // flat union member was: const LargestAreaFunctor_vtbl* vtbl;          // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int operator()(Opaque_1401522e0_arg* arg); // sub_1401522e0
    SKD_METHOD LargestAreaFunctor* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);         // sub_140152600
};

static_assert(sizeof(LargestAreaFunctor) == 0x10, "LargestAreaFunctor layout");
static_assert(offsetof(LargestAreaFunctor, index) == 0x08, "LargestAreaFunctor layout");
static_assert(offsetof(LargestAreaFunctor, pad0C) == 0x0C, "LargestAreaFunctor layout");
