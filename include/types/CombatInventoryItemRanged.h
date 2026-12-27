// CombatInventoryItemRanged -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatInventoryItemRanged/CombatInventoryItemRanged.cpp;
// keep it in step with the class file.
// REAL BASES: CombatInventoryItemComposite at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatInventoryItemComposite=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatInventoryItemComposite.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatInventoryItem;
struct TESForm;
struct CombatInventoryItemRanged;

struct TESObjectWEAP;  // classhdr: method type
struct TESAmmo;  // classhdr: method type
struct BGSEquipSlot;  // classhdr: method type
struct CombatController;  // classhdr: method type
struct CombatInventoryItemRanged_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatInventoryItemRanged* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatInventoryItemRanged* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatInventoryItemRanged* self);
    /* 003 */ void (*SaveGame)(CombatInventoryItemRanged* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatInventoryItemRanged* self, BGSLoadGameBuffer* buf);
    /* 005 */ float (*GetMinRange)(CombatInventoryItemRanged* self);
    /* 006 */ float (*GetMaxRange)(CombatInventoryItemRanged* self);
    /* 007 */ float (*GetOptimalRange)(CombatInventoryItemRanged* self);
    /* 008 */ float (*GetEquipRange)(CombatInventoryItemRanged* self);
    /* 009 */ void* GetType;
    /* 00A */ void* GetEquipType;
    /* 00B */ void* GetCategory;
    /* 00C */ float (*CalculateScore)(CombatInventoryItemRanged* self, void* controller);
    /* 00D */ CombatInventoryItem* (*Clone)(CombatInventoryItemRanged* self);
    /* 00E */ bool (*CheckBusy)(CombatInventoryItemRanged* self, void* controller);
    /* 00F */ bool (*CheckShouldEquip)(CombatInventoryItemRanged* self, void* controller);
    /* 010 */ bool (*GetResource)(CombatInventoryItemRanged* self, void* resource);
    /* 011 */ void (*Equip)(CombatInventoryItemRanged* self, void* controller);
    /* 012 */ void (*Unequip)(CombatInventoryItemRanged* self, void* controller);
    /* 013 */ bool (*IsValid)(CombatInventoryItemRanged* self);
    /* 014 */ void (*GetDescription)(CombatInventoryItemRanged* self, const char* dest, uint32_t size);
};
static_assert(sizeof(CombatInventoryItemRanged_vtbl) == 0xA8, "CombatInventoryItemRanged vtable");

struct CombatInventoryItemRanged : public CombatInventoryItemComposite {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatInventoryItemRanged();        // slot 000
    CombatInventoryItemRanged(const CombatInventoryItemRanged* source) : CombatInventoryItemComposite(source) {
        range = source->range;
        rangeMaxRange = source->rangeMaxRange;
    }
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14082dc10
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 003  sub_14082db20
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 004  sub_14082db90
    virtual SKD_METHOD float GetMinRange() override;    // slot 005  sub_14082d6f0
    virtual SKD_METHOD float GetMaxRange() override;    // slot 006  sub_14082d700
    virtual float GetOptimalRange() override;           // slot 007  retail: sub_14082d710
    virtual SKD_METHOD float GetEquipRange() override;  // slot 008  sub_14082d730
    virtual int64_t GetType() override;                 // slot 009  retail: sub_14082d740
    virtual void GetEquipType() override;               // slot 00A  retail: sub_14082d750
    virtual void GetCategory() override;                // slot 00B  retail: sub_14082d780
    virtual float CalculateScore(void* controller) override; // slot 00C  retail: sub_14082d790
    virtual __declspec(noinline) CombatInventoryItemRanged* Clone() override; // slot 00D  sub_14082d9b0
    virtual bool CheckBusy(void* controller) override;  // slot 00E  retail: sub_14082da60

    // flat union member was: const CombatInventoryItemRanged_vtbl* vtbl;   // classhdr: vtable access

    float range;                              // 38  // src: FO4_PDB (confidence: high) CombatInventoryItemRanged::Range (first half of the range pair saved, loaded and cloned together)
    float rangeMaxRange;                      // 3C  // src: FO4_PDB (confidence: high) CombatInventoryItemRanged::Range.fMaxRange (second half of the range pair returned as the maximum range)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatInventoryItemRanged* Construct(TESObjectWEAP* owner /* src: GUESS (low) */, TESAmmo* target /* src: GUESS (medium) */, float initValue /* src: GUESS (low) */, float field38 /* src: GUESS (low) */, float field3C /* src: GUESS (low) */);           // sub_14082d690
    SKD_METHOD __int64 GetEquipType(BGSEquipSlot* auiSlotIndex /* name src: FO4_PDB */);   // sub_14082d750
    SKD_METHOD unsigned int CheckBusy(CombatController* apCombatController /* name src: FO4_PDB */);                      // sub_14082da60
    SKD_METHOD CombatInventoryItemRanged* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14082f260
    static SKD_METHOD float CalculateScore(CombatController* self, TESObjectWEAP* context /* src: GUESS (low) */, TESAmmo* extra /* src: GUESS (low) */);           // sub_14082d7b0
    SKD_METHOD void* QAmmo();                           // sub_14082d6e0
    SKD_METHOD unsigned GetObjectType_14082fbd0();      // sub_14082fbd0
    static SKD_METHOD float CalculateScore_14082d8b0(CombatController* combatController, TESObjectWEAP* weap, TESAmmo* ammo, float value /* src: GUESS (low) */); // sub_14082d8b0
};

static_assert(sizeof(CombatInventoryItemRanged) == 0x40, "CombatInventoryItemRanged layout");
static_assert(offsetof(CombatInventoryItemRanged, _refCount) == 0x08, "CombatInventoryItemRanged layout");
static_assert(offsetof(CombatInventoryItemRanged, unk0C) == 0x0C, "CombatInventoryItemRanged layout");
static_assert(offsetof(CombatInventoryItemRanged, item) == 0x10, "CombatInventoryItemRanged layout");
static_assert(offsetof(CombatInventoryItemRanged, itemScore) == 0x18, "CombatInventoryItemRanged layout");
static_assert(offsetof(CombatInventoryItemRanged, flags) == 0x1C, "CombatInventoryItemRanged layout");
static_assert(offsetof(CombatInventoryItemRanged, itemSlot) == 0x20, "CombatInventoryItemRanged layout");
static_assert(offsetof(CombatInventoryItemRanged, secondaryItem) == 0x30, "CombatInventoryItemRanged layout");
static_assert(offsetof(CombatInventoryItemRanged, range) == 0x38, "CombatInventoryItemRanged layout");
static_assert(offsetof(CombatInventoryItemRanged, rangeMaxRange) == 0x3C, "CombatInventoryItemRanged layout");
