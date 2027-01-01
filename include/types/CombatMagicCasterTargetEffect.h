// CombatMagicCasterTargetEffect -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCasterTargetEffect.cpp;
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
struct CombatMagicCasterTargetEffect;

struct CombatController;  // classhdr: method type
struct CombatMagicCasterTargetEffect_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCasterTargetEffect* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCasterTargetEffect* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCasterTargetEffect* self);
    /* 003 */ void (*SaveGame)(CombatMagicCasterTargetEffect* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCasterTargetEffect* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCasterTargetEffect* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCasterTargetEffect* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCasterTargetEffect* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCasterTargetEffect* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCasterTargetEffect* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCasterTargetEffect* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCasterTargetEffect* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCasterTargetEffect* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCasterTargetEffect_vtbl) == 0x70, "CombatMagicCasterTargetEffect vtable");

struct CombatInventoryItemMagicT;  // classhdr: method type
struct CombatMagicCasterTargetEffect : public CombatMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCasterTargetEffect();    // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140837610
    virtual void GetCategory() override;                // slot 005  retail: sub_140837410
    virtual bool CheckStartCast(CombatController* combatController) override; // slot 006  retail: sub_140837590

    // flat union member was: const CombatMagicCasterTargetEffect_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CheckStartCast_140837590(CombatController* combatController /* src: GUESS (medium) */); // sub_140837590
    __declspec(noinline) CombatMagicCasterTargetEffect* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_1408403d0
    SKD_METHOD int GetCategory_140837410();             // sub_140837410
    static SKD_METHOD bool CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */); // sub_140837440
    __declspec(noinline) unsigned GetObjectType_140850e70();      // sub_140850e70
};

static_assert(sizeof(CombatMagicCasterTargetEffect) == 0x20, "CombatMagicCasterTargetEffect layout");
static_assert(offsetof(CombatMagicCasterTargetEffect, _refCount) == 0x08, "CombatMagicCasterTargetEffect layout");
static_assert(offsetof(CombatMagicCasterTargetEffect, unk0C) == 0x0C, "CombatMagicCasterTargetEffect layout");
static_assert(offsetof(CombatMagicCasterTargetEffect, inventoryItem) == 0x10, "CombatMagicCasterTargetEffect layout");
static_assert(offsetof(CombatMagicCasterTargetEffect, magicItem) == 0x18, "CombatMagicCasterTargetEffect layout");
