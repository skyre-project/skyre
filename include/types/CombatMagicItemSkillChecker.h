// CombatMagicItemSkillChecker -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicItemSkillChecker.cpp;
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

struct Actor;
struct CombatMagicItemSkillChecker;

struct Effect;  // classhdr: method type
struct CombatMagicItemSkillChecker_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicItemSkillChecker* self, unsigned int flags);
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(CombatMagicItemSkillChecker_vtbl) == 0x10, "CombatMagicItemSkillChecker vtable");

struct Character;  // classhdr: method type
struct SpellItem;  // classhdr: method type
struct CombatMagicItemSkillChecker : public MagicItemTraversalFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicItemSkillChecker();      // slot 000
    virtual int operator__(void* a2) override;          // slot 001  retail: sub_140833370

    // flat union member was: const CombatMagicItemSkillChecker_vtbl* vtbl; // classhdr: vtable access

    Actor* caster;                            // 10  // src: FO4_PDB +0x10 (old: unk10)  // type src: FO4_PDB
    void* magic;                              // 18  // src: FO4_PDB (confidence: medium) (CombatMagicItemSkillChecker::pMagic)
    uint8_t valid;                            // 20  std::uint8_t  // src: FO4_PDB +0x20 (old: unk20)
    unsigned char _pad_21[0x7];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int operator()(Effect* apEffect /* name src: FO4_PDB */);          // sub_140833370
    SKD_METHOD CombatMagicItemSkillChecker* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14084dae0
    SKD_METHOD CombatMagicItemSkillChecker* Construct_140833340(Character* character, SpellItem* spellItem); // sub_140833340
    SKD_METHOD unsigned char CheckValid();              // sub_1408333e0
};

static_assert(sizeof(CombatMagicItemSkillChecker) == 0x28, "CombatMagicItemSkillChecker layout");
static_assert(offsetof(CombatMagicItemSkillChecker, index) == 0x08, "CombatMagicItemSkillChecker layout");
static_assert(offsetof(CombatMagicItemSkillChecker, pad0C) == 0x0C, "CombatMagicItemSkillChecker layout");
static_assert(offsetof(CombatMagicItemSkillChecker, caster) == 0x10, "CombatMagicItemSkillChecker layout");
static_assert(offsetof(CombatMagicItemSkillChecker, valid) == 0x20, "CombatMagicItemSkillChecker layout");
