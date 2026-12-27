// SaveGameMagicCasterVisitor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/SaveGameMagicCasterVisitor.cpp;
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

struct SaveGameMagicCasterVisitor;

struct SaveGameMagicCasterVisitor_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(SaveGameMagicCasterVisitor_vtbl) == 0x10, "SaveGameMagicCasterVisitor vtable");

struct SaveGameMagicCasterVisitor : public SaveLoadMagicCasterVisitor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~SaveGameMagicCasterVisitor();       // slot 000
    virtual void operator__() override;                 // slot 001  retail: sub_1406bbc70

    // flat union member was: const SaveGameMagicCasterVisitor_vtbl* vtbl;  // classhdr: vtable access

    void* actor;                              // 08  // src: GUESS (confidence: high) (the actor whose magic caster is fetched for each casting source)
    uint8_t casterMask;                       // 10  std::uint8_t  // src: GUESS (confidence: high) (one bit per casting source that has a magic caster, set and tested on save)
    unsigned char _pad_11[0x7];
    void* buffer;                             // 18  // src: FO4_PDB +0x18 (old: unk18)
    uint8_t trackMode;                        // 20  std::uint8_t  // src: FO4_PDB +0x20 (old: unk20)
    unsigned char _pad_21[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char operator()(long long aeCastingSource /* name src: FO4_PDB */); // sub_1406bbc70
    SKD_METHOD SaveGameMagicCasterVisitor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1406bc890
};

static_assert(sizeof(SaveGameMagicCasterVisitor) == 0x28, "SaveGameMagicCasterVisitor layout");
static_assert(offsetof(SaveGameMagicCasterVisitor, actor) == 0x08, "SaveGameMagicCasterVisitor layout");
static_assert(offsetof(SaveGameMagicCasterVisitor, casterMask) == 0x10, "SaveGameMagicCasterVisitor layout");
static_assert(offsetof(SaveGameMagicCasterVisitor, buffer) == 0x18, "SaveGameMagicCasterVisitor layout");
static_assert(offsetof(SaveGameMagicCasterVisitor, trackMode) == 0x20, "SaveGameMagicCasterVisitor layout");
