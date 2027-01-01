// CombatMagicCasterRestore -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCasterRestore/CombatMagicCasterRestore.cpp, src/game/ai/combat/CombatMagicCasterRestore/CombatMagicCasterRestore_p2.cpp, src/game/ai/combat/CombatMagicCasterRestore/CombatMagicCasterRestore_p3.cpp;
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
struct CombatMagicCasterRestore;

struct CombatInventoryItemMagicT;  // classhdr: method type
struct CombatController;  // classhdr: method type
struct Struct_140835370;  // classhdr: method type
struct CombatMagicCasterRestore_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCasterRestore* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCasterRestore* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCasterRestore* self);
    /* 003 */ void (*SaveGame)(CombatMagicCasterRestore* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCasterRestore* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCasterRestore* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCasterRestore* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCasterRestore* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCasterRestore* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCasterRestore* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCasterRestore* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCasterRestore* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCasterRestore* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCasterRestore_vtbl) == 0x70, "CombatMagicCasterRestore vtable");

struct Actor;  // classhdr: method type
struct CombatMagicCasterRestore : public CombatMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCasterRestore();         // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_1408354b0
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: COMMONLIB (vtable slot 0x3 parameter a_buf) */) override; // slot 003  sub_1408353d0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  sub_140835450
    virtual void GetCategory() override;                // slot 005  retail: sub_140834ca0
    virtual bool CheckStartCast(CombatController* combatController) override; // slot 006  retail: sub_140834e70
    virtual bool CheckStopCast(CombatController* combatController) override; // slot 007  retail: sub_140834fe0
    virtual SKD_METHOD void NotifyStartCast(CombatController* combatController /* src: COMMONLIB (vtable slot 0x00B param name a_combatController) */) override; // slot 00B  sub_140835150
    virtual SKD_METHOD void NotifyStopCast(CombatController* combatController /* src: COMMONLIB (vtbl NotifyStopCast parameter name) */) override; // slot 00C  sub_1408351c0

    // flat union member was: const CombatMagicCasterRestore_vtbl* vtbl;    // classhdr: vtable access

    clib::AITimeStamp concentrationCastTimeStamp; // 20  AITimeStamp
    float totalMagnitude;                     // 24  // src: FO4_PDB +0x24 (old: unk24)
    unsigned char primaryAV[0x8];                     // 28  ActorValue

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatMagicCasterRestore* Construct(CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */);           // sub_140834c00
    SKD_METHOD char CheckStartCast_140834e70(CombatController* apCombatController /* name src: FO4_PDB */); // sub_140834e70
    SKD_METHOD CombatMagicCasterRestore* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14083e710
    SKD_METHOD unsigned int CheckStopCast_140834fe0(CombatController* apCombatController /* name src: FO4_PDB */); // sub_140834fe0
    SKD_METHOD long long Unequip(Struct_140835370* combatController /* src: GUESS (low) */);             // sub_140835370
    static SKD_METHOD bool CheckRestoreTarget(CombatController* owner /* src: GUESS (low) */, Actor* target /* src: GUESS (medium) */, unsigned kind /* src: GUESS (medium) */, char useBonus /* src: GUESS (medium) */); // sub_140835240
    SKD_METHOD void CheckTotalMagnitude(CombatController* controller /* src: GUESS (medium) */, float magnitude /* src: GUESS (medium) */); // sub_1408354c0
    __declspec(noinline) unsigned GetObjectType_140850c70();      // sub_140850c70
    static SKD_METHOD bool CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */); // sub_140834cb0
};

static_assert(sizeof(CombatMagicCasterRestore) == 0x30, "CombatMagicCasterRestore layout");
static_assert(offsetof(CombatMagicCasterRestore, _refCount) == 0x08, "CombatMagicCasterRestore layout");
static_assert(offsetof(CombatMagicCasterRestore, unk0C) == 0x0C, "CombatMagicCasterRestore layout");
static_assert(offsetof(CombatMagicCasterRestore, inventoryItem) == 0x10, "CombatMagicCasterRestore layout");
static_assert(offsetof(CombatMagicCasterRestore, magicItem) == 0x18, "CombatMagicCasterRestore layout");
static_assert(offsetof(CombatMagicCasterRestore, concentrationCastTimeStamp) == 0x20, "CombatMagicCasterRestore layout");
static_assert(offsetof(CombatMagicCasterRestore, totalMagnitude) == 0x24, "CombatMagicCasterRestore layout");
static_assert(offsetof(CombatMagicCasterRestore, primaryAV) == 0x28, "CombatMagicCasterRestore layout");
