// CombatMagicCasterWard -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCasterWard/CombatMagicCasterWard.cpp;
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
struct CombatMagicCasterWard;

struct CombatController;  // classhdr: method type
struct CombatMagicCasterWard_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCasterWard* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCasterWard* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCasterWard* self);
    /* 003 */ void (*SaveGame)(CombatMagicCasterWard* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCasterWard* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCasterWard* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCasterWard* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCasterWard* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCasterWard* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCasterWard* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCasterWard* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCasterWard* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCasterWard* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCasterWard_vtbl) == 0x70, "CombatMagicCasterWard vtable");

struct CombatInventoryItemMagicT;  // classhdr: method type
struct CombatMagicCasterWard : public CombatMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCasterWard();            // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140834650
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  sub_1408345d0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  sub_140834610
    virtual void GetCategory() override;                // slot 005  retail: sub_140834190
    virtual bool CheckStartCast(CombatController* combatController) override; // slot 006  retail: sub_1408343c0
    virtual bool CheckStopCast(CombatController* combatController) override; // slot 007  retail: sub_140834480

    // flat union member was: const CombatMagicCasterWard_vtbl* vtbl;       // classhdr: vtable access

    clib::AITimer cooldownTimer;              // 20  AITimer

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char CheckStartCast_1408343c0(CombatController* apCombatController /* name src: FO4_PDB */); // sub_1408343c0
    SKD_METHOD unsigned int CheckStopCast_140834480(CombatController* apCombatController /* name src: FO4_PDB */); // sub_140834480
    SKD_METHOD bool CheckForHostileTarget(char* owner__p /* src: GUESS (medium) */, bool relaxed /* src: GUESS (low) */); // sub_140834660
    SKD_METHOD bool CheckForIncomingProjectile(char* owner__p /* src: GUESS (medium) */); // sub_140834b30
    SKD_METHOD CombatMagicCasterWard* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_14083e300
    SKD_METHOD CombatMagicCasterWard* Construct(CombatInventoryItemMagic* wrapped__p /* src: FO4_PDB */ /* src: GUESS (medium) */);           // sub_14084cd20
    __declspec(noinline) unsigned GetObjectType_140850ef0();      // sub_140850ef0
    static SKD_METHOD unsigned char CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */); // sub_1408341b0
};

static_assert(sizeof(CombatMagicCasterWard) == 0x28, "CombatMagicCasterWard layout");
static_assert(offsetof(CombatMagicCasterWard, _refCount) == 0x08, "CombatMagicCasterWard layout");
static_assert(offsetof(CombatMagicCasterWard, unk0C) == 0x0C, "CombatMagicCasterWard layout");
static_assert(offsetof(CombatMagicCasterWard, inventoryItem) == 0x10, "CombatMagicCasterWard layout");
static_assert(offsetof(CombatMagicCasterWard, magicItem) == 0x18, "CombatMagicCasterWard layout");
static_assert(offsetof(CombatMagicCasterWard, cooldownTimer) == 0x20, "CombatMagicCasterWard layout");
