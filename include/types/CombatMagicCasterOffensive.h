// CombatMagicCasterOffensive -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCasterOffensive/CombatMagicCasterOffensive.cpp;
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
struct CombatMagicCasterOffensive;

struct CombatController;  // classhdr: method type
struct CombatMagicCasterOffensive_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCasterOffensive* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCasterOffensive* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCasterOffensive* self);
    /* 003 */ void (*SaveGame)(CombatMagicCasterOffensive* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCasterOffensive* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCasterOffensive* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCasterOffensive* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCasterOffensive* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCasterOffensive* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCasterOffensive* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCasterOffensive* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCasterOffensive* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCasterOffensive* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCasterOffensive_vtbl) == 0x70, "CombatMagicCasterOffensive vtable");

struct CombatMagicCasterOffensive : public CombatMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCasterOffensive();       // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_140834160
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf) override; // slot 003  sub_1408340d0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  sub_140834120
    virtual void GetCategory() override;                // slot 005  retail: sub_140833c90
    virtual SKD_METHOD bool CheckStartCast(CombatController* apCombatController /* name src: FO4_PDB */) override; // slot 006  sub_140833ca0
    virtual bool CheckStopCast(CombatController* combatController) override; // slot 007  retail: sub_140833ce0
    virtual float CalcCastMagicChance(void* combatController) override; // slot 008  retail: sub_140833d00
    virtual float CalcMagicHoldTime(void* combatController) override; // slot 009  retail: sub_140833de0
    virtual SKD_METHOD void NotifyStartCast(CombatController* apCombatController /* name src: FO4_PDB */) override; // slot 00B  sub_140833f20
    virtual SKD_METHOD void NotifyStopCast(CombatController* apCombatController /* name src: FO4_PDB */) override; // slot 00C  sub_140834000

    // flat union member was: const CombatMagicCasterOffensive_vtbl* vtbl;  // classhdr: vtable access

    clib::AITimer startCastTimer;             // 20  AITimer
    clib::AITimer stopCastTimer;              // 28  AITimer

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatMagicCasterOffensive* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14083def0
    SKD_METHOD CombatMagicCasterOffensive* Construct(volatile long* apMagicItem /* name src: FO4_PDB */);           // sub_14084ca70
    SKD_METHOD float CalcMagicHoldTime_140833de0(CombatController* data); // sub_140833de0
    __declspec(noinline) unsigned GetObjectType_140850af0();      // sub_140850af0
    __declspec(noinline) void** Construct_14084b4c0();            // sub_14084b4c0
};

static_assert(sizeof(CombatMagicCasterOffensive) == 0x30, "CombatMagicCasterOffensive layout");
static_assert(offsetof(CombatMagicCasterOffensive, _refCount) == 0x08, "CombatMagicCasterOffensive layout");
static_assert(offsetof(CombatMagicCasterOffensive, unk0C) == 0x0C, "CombatMagicCasterOffensive layout");
static_assert(offsetof(CombatMagicCasterOffensive, inventoryItem) == 0x10, "CombatMagicCasterOffensive layout");
static_assert(offsetof(CombatMagicCasterOffensive, magicItem) == 0x18, "CombatMagicCasterOffensive layout");
static_assert(offsetof(CombatMagicCasterOffensive, startCastTimer) == 0x20, "CombatMagicCasterOffensive layout");
static_assert(offsetof(CombatMagicCasterOffensive, stopCastTimer) == 0x28, "CombatMagicCasterOffensive layout");
