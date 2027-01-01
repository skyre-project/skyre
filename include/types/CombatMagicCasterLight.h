// CombatMagicCasterLight -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCasterLight.cpp;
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
struct CombatMagicCasterLight;

struct CombatController;  // classhdr: method type
struct CombatMagicCasterLight_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCasterLight* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCasterLight* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCasterLight* self);
    /* 003 */ void (*SaveGame)(CombatMagicCasterLight* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCasterLight* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCasterLight* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCasterLight* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCasterLight* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCasterLight* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCasterLight* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCasterLight* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCasterLight* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCasterLight* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCasterLight_vtbl) == 0x70, "CombatMagicCasterLight vtable");

struct CombatInventoryItemMagicT;  // classhdr: method type
struct CombatMagicCasterLight : public CombatMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCasterLight();           // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140836910
    virtual void GetCategory() override;                // slot 005  retail: sub_140836740
    virtual bool CheckStartCast(CombatController* combatController) override; // slot 006  retail: sub_140836880
    virtual SKD_METHOD bool CheckStopCast(CombatController* apCombatController /* name src: FO4_PDB */) override; // slot 007  sub_1408368f0

    // flat union member was: const CombatMagicCasterLight_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CheckStartCast_140836880(CombatController* apCombatController /* name src: FO4_PDB */); // sub_140836880
    SKD_METHOD CombatMagicCasterLight* DeletingDtor(unsigned int flags /* src: GUESS (low) */);       // sub_14083f680
    static SKD_METHOD bool CheckShouldEquip(CombatController* self /* src: GUESS (medium) */, CombatInventoryItemMagicT* other /* src: GUESS (low) */); // sub_140836750
    __declspec(noinline) unsigned GetObjectType_140850a70();      // sub_140850a70
};

static_assert(sizeof(CombatMagicCasterLight) == 0x20, "CombatMagicCasterLight layout");
static_assert(offsetof(CombatMagicCasterLight, _refCount) == 0x08, "CombatMagicCasterLight layout");
static_assert(offsetof(CombatMagicCasterLight, unk0C) == 0x0C, "CombatMagicCasterLight layout");
static_assert(offsetof(CombatMagicCasterLight, inventoryItem) == 0x10, "CombatMagicCasterLight layout");
static_assert(offsetof(CombatMagicCasterLight, magicItem) == 0x18, "CombatMagicCasterLight layout");
