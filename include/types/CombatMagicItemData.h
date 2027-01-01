// CombatMagicItemData -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicItemData/CombatMagicItemData.cpp, src/game/ai/combat/CombatMagicItemData/CombatMagicItemData_p2.cpp;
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
struct MagicItem;
struct Struct_140832b20;
struct Struct_140832d20;
struct Struct_1408385f0;
struct CombatMagicItemData;

struct CombatController;  // classhdr: method type
struct Effect;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct Opaque_1408385f0_extra;  // classhdr: method type
struct Struct_140838670;  // classhdr: method type
struct CombatMagicItemData_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicItemData* self, unsigned int flags);
    /* 001 */ void* operator__;  // src: LE_MAP
};
static_assert(sizeof(CombatMagicItemData_vtbl) == 0x10, "CombatMagicItemData vtable");

struct CombatMagicItemData : public MagicItemTraversalFunctor {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicItemData();              // slot 000
    virtual int operator__(void* a2) override;          // slot 001  retail: sub_140832d20

    // flat union member was: const CombatMagicItemData_vtbl* vtbl;         // classhdr: vtable access

    MagicItem* magic;                         // 10  (retail code: MagicItem)  // src: FO4_PDB +0x10 (old: magicItem)
    CombatController* combatController;       // 18  (retail code: Struct_140832b20)  // src: FO4_PDB +0x18 (old: unk18)  // type src: FO4_PDB
    Actor* attacker;                          // 20  // src: FO4_PDB +0x20 (old: unk20)  // type src: FO4_PDB
    Actor* target;                            // 28  (retail code: Struct_1408385f0)  // src: FO4_PDB +0x28 (old: unk28)  // type src: FO4_PDB
    Struct_140832d20* bestEffect;             // 30  (retail code: Struct_140832d20)  // src: FO4_PDB +0x30 (old: unk30)
    float bestEffectScore;                    // 38  // src: FO4_PDB +0x38 (old: unk38)
    unsigned char _pad_3C[0x4];
    void* bestEffectData;                     // 40  // src: FO4_PDB +0x40 (old: unk40)
    float totalScore;                         // 48  // src: FO4_PDB +0x48 (old: unk48)
    bool isSelfDelivery;                      // 4C  // src: GUESS (confidence: high) (set when the magic item's delivery type is zero, self)
    bool concentration;                       // 4D  // src: FO4_PDB +0x4D (old: unk4D)
    unsigned char _pad_4E[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatMagicItemData* Construct(MagicItem* apMagic /* name src: FO4_PDB */, CombatController* apCombatController /* name src: FO4_PDB */);           // sub_140832a90
    SKD_METHOD long long operator()(Effect* apEffect /* name src: FO4_PDB */);            // sub_140832d20
    SKD_METHOD void* CreateMagicItem(unsigned int flags /* src: GUESS (low) */, TESForm* target /* src: GUESS (low) */, float scale /* src: GUESS (low) */); // sub_140832ed0
    SKD_METHOD float CalculateCost();                   // sub_140832f60
    SKD_METHOD void AddEffect(char* target /* src: GUESS (medium) */, char* scorer /* src: GUESS (medium) */, float scale /* src: GUESS (medium) */);     // sub_140833090
    SKD_METHOD float GetScaledValue(char* ref /* src: GUESS (low) */, Opaque_1408385f0_extra* extra /* src: GUESS (low) */, float scale /* src: GUESS (medium) */); // sub_1408385f0
    SKD_METHOD float CalcScaledMagnitude(char* ref /* src: GUESS (low) */, Struct_140838670* record /* src: GUESS (low) */, float scale /* src: GUESS (medium) */); // sub_140838670
    SKD_METHOD CombatMagicItemData* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14084da40
    SKD_METHOD bool GatherData();                       // sub_140832b20
    SKD_METHOD void Destruct();                         // sub_14082b7c0
};

static_assert(sizeof(CombatMagicItemData) == 0x50, "CombatMagicItemData layout");
static_assert(offsetof(CombatMagicItemData, index) == 0x08, "CombatMagicItemData layout");
static_assert(offsetof(CombatMagicItemData, pad0C) == 0x0C, "CombatMagicItemData layout");
static_assert(offsetof(CombatMagicItemData, magic) == 0x10, "CombatMagicItemData layout");
static_assert(offsetof(CombatMagicItemData, combatController) == 0x18, "CombatMagicItemData layout");
static_assert(offsetof(CombatMagicItemData, attacker) == 0x20, "CombatMagicItemData layout");
static_assert(offsetof(CombatMagicItemData, target) == 0x28, "CombatMagicItemData layout");
static_assert(offsetof(CombatMagicItemData, bestEffect) == 0x30, "CombatMagicItemData layout");
static_assert(offsetof(CombatMagicItemData, bestEffectScore) == 0x38, "CombatMagicItemData layout");
static_assert(offsetof(CombatMagicItemData, bestEffectData) == 0x40, "CombatMagicItemData layout");
static_assert(offsetof(CombatMagicItemData, totalScore) == 0x48, "CombatMagicItemData layout");
static_assert(offsetof(CombatMagicItemData, isSelfDelivery) == 0x4C, "CombatMagicItemData layout");
static_assert(offsetof(CombatMagicItemData, concentration) == 0x4D, "CombatMagicItemData layout");
