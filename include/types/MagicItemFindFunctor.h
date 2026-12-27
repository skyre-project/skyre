// MagicItemFindFunctor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicItemFindFunctor.cpp;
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

struct Effect;
struct MagicItemFindFunctor;

struct MagicItemFindFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicItemFindFunctor* self, unsigned int flags);
    /* 001 */ void* operator_;
    /* 002 */ bool (*MatchCondition)(MagicItemFindFunctor* self, Effect* effect);
};
static_assert(sizeof(MagicItemFindFunctor_vtbl) == 0x18, "MagicItemFindFunctor vtable");

struct MagicItemFindFunctor : public MagicItemTraversalFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicItemFindFunctor();             // slot 000
    virtual int operator__(void* a2) override;          // slot 001  retail: sub_140152340
    virtual bool MatchCondition(Effect* effect);        // slot 002

    // flat union member was: const MagicItemFindFunctor_vtbl* vtbl;        // classhdr: vtable access

    int32_t indexCount;                       // 10  std::int32_t
    uint32_t pad14;                           // 14  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int operator()(Effect* effect /* src: GUESS (high) */);    // sub_140152340
    SKD_METHOD MagicItemFindFunctor* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140152760
};

static_assert(sizeof(MagicItemFindFunctor) == 0x18, "MagicItemFindFunctor layout");
static_assert(offsetof(MagicItemFindFunctor, index) == 0x08, "MagicItemFindFunctor layout");
static_assert(offsetof(MagicItemFindFunctor, pad0C) == 0x0C, "MagicItemFindFunctor layout");
static_assert(offsetof(MagicItemFindFunctor, indexCount) == 0x10, "MagicItemFindFunctor layout");
static_assert(offsetof(MagicItemFindFunctor, pad14) == 0x14, "MagicItemFindFunctor layout");
