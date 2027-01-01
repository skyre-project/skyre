// CombatMagicCasterInvisibility -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCasterInvisibility.cpp;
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
struct CombatMagicCasterInvisibility;

struct CombatController;  // classhdr: method type
struct CombatMagicCasterInvisibility_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCasterInvisibility* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCasterInvisibility* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCasterInvisibility* self);
    /* 003 */ void (*SaveGame)(CombatMagicCasterInvisibility* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCasterInvisibility* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCasterInvisibility* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCasterInvisibility* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCasterInvisibility* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCasterInvisibility* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCasterInvisibility* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCasterInvisibility* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCasterInvisibility* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCasterInvisibility* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCasterInvisibility_vtbl) == 0x70, "CombatMagicCasterInvisibility vtable");

struct CombatInventoryItemMagicT;  // classhdr: method type
struct Struct_14084c990;  // classhdr: method type
struct CombatMagicCasterInvisibility : public CombatMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCasterInvisibility();    // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140836bb0
    virtual void GetCategory() override;                // slot 005  retail: sub_140836940
    virtual bool CheckStartCast(CombatController* combatController) override; // slot 006  retail: sub_140836b40

    // flat union member was: const CombatMagicCasterInvisibility_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CheckStartCast_140836b40(CombatController* apCombatController /* name src: FO4_PDB */); // sub_140836b40
    SKD_METHOD CombatMagicCasterInvisibility* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14083f9a0
    static SKD_METHOD bool CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */); // sub_140836960
    __declspec(noinline) unsigned GetObjectType_1408509f0();      // sub_1408509f0
    SKD_METHOD void* Construct_14084b0c0();             // sub_14084b0c0
    __declspec(noinline) Struct_14084c990* Construct_14084c990(CombatInventoryItemMagic* item /* src: GUESS (low) */); // sub_14084c990
};

static_assert(sizeof(CombatMagicCasterInvisibility) == 0x20, "CombatMagicCasterInvisibility layout");
static_assert(offsetof(CombatMagicCasterInvisibility, _refCount) == 0x08, "CombatMagicCasterInvisibility layout");
static_assert(offsetof(CombatMagicCasterInvisibility, unk0C) == 0x0C, "CombatMagicCasterInvisibility layout");
static_assert(offsetof(CombatMagicCasterInvisibility, inventoryItem) == 0x10, "CombatMagicCasterInvisibility layout");
static_assert(offsetof(CombatMagicCasterInvisibility, magicItem) == 0x18, "CombatMagicCasterInvisibility layout");
