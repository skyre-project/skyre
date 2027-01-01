// CombatMagicCasterParalyze -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCasterParalyze.cpp;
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
struct CombatMagicCasterParalyze;

struct CombatController;  // classhdr: method type
struct CombatMagicCasterParalyze_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCasterParalyze* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCasterParalyze* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCasterParalyze* self);
    /* 003 */ void (*SaveGame)(CombatMagicCasterParalyze* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCasterParalyze* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCasterParalyze* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCasterParalyze* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCasterParalyze* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCasterParalyze* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCasterParalyze* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCasterParalyze* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCasterParalyze* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCasterParalyze* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCasterParalyze_vtbl) == 0x70, "CombatMagicCasterParalyze vtable");

struct CombatInventoryItemMagicT;  // classhdr: method type
struct CombatMagicCasterParalyze : public CombatMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCasterParalyze();        // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_1408382e0
    virtual void GetCategory() override;                // slot 005  retail: sub_140837fb0
    virtual bool CheckStartCast(CombatController* combatController) override; // slot 006  retail: sub_140838230
    virtual SKD_METHOD void NotifyStopCast(CombatController* combatController__p /* src: COMMONLIB (vtable slot 0xc parameter a_combatController) */) override; // slot 00C  sub_1408382a0

    // flat union member was: const CombatMagicCasterParalyze_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CheckStartCast_140838230(CombatController* target /* src: GUESS (low) */); // sub_140838230
    SKD_METHOD CombatMagicCasterParalyze* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_140840cd0
    __declspec(noinline) unsigned GetObjectType_140850b70();      // sub_140850b70
    static SKD_METHOD bool CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */); // sub_140837fd0
    SKD_METHOD void** Construct_14084b6c0();            // sub_14084b6c0
};

static_assert(sizeof(CombatMagicCasterParalyze) == 0x20, "CombatMagicCasterParalyze layout");
static_assert(offsetof(CombatMagicCasterParalyze, _refCount) == 0x08, "CombatMagicCasterParalyze layout");
static_assert(offsetof(CombatMagicCasterParalyze, unk0C) == 0x0C, "CombatMagicCasterParalyze layout");
static_assert(offsetof(CombatMagicCasterParalyze, inventoryItem) == 0x10, "CombatMagicCasterParalyze layout");
static_assert(offsetof(CombatMagicCasterParalyze, magicItem) == 0x18, "CombatMagicCasterParalyze layout");
