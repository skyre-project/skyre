// CombatMagicCasterStagger -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCasterStagger.cpp;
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
struct CombatMagicCasterStagger;

struct CombatController;  // classhdr: method type
struct CombatMagicCasterStagger_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCasterStagger* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCasterStagger* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCasterStagger* self);
    /* 003 */ void (*SaveGame)(CombatMagicCasterStagger* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCasterStagger* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCasterStagger* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCasterStagger* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCasterStagger* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCasterStagger* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCasterStagger* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCasterStagger* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCasterStagger* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCasterStagger* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCasterStagger_vtbl) == 0x70, "CombatMagicCasterStagger vtable");

struct CombatMagicCasterStagger : public CombatMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCasterStagger();         // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140835d30
    virtual void GetCategory() override;                // slot 005  retail: sub_140835aa0
    virtual bool CheckStartCast(CombatController* combatController) override; // slot 006  retail: sub_140835ac0
    virtual bool CheckStopCast(CombatController* combatController) override; // slot 007  retail: sub_140835c90

    // flat union member was: const CombatMagicCasterStagger_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD long long CheckStartCast_140835ac0(CombatController* apCombatController /* name src: FO4_PDB */); // sub_140835ac0
    SKD_METHOD unsigned int CheckStopCast_140835c90(CombatController* apCombatController /* name src: FO4_PDB */); // sub_140835c90
    __declspec(noinline) CombatMagicCasterStagger* DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */);       // sub_14083ecb0
    __declspec(noinline) unsigned GetObjectType_140850d70();      // sub_140850d70
};

static_assert(sizeof(CombatMagicCasterStagger) == 0x20, "CombatMagicCasterStagger layout");
static_assert(offsetof(CombatMagicCasterStagger, _refCount) == 0x08, "CombatMagicCasterStagger layout");
static_assert(offsetof(CombatMagicCasterStagger, unk0C) == 0x0C, "CombatMagicCasterStagger layout");
static_assert(offsetof(CombatMagicCasterStagger, inventoryItem) == 0x10, "CombatMagicCasterStagger layout");
static_assert(offsetof(CombatMagicCasterStagger, magicItem) == 0x18, "CombatMagicCasterStagger layout");
