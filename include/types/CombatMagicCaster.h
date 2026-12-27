// CombatMagicCaster -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCaster.cpp, src/game/ai/combat/CombatMagicCaster_p2.cpp;
// keep it in step with the class file.
// REAL BASES: CombatObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatObject.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatInventoryItemMagic;
struct CombatProjectileAimController;
struct MagicItem;
struct CombatMagicCaster;

struct Actor;  // classhdr: method type
struct CombatController;  // classhdr: method type
struct CombatMagicCaster_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCaster* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCaster* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCaster* self);
    /* 003 */ void (*SaveGame)(CombatMagicCaster* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCaster* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCaster* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCaster* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCaster* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCaster* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCaster* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCaster* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCaster* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCaster* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCaster_vtbl) == 0x70, "CombatMagicCaster vtable");

struct CombatInventoryItemMagicT;  // classhdr: method type
struct CombatMagicCaster : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCaster();                // slot 000
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  sub_1408335b0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  sub_1408335f0
    virtual void GetCategory();                         // slot 005  signature unknown
    virtual bool CheckStartCast(CombatController* combatController); // slot 006  signature: slot_sigs.csv (sigunify)
    virtual bool CheckStopCast(CombatController* combatController); // slot 007  signature: slot_sigs.csv (sigunify)
    virtual float CalcCastMagicChance(void* combatController); // slot 008
    virtual float CalcMagicHoldTime(void* combatController); // slot 009
    virtual SKD_METHOD void* GetMagicTarget(char* out, char* combatController__p /* src: GUESS (medium) */); // slot 00A  sub_140833510
    virtual void NotifyStartCast(CombatController* combatController); // slot 00B  signature: slot_sigs.csv (sigunify)
    virtual void NotifyStopCast(CombatController* combatController); // slot 00C  signature: slot_sigs.csv (sigunify)
    virtual void SetupAimController(CombatProjectileAimController* aimController); // slot 00D

    // flat union member was: const CombatMagicCaster_vtbl* vtbl;           // classhdr: vtable access

    CombatInventoryItemMagic* inventoryItem;  // 10  NiPointer<CombatInventoryItemMagic>
    MagicItem* magicItem;                     // 18

    // ---- class methods (classhdr.py) ----
    SKD_METHOD __int64 Destruct();                      // sub_140833480
    SKD_METHOD bool CheckTargetValid(Actor* refSrc /* src: GUESS (low) */, long long* target__p /* src: GUESS (medium) */); // sub_140833780
    SKD_METHOD bool CheckTargetValid(void* combatController /* src: GUESS (medium) */);           // sub_140833b00
    SKD_METHOD CombatMagicCaster* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_14084d930
    SKD_METHOD CombatMagicCaster* Construct(volatile long* apMagicItem /* name src: FO4_PDB */);           // sub_140833410
    static SKD_METHOD char CheckCost(CombatController* self, CombatInventoryItemMagicT* item /* src: GUESS (medium) */); // sub_140833660
    static SKD_METHOD char CheckAlreadyCast(Actor* self, MagicItem* target /* src: GUESS (high) */); // sub_1408338f0
    SKD_METHOD unsigned char CheckAlreadyCast_140833bb0(CombatController* combatController /* src: GUESS (medium) */); // sub_140833bb0
    SKD_METHOD bool CheckStartCast_1408339f0(CombatController* apCombatController /* name src: FO4_PDB */); // sub_1408339f0
    SKD_METHOD void** Construct_14084b2c0();            // sub_14084b2c0
    SKD_METHOD void** Construct_14084bec0();            // sub_14084bec0
};

static_assert(sizeof(CombatMagicCaster) == 0x20, "CombatMagicCaster layout");
static_assert(offsetof(CombatMagicCaster, _refCount) == 0x08, "CombatMagicCaster layout");
static_assert(offsetof(CombatMagicCaster, unk0C) == 0x0C, "CombatMagicCaster layout");
static_assert(offsetof(CombatMagicCaster, inventoryItem) == 0x10, "CombatMagicCaster layout");
static_assert(offsetof(CombatMagicCaster, magicItem) == 0x18, "CombatMagicCaster layout");
