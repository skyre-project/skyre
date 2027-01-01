// MagicItemDataCollector -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/magic/MagicItemDataCollector.cpp;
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
struct MagicItemDataCollector;

struct MagicItemDataCollector_vtbl {
    /* 000 */ void* (*__vecDelDtor)(MagicItemDataCollector* self, unsigned int flags);
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(MagicItemDataCollector_vtbl) == 0x10, "MagicItemDataCollector vtable");

struct MagicItemDataCollector : public MagicItemTraversalFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MagicItemDataCollector();           // slot 000
    virtual int operator__(void* a2) override;          // slot 001  retail: sub_1405d5c80

    // flat union member was: const MagicItemDataCollector_vtbl* vtbl;      // classhdr: vtable access

    clib::BSTArray<Effect*> projectileEffectList; // 10  BSTArray<Effect*>
    Effect* costliestEffect;                  // 28
    int32_t maxCost;                          // 30  std::int32_t
    uint32_t pad34;                           // 34  std::uint32_t
    Effect* largestAreaEffect;                // 38
    float highestArea;                        // 40
    uint32_t flags;                           // 44  REX::TEnumSet<Flags, std::uint32_t>
    bool summonsExtraLargeCreature;           // 48
    uint8_t pad49;                            // 49  std::uint8_t
    uint16_t pad4A;                           // 4A  std::uint16_t
    uint32_t pad4C;                           // 4C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MagicItemDataCollector* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1405c2a80
    SKD_METHOD unsigned int operator()(char* apItem /* name src: FO4_PDB */);    // sub_1405d5c80
    __declspec(noinline) void** Destruct_1405c2790();             // sub_1405c2790
};

static_assert(sizeof(MagicItemDataCollector) == 0x50, "MagicItemDataCollector layout");
static_assert(offsetof(MagicItemDataCollector, index) == 0x08, "MagicItemDataCollector layout");
static_assert(offsetof(MagicItemDataCollector, pad0C) == 0x0C, "MagicItemDataCollector layout");
static_assert(offsetof(MagicItemDataCollector, projectileEffectList) == 0x10, "MagicItemDataCollector layout");
static_assert(offsetof(MagicItemDataCollector, costliestEffect) == 0x28, "MagicItemDataCollector layout");
static_assert(offsetof(MagicItemDataCollector, maxCost) == 0x30, "MagicItemDataCollector layout");
static_assert(offsetof(MagicItemDataCollector, pad34) == 0x34, "MagicItemDataCollector layout");
static_assert(offsetof(MagicItemDataCollector, largestAreaEffect) == 0x38, "MagicItemDataCollector layout");
static_assert(offsetof(MagicItemDataCollector, highestArea) == 0x40, "MagicItemDataCollector layout");
static_assert(offsetof(MagicItemDataCollector, flags) == 0x44, "MagicItemDataCollector layout");
static_assert(offsetof(MagicItemDataCollector, summonsExtraLargeCreature) == 0x48, "MagicItemDataCollector layout");
static_assert(offsetof(MagicItemDataCollector, pad49) == 0x49, "MagicItemDataCollector layout");
static_assert(offsetof(MagicItemDataCollector, pad4A) == 0x4A, "MagicItemDataCollector layout");
static_assert(offsetof(MagicItemDataCollector, pad4C) == 0x4C, "MagicItemDataCollector layout");
