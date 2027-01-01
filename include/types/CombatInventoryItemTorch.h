// CombatInventoryItemTorch -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatInventoryItemTorch/CombatInventoryItemTorch.cpp;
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
struct CombatInventoryItemTorch;

struct TESObjectLIGH;  // classhdr: method type
struct CombatController;  // classhdr: method type
struct CombatInventoryItemTorch_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatInventoryItemTorch* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatInventoryItemTorch* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatInventoryItemTorch* self);
    /* 003 */ void (*SaveGame)(CombatInventoryItemTorch* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatInventoryItemTorch* self, BGSLoadGameBuffer* buf);
    /* 005 */ float (*GetMinRange)(CombatInventoryItemTorch* self);
    /* 006 */ float (*GetMaxRange)(CombatInventoryItemTorch* self);
    /* 007 */ float (*GetOptimalRange)(CombatInventoryItemTorch* self);
    /* 008 */ float (*GetEquipRange)(CombatInventoryItemTorch* self);
    /* 009 */ void* GetType;
    /* 00A */ void* GetEquipType;
    /* 00B */ void* GetCategory;
    /* 00C */ float (*CalculateScore)(CombatInventoryItemTorch* self, void* controller);
    /* 00D */ CombatInventoryItem* (*Clone)(CombatInventoryItemTorch* self);
    /* 00E */ bool (*CheckBusy)(CombatInventoryItemTorch* self, void* controller);
    /* 00F */ bool (*CheckShouldEquip)(CombatInventoryItemTorch* self, void* controller);
    /* 010 */ bool (*GetResource)(CombatInventoryItemTorch* self, void* resource);
    /* 011 */ void (*Equip)(CombatInventoryItemTorch* self, void* controller);
    /* 012 */ void (*Unequip)(CombatInventoryItemTorch* self, void* controller);
    /* 013 */ bool (*IsValid)(CombatInventoryItemTorch* self);
    /* 014 */ void (*GetDescription)(CombatInventoryItemTorch* self, const char* dest, uint32_t size);
};
static_assert(sizeof(CombatInventoryItemTorch_vtbl) == 0xA8, "CombatInventoryItemTorch vtable");

struct CombatInventoryItemTorch : public CombatInventoryItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatInventoryItemTorch();         // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14082e7e0
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) override; // slot 003  sub_14082e730
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_14082e780
    virtual SKD_METHOD float GetMaxRange() override;    // slot 006  sub_14082e2e0
    virtual float GetOptimalRange() override;           // slot 007  retail: sub_14082e2f0
    virtual float GetEquipRange() override;             // slot 008  retail: sub_14082e310
    virtual int64_t GetType() override;                 // slot 009  retail: sub_14082e330
    virtual void GetEquipType() override;               // slot 00A  retail: sub_14082e340
    virtual void GetCategory() override;                // slot 00B  retail: sub_14082e350
    virtual float CalculateScore(void* controller) override; // slot 00C  retail: sub_14082e360
    virtual CombatInventoryItem* Clone() override;      // slot 00D  retail: sub_14082e4e0
    virtual bool CheckBusy(void* controller) override;  // slot 00E  retail: sub_14082e580
    virtual bool CheckShouldEquip(char* apCombatController /* name src: FO4_PDB */) override; // slot 00F  retail: sub_14082e640

    // flat union member was: const CombatInventoryItemTorch_vtbl* vtbl;    // classhdr: vtable access

    float maxRange;                           // 30  // src: FO4_PDB +0x30 (old: unk30)
    unsigned char _pad_34[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatInventoryItemTorch* Construct(TESObjectLIGH* baseArgs /* src: GUESS (low) */, float baseScore /* src: GUESS (low) */, float initValue /* src: GUESS (low) */);           // sub_14082e2a0
    SKD_METHOD float GetFuelPercent(CombatController* self__p); // sub_14082e360
    __declspec(noinline) CombatInventoryItemTorch* CreateFromCII(); // sub_14082e4e0
    SKD_METHOD unsigned int CheckBusy(CombatController* obj__p /* src: GUESS (medium) */);        // sub_14082e580
    SKD_METHOD bool CheckShouldEquip(CombatController* a2__p);     // sub_14082e640
    SKD_METHOD void* LoadGame_14082e780(BGSLoadGameBuffer* buf /* src: GUESS (high) */); // sub_14082e780
    SKD_METHOD CombatInventoryItemTorch* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14082f320
    static SKD_METHOD float CalculateScore_14082e420(CombatController* self); // sub_14082e420
    __declspec(noinline) unsigned GetObjectType_14082fcd0();      // sub_14082fcd0
};

static_assert(sizeof(CombatInventoryItemTorch) == 0x38, "CombatInventoryItemTorch layout");
static_assert(offsetof(CombatInventoryItemTorch, _refCount) == 0x08, "CombatInventoryItemTorch layout");
static_assert(offsetof(CombatInventoryItemTorch, unk0C) == 0x0C, "CombatInventoryItemTorch layout");
static_assert(offsetof(CombatInventoryItemTorch, item) == 0x10, "CombatInventoryItemTorch layout");
static_assert(offsetof(CombatInventoryItemTorch, itemScore) == 0x18, "CombatInventoryItemTorch layout");
static_assert(offsetof(CombatInventoryItemTorch, flags) == 0x1C, "CombatInventoryItemTorch layout");
static_assert(offsetof(CombatInventoryItemTorch, itemSlot) == 0x20, "CombatInventoryItemTorch layout");
static_assert(offsetof(CombatInventoryItemTorch, maxRange) == 0x30, "CombatInventoryItemTorch layout");
