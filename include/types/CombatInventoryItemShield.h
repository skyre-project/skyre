// CombatInventoryItemShield -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatInventoryItemShield/CombatInventoryItemShield.cpp;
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
struct CombatInventoryItemShield;

struct TESObjectARMO;  // classhdr: method type
struct CombatController;  // classhdr: method type
struct CombatInventoryItemShield_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatInventoryItemShield* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatInventoryItemShield* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatInventoryItemShield* self);
    /* 003 */ void (*SaveGame)(CombatInventoryItemShield* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatInventoryItemShield* self, BGSLoadGameBuffer* buf);
    /* 005 */ float (*GetMinRange)(CombatInventoryItemShield* self);
    /* 006 */ float (*GetMaxRange)(CombatInventoryItemShield* self);
    /* 007 */ float (*GetOptimalRange)(CombatInventoryItemShield* self);
    /* 008 */ float (*GetEquipRange)(CombatInventoryItemShield* self);
    /* 009 */ void* GetType;
    /* 00A */ void* GetEquipType;
    /* 00B */ void* GetCategory;
    /* 00C */ float (*CalculateScore)(CombatInventoryItemShield* self, void* controller);
    /* 00D */ CombatInventoryItem* (*Clone)(CombatInventoryItemShield* self);
    /* 00E */ bool (*CheckBusy)(CombatInventoryItemShield* self, void* controller);
    /* 00F */ bool (*CheckShouldEquip)(CombatInventoryItemShield* self, void* controller);
    /* 010 */ bool (*GetResource)(CombatInventoryItemShield* self, void* resource);
    /* 011 */ void (*Equip)(CombatInventoryItemShield* self, void* controller);
    /* 012 */ void (*Unequip)(CombatInventoryItemShield* self, void* controller);
    /* 013 */ bool (*IsValid)(CombatInventoryItemShield* self);
    /* 014 */ void (*GetDescription)(CombatInventoryItemShield* self, const char* dest, uint32_t size);
};
static_assert(sizeof(CombatInventoryItemShield_vtbl) == 0xA8, "CombatInventoryItemShield vtable");

struct CombatInventoryItemShield : public CombatInventoryItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatInventoryItemShield();        // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14082e0d0
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 003  sub_14082e020
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */) override; // slot 004  sub_14082e070
    virtual SKD_METHOD float GetMaxRange() override;    // slot 006  sub_14082dc60
    virtual float GetOptimalRange() override;           // slot 007  retail: sub_14082dc70
    virtual float GetEquipRange() override;             // slot 008  retail: sub_14082dc90
    virtual int64_t GetType() override;                 // slot 009  retail: sub_14082dcb0
    virtual void GetCategory() override;                // slot 00B  retail: sub_14082dcc0
    virtual SKD_METHOD float CalculateScore(void* apCombatController /* name src: FO4_PDB */) override; // slot 00C  sub_14082dcd0
    virtual __declspec(noinline) CombatInventoryItem* Clone() override; // slot 00D  sub_14082dec0
    virtual bool CheckBusy(void* controller) override;  // slot 00E  retail: sub_14082df60

    // flat union member was: const CombatInventoryItemShield_vtbl* vtbl;   // classhdr: vtable access

    float maxRange;                           // 30  // src: FO4_PDB (confidence: high) CombatInventoryItemShield::fMaxRange (old: unk30)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatInventoryItemShield* Construct(TESObjectARMO* owner /* src: GUESS (low) */, float baseValue /* src: GUESS (low) */, float extraValue /* src: GUESS (low) */);           // sub_14082dc20
    SKD_METHOD unsigned int CheckBusy(CombatController* apCombatController /* name src: FO4_PDB */);        // sub_14082df60
    SKD_METHOD CombatInventoryItemShield* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14082f2a0
    static SKD_METHOD float CalculateScore(CombatController* self, TESObjectARMO* controller /* src: GUESS (medium) */);           // sub_14082ddd0
    __declspec(noinline) unsigned GetObjectType_14082fc50();      // sub_14082fc50
};

static_assert(sizeof(CombatInventoryItemShield) == 0x38, "CombatInventoryItemShield layout");
static_assert(offsetof(CombatInventoryItemShield, _refCount) == 0x08, "CombatInventoryItemShield layout");
static_assert(offsetof(CombatInventoryItemShield, unk0C) == 0x0C, "CombatInventoryItemShield layout");
static_assert(offsetof(CombatInventoryItemShield, item) == 0x10, "CombatInventoryItemShield layout");
static_assert(offsetof(CombatInventoryItemShield, itemScore) == 0x18, "CombatInventoryItemShield layout");
static_assert(offsetof(CombatInventoryItemShield, flags) == 0x1C, "CombatInventoryItemShield layout");
static_assert(offsetof(CombatInventoryItemShield, itemSlot) == 0x20, "CombatInventoryItemShield layout");
static_assert(offsetof(CombatInventoryItemShield, maxRange) == 0x30, "CombatInventoryItemShield layout");
