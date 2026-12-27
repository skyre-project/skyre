// LoadGameMagicCasterVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/LoadGameMagicCasterVisitor.cpp;
// keep it in step with the class file.
// REAL BASES: SaveLoadMagicCasterVisitor at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at SaveLoadMagicCasterVisitor=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/SaveLoadMagicCasterVisitor.h"

struct TESObjectREFR;
struct LoadGameMagicCasterVisitor;

struct LoadGameMagicCasterVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(LoadGameMagicCasterVisitor_vtbl) == 0x10, "LoadGameMagicCasterVisitor vtable");

struct LoadGameMagicCasterVisitor : public SaveLoadMagicCasterVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~LoadGameMagicCasterVisitor();       // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1406bb7b0

    // flat union member was: const LoadGameMagicCasterVisitor_vtbl* vtbl;  // classhdr: vtable access

    TESObjectREFR* casterRef;                 // 08  (run time: TESObjectREFR)  // src: GUESS (confidence: medium) (the reference whose magic caster for each source is loaded)
    uint8_t castingSourceMask;                // 10  std::uint8_t  // src: GUESS (confidence: high) (bit per casting source, tested before loading that caster)
    unsigned char _pad_11[0x7];
    void* buffer;                             // 18  // src: FO4_PDB +0x18 (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char operator()(int aeCastingSource /* name src: FO4_PDB */); // sub_1406bb7b0
    SKD_METHOD LoadGameMagicCasterVisitor* DeletingDtor(unsigned int flags);       // sub_1406bc800
};

static_assert(sizeof(LoadGameMagicCasterVisitor) == 0x20, "LoadGameMagicCasterVisitor layout");
static_assert(offsetof(LoadGameMagicCasterVisitor, casterRef) == 0x08, "LoadGameMagicCasterVisitor layout");
static_assert(offsetof(LoadGameMagicCasterVisitor, castingSourceMask) == 0x10, "LoadGameMagicCasterVisitor layout");
static_assert(offsetof(LoadGameMagicCasterVisitor, buffer) == 0x18, "LoadGameMagicCasterVisitor layout");
