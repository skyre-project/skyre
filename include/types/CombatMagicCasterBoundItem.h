// CombatMagicCasterBoundItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCasterBoundItem.cpp;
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
struct CombatMagicCasterBoundItem;

struct CombatController;  // classhdr: method type
struct CombatMagicCasterBoundItem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCasterBoundItem* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCasterBoundItem* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCasterBoundItem* self);
    /* 003 */ void (*SaveGame)(CombatMagicCasterBoundItem* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCasterBoundItem* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCasterBoundItem* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCasterBoundItem* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCasterBoundItem* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCasterBoundItem* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCasterBoundItem* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCasterBoundItem* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCasterBoundItem* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCasterBoundItem* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCasterBoundItem_vtbl) == 0x70, "CombatMagicCasterBoundItem vtable");

struct CombatInventoryItemMagicT;  // classhdr: method type
struct CombatMagicCasterBoundItem : public CombatMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCasterBoundItem();       // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140836f10
    virtual void GetCategory() override;                // slot 005  retail: sub_140836be0
    virtual bool CheckStartCast(CombatController* combatController) override; // slot 006  retail: sub_140836e00

    // flat union member was: const CombatMagicCasterBoundItem_vtbl* vtbl;  // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CheckStartCast_140836e00(CombatController* combatController /* src: GUESS (medium) */); // sub_140836e00
    SKD_METHOD CombatMagicCasterBoundItem* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) noexcept;       // sub_14083fd30
    static SKD_METHOD bool CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */); // sub_140836c00
    __declspec(noinline) unsigned GetObjectType_140850870();      // sub_140850870
};

static_assert(sizeof(CombatMagicCasterBoundItem) == 0x20, "CombatMagicCasterBoundItem layout");
static_assert(offsetof(CombatMagicCasterBoundItem, _refCount) == 0x08, "CombatMagicCasterBoundItem layout");
static_assert(offsetof(CombatMagicCasterBoundItem, unk0C) == 0x0C, "CombatMagicCasterBoundItem layout");
static_assert(offsetof(CombatMagicCasterBoundItem, inventoryItem) == 0x10, "CombatMagicCasterBoundItem layout");
static_assert(offsetof(CombatMagicCasterBoundItem, magicItem) == 0x18, "CombatMagicCasterBoundItem layout");
