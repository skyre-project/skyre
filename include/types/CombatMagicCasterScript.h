// CombatMagicCasterScript -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatMagicCasterScript.cpp;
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
struct CombatMagicCasterScript;

struct CombatController;  // classhdr: method type
struct CombatMagicCasterScript_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatMagicCasterScript* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatMagicCasterScript* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatMagicCasterScript* self);
    /* 003 */ void (*SaveGame)(CombatMagicCasterScript* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatMagicCasterScript* self, BGSLoadGameBuffer* buf);
    /* 005 */ void* GetCategory;
    /* 006 */ bool (*CheckStartCast)(CombatMagicCasterScript* self, void* combatController);
    /* 007 */ bool (*CheckStopCast)(CombatMagicCasterScript* self, void* combatController);
    /* 008 */ float (*CalcCastMagicChance)(CombatMagicCasterScript* self, void* combatController);
    /* 009 */ float (*CalcMagicHoldTime)(CombatMagicCasterScript* self, void* combatController);
    /* 00A */ void* (*GetMagicTarget)(CombatMagicCasterScript* self, void* combatController);
    /* 00B */ void (*NotifyStartCast)(CombatMagicCasterScript* self, void* combatController);
    /* 00C */ void (*NotifyStopCast)(CombatMagicCasterScript* self, void* combatController);
    /* 00D */ void (*SetupAimController)(CombatMagicCasterScript* self, CombatProjectileAimController* aimController);
};
static_assert(sizeof(CombatMagicCasterScript_vtbl) == 0x70, "CombatMagicCasterScript vtable");

struct CombatInventoryItemMagicT;  // classhdr: method type
struct Struct_14084cb60;  // classhdr: method type
struct CombatMagicCasterScript : public CombatMagicCaster {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatMagicCasterScript();          // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_1408385c0
    virtual void GetCategory() override;                // slot 005  retail: sub_140838310
    virtual bool CheckStartCast(CombatController* combatController) override; // slot 006  retail: sub_140838500
    virtual void NotifyStopCast(CombatController* combatController) override; // slot 00C  retail: sub_140838570

    // flat union member was: const CombatMagicCasterScript_vtbl* vtbl;     // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CheckStartCast_140838500(CombatController* a_combatController /* src: GUESS (high) */); // sub_140838500
    SKD_METHOD long long NotifyStopCast_140838570(CombatController* a_combatController /* src: COMMONLIB (vtable prototype) */); // sub_140838570
    SKD_METHOD CombatMagicCasterScript* DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */);       // sub_140840fe0
    SKD_METHOD uint32_t GetCategory_140838310();        // sub_140838310
    static SKD_METHOD bool CheckShouldEquip(CombatInventoryItemMagicT* apCombatController /* name src: FO4_PDB */, char** apMagicItem /* name src: FO4_PDB */); // sub_140838340
    __declspec(noinline) unsigned int GetObjectType_140850cf0();  // sub_140850cf0
    SKD_METHOD Struct_14084cb60* Construct_14084cb60(CombatInventoryItemMagicT* inner /* src: GUESS (medium) */); // sub_14084cb60
};

static_assert(sizeof(CombatMagicCasterScript) == 0x20, "CombatMagicCasterScript layout");
static_assert(offsetof(CombatMagicCasterScript, _refCount) == 0x08, "CombatMagicCasterScript layout");
static_assert(offsetof(CombatMagicCasterScript, unk0C) == 0x0C, "CombatMagicCasterScript layout");
static_assert(offsetof(CombatMagicCasterScript, inventoryItem) == 0x10, "CombatMagicCasterScript layout");
static_assert(offsetof(CombatMagicCasterScript, magicItem) == 0x18, "CombatMagicCasterScript layout");
