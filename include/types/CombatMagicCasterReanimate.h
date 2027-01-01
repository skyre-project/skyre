// CombatMagicCasterReanimate -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCasterReanimate.cpp, src/game/ai/combat/CombatMagicCasterReanimate_p3.cpp;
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
struct CombatMagicCasterReanimate;

struct CombatController;  // classhdr: method type
struct CombatMagicCasterReanimate_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCasterReanimate* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCasterReanimate* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCasterReanimate* self);
    /* 003 */ void (*SaveGame)(CombatMagicCasterReanimate* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCasterReanimate* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCasterReanimate* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCasterReanimate* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCasterReanimate* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCasterReanimate* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCasterReanimate* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCasterReanimate* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCasterReanimate* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCasterReanimate* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCasterReanimate_vtbl) == 0x70, "CombatMagicCasterReanimate vtable");

struct CombatMagicCaster;  // classhdr: method type
struct Actor;  // classhdr: method type
struct CombatInventoryItemMagicT;  // classhdr: method type
struct CombatMagicCasterReanimate : public CombatMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCasterReanimate();       // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140837d70
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  sub_140837bf0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */) override; // slot 004  sub_140837c90
    virtual void GetCategory() override;                // slot 005  retail: sub_140837790
    virtual bool CheckStartCast(CombatController* combatController) override; // slot 006  retail: sub_140837980
    virtual void* GetMagicTarget(char* out, char* combatController__p /* src: GUESS (medium) */) override; // slot 00A  retail: sub_1408377b0
    virtual SKD_METHOD void NotifyStopCast(CombatController* combatController /* src: GUESS (medium) */) override; // slot 00C  sub_140837b30
    virtual SKD_METHOD void SetupAimController(CombatProjectileAimController* aimController /* src: GUESS (high) */) override; // slot 00D  sub_140837b70

    // flat union member was: const CombatMagicCasterReanimate_vtbl* vtbl;  // classhdr: vtable access

    CombatProjectileAimController* aimController; // 20  NiPointer<CombatProjectileAimController>
    uint32_t reanimateTarget;                 // 28  ActorHandle
    unsigned char _pad_2C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CheckStartCast_140837980(CombatController* combatController /* src: GUESS (high) */); // sub_140837980
    SKD_METHOD CombatMagicCasterReanimate* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_14084d9a0
    SKD_METHOD CombatMagicCasterReanimate* Construct(volatile long* caster /* src: GUESS (medium) */);           // sub_140837660
    SKD_METHOD void* Destruct();                        // sub_1408376f0
    static SKD_METHOD bool IsTargetValid(CombatMagicCaster* self, void* context /* src: GUESS (low) */, Actor* target /* src: GUESS (medium) */); // sub_140837f30
    static SKD_METHOD unsigned int* FindTarget(unsigned int* outHandle /* src: GUESS (high) */, CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagic* apMagicItem /* name src: FO4_PDB */); // sub_140837d80
    __declspec(noinline) unsigned GetObjectType_140850bf0();      // sub_140850bf0
    static SKD_METHOD bool CheckShouldEquip(CombatController* apCombatController /* name src: FO4_PDB */, CombatInventoryItemMagicT* apMagicItem /* name src: FO4_PDB */); // sub_1408377d0
    SKD_METHOD void** Construct_14084b8c0();            // sub_14084b8c0
};

static_assert(sizeof(CombatMagicCasterReanimate) == 0x30, "CombatMagicCasterReanimate layout");
static_assert(offsetof(CombatMagicCasterReanimate, _refCount) == 0x08, "CombatMagicCasterReanimate layout");
static_assert(offsetof(CombatMagicCasterReanimate, unk0C) == 0x0C, "CombatMagicCasterReanimate layout");
static_assert(offsetof(CombatMagicCasterReanimate, inventoryItem) == 0x10, "CombatMagicCasterReanimate layout");
static_assert(offsetof(CombatMagicCasterReanimate, magicItem) == 0x18, "CombatMagicCasterReanimate layout");
static_assert(offsetof(CombatMagicCasterReanimate, aimController) == 0x20, "CombatMagicCasterReanimate layout");
static_assert(offsetof(CombatMagicCasterReanimate, reanimateTarget) == 0x28, "CombatMagicCasterReanimate layout");
