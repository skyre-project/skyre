// CombatMagicCasterDisarm -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCasterDisarm.cpp;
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
struct CombatMagicCasterDisarm;

struct CombatController;  // classhdr: method type
struct CombatMagicCasterDisarm_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCasterDisarm* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCasterDisarm* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCasterDisarm* self);
    /* 003 */ void (*SaveGame)(CombatMagicCasterDisarm* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCasterDisarm* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCasterDisarm* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCasterDisarm* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCasterDisarm* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCasterDisarm* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCasterDisarm* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCasterDisarm* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCasterDisarm* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCasterDisarm* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCasterDisarm_vtbl) == 0x70, "CombatMagicCasterDisarm vtable");

struct CombatInventoryItemMagicT;  // classhdr: method type
struct CombatMagicCasterDisarm : public CombatMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCasterDisarm();          // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140836270
    virtual void GetCategory() override;                // slot 005  retail: sub_140835d40
    virtual bool CheckStartCast(CombatController* combatController) override; // slot 006  retail: sub_140835fb0
    virtual SKD_METHOD void NotifyStopCast(CombatController* apCombatController /* name src: FO4_PDB */) override; // slot 00C  sub_140836230

    // flat union member was: const CombatMagicCasterDisarm_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CheckStartCast_140835fb0(CombatController* apCombatController /* name src: FO4_PDB */); // sub_140835fb0
    SKD_METHOD CombatMagicCasterDisarm* DeletingDtor(unsigned int flags);       // sub_14083efd0
    static SKD_METHOD bool CheckShouldEquip(CombatInventoryItemMagicT* self, CombatInventoryItemMagicT* owner /* src: GUESS (low) */); // sub_140835d50
    __declspec(noinline) unsigned GetObjectType_140850970();      // sub_140850970
};

static_assert(sizeof(CombatMagicCasterDisarm) == 0x20, "CombatMagicCasterDisarm layout");
static_assert(offsetof(CombatMagicCasterDisarm, _refCount) == 0x08, "CombatMagicCasterDisarm layout");
static_assert(offsetof(CombatMagicCasterDisarm, unk0C) == 0x0C, "CombatMagicCasterDisarm layout");
static_assert(offsetof(CombatMagicCasterDisarm, inventoryItem) == 0x10, "CombatMagicCasterDisarm layout");
static_assert(offsetof(CombatMagicCasterDisarm, magicItem) == 0x18, "CombatMagicCasterDisarm layout");
