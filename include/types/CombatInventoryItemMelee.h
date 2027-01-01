// CombatInventoryItemMelee -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatInventoryItemMelee/CombatInventoryItemMelee.cpp;
// keep it in step with the class file.
// REAL BASES: CombatInventoryItem at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatInventoryItem=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatInventoryItem.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatInventoryItem;
struct TESForm;
struct CombatInventoryItemMelee;

struct TESObjectWEAP;  // classhdr: method type
struct BGSEquipSlot;  // classhdr: method type
struct CombatController;  // classhdr: method type
struct CombatInventoryItemMelee_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatInventoryItemMelee* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatInventoryItemMelee* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatInventoryItemMelee* self);
    /* 003 */ void (*SaveGame)(CombatInventoryItemMelee* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatInventoryItemMelee* self, BGSLoadGameBuffer* buf);
    /* 005 */ float (*GetMinRange)(CombatInventoryItemMelee* self);
    /* 006 */ float (*GetMaxRange)(CombatInventoryItemMelee* self);
    /* 007 */ float (*GetOptimalRange)(CombatInventoryItemMelee* self);
    /* 008 */ float (*GetEquipRange)(CombatInventoryItemMelee* self);
    /* 009 */ void* GetType;
    /* 00A */ void* GetEquipType;
    /* 00B */ void* GetCategory;
    /* 00C */ float (*CalculateScore)(CombatInventoryItemMelee* self, void* controller);
    /* 00D */ CombatInventoryItem* (*Clone)(CombatInventoryItemMelee* self);
    /* 00E */ bool (*CheckBusy)(CombatInventoryItemMelee* self, void* controller);
    /* 00F */ bool (*CheckShouldEquip)(CombatInventoryItemMelee* self, void* controller);
    /* 010 */ bool (*GetResource)(CombatInventoryItemMelee* self, void* resource);
    /* 011 */ void (*Equip)(CombatInventoryItemMelee* self, void* controller);
    /* 012 */ void (*Unequip)(CombatInventoryItemMelee* self, void* controller);
    /* 013 */ bool (*IsValid)(CombatInventoryItemMelee* self);
    /* 014 */ void (*GetDescription)(CombatInventoryItemMelee* self, const char* dest, uint32_t size);
};
static_assert(sizeof(CombatInventoryItemMelee_vtbl) == 0xA8, "CombatInventoryItemMelee vtable");

struct Struct_14082d3c0;  // classhdr: method type
struct CombatInventoryItemMelee : public CombatInventoryItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatInventoryItemMelee();         // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14082d680
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 003  sub_14082d5f0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 004  sub_14082d640
    virtual SKD_METHOD float GetMaxRange() override;    // slot 006  sub_14082d1f0
    virtual float GetOptimalRange() override;           // slot 007  retail: sub_14082d200
    virtual float GetEquipRange() override;             // slot 008  retail: sub_14082d220
    virtual int64_t GetType() override;                 // slot 009  retail: sub_14082d240
    virtual void GetEquipType() override;               // slot 00A  retail: sub_14082d250
    virtual void GetCategory() override;                // slot 00B  retail: sub_14082d2b0
    virtual float CalculateScore(void* controller) override; // slot 00C  retail: sub_14082d2c0
    virtual __declspec(noinline) CombatInventoryItemMelee* Clone() override; // slot 00D  sub_14082d490
    virtual bool CheckBusy(void* controller) override;  // slot 00E  retail: sub_14082d530

    // flat union member was: const CombatInventoryItemMelee_vtbl* vtbl;    // classhdr: vtable access

    float maxRange;                           // 30  // src: FO4_PDB (confidence: medium) CombatInventoryItemMelee::fMaxRange (old: unk30)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatInventoryItemMelee* Construct(TESObjectWEAP* initData /* src: GUESS (low) */, float score /* src: GUESS (low) */, float value /* src: GUESS (low) */);           // sub_14082d1b0
    SKD_METHOD int GetEquipType(BGSEquipSlot* auiSlotIndex /* name src: FO4_PDB */);       // sub_14082d250
    SKD_METHOD float CalculateScore(CombatController* apCombatController /* name src: FO4_PDB */); // sub_14082d2c0
    SKD_METHOD unsigned int CheckBusy(CombatController* apCombatController /* name src: FO4_PDB */);             // sub_14082d530
    SKD_METHOD CombatInventoryItemMelee* DeletingDtor(unsigned int flags);       // sub_14082f220
    static SKD_METHOD float CalculateScore_14082d3c0(Struct_14082d3c0* self_ /* src: GUESS (low) */, TESObjectWEAP* state /* src: GUESS (low) */); // sub_14082d3c0
    __declspec(noinline) unsigned GetObjectType_14082fad0();      // sub_14082fad0
};

static_assert(sizeof(CombatInventoryItemMelee) == 0x38, "CombatInventoryItemMelee layout");
static_assert(offsetof(CombatInventoryItemMelee, _refCount) == 0x08, "CombatInventoryItemMelee layout");
static_assert(offsetof(CombatInventoryItemMelee, unk0C) == 0x0C, "CombatInventoryItemMelee layout");
static_assert(offsetof(CombatInventoryItemMelee, item) == 0x10, "CombatInventoryItemMelee layout");
static_assert(offsetof(CombatInventoryItemMelee, itemScore) == 0x18, "CombatInventoryItemMelee layout");
static_assert(offsetof(CombatInventoryItemMelee, flags) == 0x1C, "CombatInventoryItemMelee layout");
static_assert(offsetof(CombatInventoryItemMelee, itemSlot) == 0x20, "CombatInventoryItemMelee layout");
static_assert(offsetof(CombatInventoryItemMelee, maxRange) == 0x30, "CombatInventoryItemMelee layout");
