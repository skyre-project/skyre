// CombatMagicCasterArmor -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCasterArmor.cpp;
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
struct CombatMagicCasterArmor;

struct CombatMagicCasterArmor_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCasterArmor* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCasterArmor* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCasterArmor* self);
    /* 003 */ void (*SaveGame)(CombatMagicCasterArmor* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCasterArmor* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCasterArmor* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCasterArmor* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCasterArmor* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCasterArmor* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCasterArmor* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCasterArmor* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCasterArmor* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCasterArmor* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCasterArmor_vtbl) == 0x70, "CombatMagicCasterArmor vtable");

struct Actor;  // classhdr: method type
struct CombatController;  // classhdr: method type
struct CombatInventoryItemMagicT;  // classhdr: method type
struct CombatMagicCasterArmor : public CombatMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCasterArmor();           // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140837340
    virtual void GetCategory() override;                // slot 005  retail: sub_140836f40
    virtual bool CheckStartCast(CombatController* combatController) override; // slot 006  retail: sub_140837140
    virtual SKD_METHOD bool CheckStopCast(CombatController* rec /* src: GUESS (low) */) override; // slot 007  sub_1408371b0

    // flat union member was: const CombatMagicCasterArmor_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CheckStartCast(long long combatController /* src: GUESS (medium) */);       // sub_140837140
    SKD_METHOD CombatMagicCasterArmor* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_1408400c0
    SKD_METHOD CombatMagicCasterArmor* Construct(volatile long* refObj /* src: GUESS (medium) refcounted object held by the armor */);           // sub_14084c7d0
    static SKD_METHOD float CalculatePhysicalAttackRange(Actor* self, Actor* other /* src: GUESS (low) */); // sub_140837350
    static SKD_METHOD bool CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */); // sub_140836f60
    __declspec(noinline) unsigned GetObjectType_1408507f0();      // sub_1408507f0
};

static_assert(sizeof(CombatMagicCasterArmor) == 0x20, "CombatMagicCasterArmor layout");
static_assert(offsetof(CombatMagicCasterArmor, _refCount) == 0x08, "CombatMagicCasterArmor layout");
static_assert(offsetof(CombatMagicCasterArmor, unk0C) == 0x0C, "CombatMagicCasterArmor layout");
static_assert(offsetof(CombatMagicCasterArmor, inventoryItem) == 0x10, "CombatMagicCasterArmor layout");
static_assert(offsetof(CombatMagicCasterArmor, magicItem) == 0x18, "CombatMagicCasterArmor layout");
