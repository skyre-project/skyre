// MagicItemFindKeywordFunctor -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicItemFindKeywordFunctor.cpp;
// keep it in step with the class file.
// REAL BASES: MagicItemFindFunctor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at MagicItemFindFunctor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/MagicItemFindFunctor.h"

struct BGSKeyword;
struct Effect;
struct MagicItemFindKeywordFunctor;

struct MagicItemFindKeywordFunctor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicItemFindKeywordFunctor* self, unsigned int flags);
    /* 001 */ void* operator_;
    /* 002 */ bool (*MatchCondition)(MagicItemFindKeywordFunctor* self, Effect* effect);
};
static_assert(sizeof(MagicItemFindKeywordFunctor_vtbl) == 0x18, "MagicItemFindKeywordFunctor vtable");

struct MagicItemFindKeywordFunctor : public MagicItemFindFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicItemFindKeywordFunctor();      // slot 000
    virtual SKD_METHOD bool MatchCondition(Effect* effect) override; // slot 002  sub_140153250

    // flat union member was: const MagicItemFindKeywordFunctor_vtbl* vtbl; // classhdr: vtable access

    BGSKeyword* keyword;                      // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MagicItemFindKeywordFunctor* DeletingDtor(unsigned char flags);       // sub_140152790
};

static_assert(sizeof(MagicItemFindKeywordFunctor) == 0x20, "MagicItemFindKeywordFunctor layout");
static_assert(offsetof(MagicItemFindKeywordFunctor, index) == 0x08, "MagicItemFindKeywordFunctor layout");
static_assert(offsetof(MagicItemFindKeywordFunctor, pad0C) == 0x0C, "MagicItemFindKeywordFunctor layout");
static_assert(offsetof(MagicItemFindKeywordFunctor, indexCount) == 0x10, "MagicItemFindKeywordFunctor layout");
static_assert(offsetof(MagicItemFindKeywordFunctor, pad14) == 0x14, "MagicItemFindKeywordFunctor layout");
static_assert(offsetof(MagicItemFindKeywordFunctor, keyword) == 0x18, "MagicItemFindKeywordFunctor layout");
