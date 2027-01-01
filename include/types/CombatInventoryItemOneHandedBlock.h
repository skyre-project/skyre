// CombatInventoryItemOneHandedBlock -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatInventoryItemOneHandedBlock.cpp, src/game/ai/combat/CombatInventoryItemOneHandedBlock_p2.cpp;
// keep it in step with the class file.
// REAL BASES: CombatInventoryItemShield at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatInventoryItemShield=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatInventoryItemShield.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatInventoryItem;
struct TESForm;
struct CombatInventoryItemOneHandedBlock;

struct TESObjectWEAP;  // classhdr: method type
struct Struct_14082e1e0;  // classhdr: method type
struct CombatInventoryItemOneHandedBlock_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatInventoryItemOneHandedBlock* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatInventoryItemOneHandedBlock* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatInventoryItemOneHandedBlock* self);
    /* 003 */ void (*SaveGame)(CombatInventoryItemOneHandedBlock* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatInventoryItemOneHandedBlock* self, BGSLoadGameBuffer* buf);
    /* 005 */ float (*GetMinRange)(CombatInventoryItemOneHandedBlock* self);
    /* 006 */ float (*GetMaxRange)(CombatInventoryItemOneHandedBlock* self);
    /* 007 */ float (*GetOptimalRange)(CombatInventoryItemOneHandedBlock* self);
    /* 008 */ float (*GetEquipRange)(CombatInventoryItemOneHandedBlock* self);
    /* 009 */ void* GetType;
    /* 00A */ void* GetEquipType;
    /* 00B */ void* GetCategory;
    /* 00C */ float (*CalculateScore)(CombatInventoryItemOneHandedBlock* self, void* controller);
    /* 00D */ CombatInventoryItem* (*Clone)(CombatInventoryItemOneHandedBlock* self);
    /* 00E */ bool (*CheckBusy)(CombatInventoryItemOneHandedBlock* self, void* controller);
    /* 00F */ bool (*CheckShouldEquip)(CombatInventoryItemOneHandedBlock* self, void* controller);
    /* 010 */ bool (*GetResource)(CombatInventoryItemOneHandedBlock* self, void* resource);
    /* 011 */ void (*Equip)(CombatInventoryItemOneHandedBlock* self, void* controller);
    /* 012 */ void (*Unequip)(CombatInventoryItemOneHandedBlock* self, void* controller);
    /* 013 */ bool (*IsValid)(CombatInventoryItemOneHandedBlock* self);
    /* 014 */ void (*GetDescription)(CombatInventoryItemOneHandedBlock* self, const char* dest, uint32_t size);
};
static_assert(sizeof(CombatInventoryItemOneHandedBlock_vtbl) == 0xA8, "CombatInventoryItemOneHandedBlock vtable");

struct CombatInventoryItemOneHandedBlock : public CombatInventoryItemShield {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatInventoryItemOneHandedBlock(); // slot 000
    virtual uint32_t GetObjectType() override;          // slot 002  retail: sub_14082e290
    virtual void GetCategory() override;                // slot 00B  retail: sub_14082e120
    virtual float CalculateScore(void* apCombatController /* name src: FO4_PDB */) override; // slot 00C  retail: sub_14082e130
    __declspec(noinline) virtual CombatInventoryItem* Clone() override; // slot 00D  sub_14082e140
    virtual bool CheckShouldEquip(char* apCombatController /* name src: FO4_PDB */) override; // slot 00F  retail: sub_14082e1e0

    // flat union member was: const CombatInventoryItemOneHandedBlock_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatInventoryItemOneHandedBlock* Construct(TESObjectWEAP* apItem /* name src: FO4_PDB */, float afScore /* name src: FO4_PDB */, float afMaxRange /* name src: FO4_PDB */);                     // sub_14082e0e0
    SKD_METHOD unsigned int CheckShouldEquip(Struct_14082e1e0* context /* src: GUESS (low) */); // sub_14082e1e0
    SKD_METHOD CombatInventoryItemOneHandedBlock* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14082f2e0
    SKD_METHOD float CalculateScore_14082e130();        // sub_14082e130
    __declspec(noinline) unsigned GetObjectType_14082fb50();      // sub_14082fb50
};

static_assert(sizeof(CombatInventoryItemOneHandedBlock) == 0x38, "CombatInventoryItemOneHandedBlock layout");
static_assert(offsetof(CombatInventoryItemOneHandedBlock, _refCount) == 0x08, "CombatInventoryItemOneHandedBlock layout");
static_assert(offsetof(CombatInventoryItemOneHandedBlock, unk0C) == 0x0C, "CombatInventoryItemOneHandedBlock layout");
static_assert(offsetof(CombatInventoryItemOneHandedBlock, item) == 0x10, "CombatInventoryItemOneHandedBlock layout");
static_assert(offsetof(CombatInventoryItemOneHandedBlock, itemScore) == 0x18, "CombatInventoryItemOneHandedBlock layout");
static_assert(offsetof(CombatInventoryItemOneHandedBlock, flags) == 0x1C, "CombatInventoryItemOneHandedBlock layout");
static_assert(offsetof(CombatInventoryItemOneHandedBlock, itemSlot) == 0x20, "CombatInventoryItemOneHandedBlock layout");
static_assert(offsetof(CombatInventoryItemOneHandedBlock, maxRange) == 0x30, "CombatInventoryItemOneHandedBlock layout");
