// CombatMagicCasterCloak -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCasterCloak.cpp, src/game/ai/combat/CombatMagicCasterCloak_p2.cpp;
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
struct CombatMagicCasterCloak;

struct CombatController;  // classhdr: method type
struct CombatMagicCasterCloak_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCasterCloak* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCasterCloak* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCasterCloak* self);
    /* 003 */ void (*SaveGame)(CombatMagicCasterCloak* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCasterCloak* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCasterCloak* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCasterCloak* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCasterCloak* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCasterCloak* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCasterCloak* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCasterCloak* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCasterCloak* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCasterCloak* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCasterCloak_vtbl) == 0x70, "CombatMagicCasterCloak vtable");

struct CombatInventoryItemMagicT;  // classhdr: method type
struct CombatMagicCasterCloak : public CombatMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCasterCloak();           // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140836730
    virtual void GetCategory() override;                // slot 005  retail: sub_1408362a0
    virtual SKD_METHOD bool CheckStartCast(CombatController* ctx) override; // slot 006  sub_1408364d0
    virtual bool CheckStopCast(CombatController* combatController) override; // slot 007  retail: sub_1408366c0

    // flat union member was: const CombatMagicCasterCloak_vtbl* vtbl;      // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatMagicCasterCloak* DeletingDtor(unsigned int flags /* src: GUESS (medium) */) noexcept;       // sub_14083f2f0
    static SKD_METHOD bool CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */); // sub_1408362c0
    SKD_METHOD unsigned int CheckStopCast_1408366c0(CombatController* controller /* src: GUESS (medium) */); // sub_1408366c0
    __declspec(noinline) unsigned GetObjectType_1408508f0();      // sub_1408508f0
};

static_assert(sizeof(CombatMagicCasterCloak) == 0x20, "CombatMagicCasterCloak layout");
static_assert(offsetof(CombatMagicCasterCloak, _refCount) == 0x08, "CombatMagicCasterCloak layout");
static_assert(offsetof(CombatMagicCasterCloak, unk0C) == 0x0C, "CombatMagicCasterCloak layout");
static_assert(offsetof(CombatMagicCasterCloak, inventoryItem) == 0x10, "CombatMagicCasterCloak layout");
static_assert(offsetof(CombatMagicCasterCloak, magicItem) == 0x18, "CombatMagicCasterCloak layout");
