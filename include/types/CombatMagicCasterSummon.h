// CombatMagicCasterSummon -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCasterSummon.cpp;
// keep it in step with the class file.
// REAL BASES: CombatMagicCaster at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatMagicCaster=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatMagicCaster.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatInventoryItemMagic;
struct CombatProjectileAimController;
struct MagicItem;
struct CombatMagicCasterSummon;

struct CombatController;  // classhdr: method type
struct CombatMagicCasterSummon_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCasterSummon* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCasterSummon* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCasterSummon* self);
    /* 003 */ void (*SaveGame)(CombatMagicCasterSummon* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCasterSummon* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCasterSummon* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCasterSummon* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCasterSummon* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCasterSummon* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCasterSummon* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCasterSummon* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCasterSummon* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCasterSummon* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCasterSummon_vtbl) == 0x70, "CombatMagicCasterSummon vtable");

struct CombatMagicCasterSummon : public CombatMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCasterSummon();          // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140835a70
    virtual void GetCategory() override;                // slot 005  retail: sub_1408356c0
    virtual bool CheckStartCast(CombatController* combatController) override; // slot 006  retail: sub_1408358a0
    virtual SKD_METHOD void NotifyStopCast(CombatController* apCombatController /* name src: FO4_PDB */) override; // slot 00C  sub_140835a30

    // flat union member was: const CombatMagicCasterSummon_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CheckStartCast_1408358a0(CombatController* apCombatController /* name src: FO4_PDB */); // sub_1408358a0
    SKD_METHOD CombatMagicCasterSummon* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14083e9f0
    static SKD_METHOD __int64 CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, float* apMagicItem /* name src: FO4_PDB */); // sub_1408356e0
    __declspec(noinline) unsigned GetObjectType_140850df0();      // sub_140850df0
};

static_assert(sizeof(CombatMagicCasterSummon) == 0x20, "CombatMagicCasterSummon layout");
static_assert(offsetof(CombatMagicCasterSummon, _refCount) == 0x08, "CombatMagicCasterSummon layout");
static_assert(offsetof(CombatMagicCasterSummon, unk0C) == 0x0C, "CombatMagicCasterSummon layout");
static_assert(offsetof(CombatMagicCasterSummon, inventoryItem) == 0x10, "CombatMagicCasterSummon layout");
static_assert(offsetof(CombatMagicCasterSummon, magicItem) == 0x18, "CombatMagicCasterSummon layout");
