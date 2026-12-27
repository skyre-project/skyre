// CombatInventoryItemComposite -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatInventoryItemComposite.cpp;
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
struct CombatInventoryItemComposite;

struct CombatInventoryItemComposite_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatInventoryItemComposite* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatInventoryItemComposite* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatInventoryItemComposite* self);
    /* 003 */ void (*SaveGame)(CombatInventoryItemComposite* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatInventoryItemComposite* self, BGSLoadGameBuffer* buf);
    /* 005 */ float (*GetMinRange)(CombatInventoryItemComposite* self);
    /* 006 */ float (*GetMaxRange)(CombatInventoryItemComposite* self);
    /* 007 */ float (*GetOptimalRange)(CombatInventoryItemComposite* self);
    /* 008 */ float (*GetEquipRange)(CombatInventoryItemComposite* self);
    /* 009 */ void* GetType;
    /* 00A */ void* GetEquipType;
    /* 00B */ void* GetCategory;
    /* 00C */ float (*CalculateScore)(CombatInventoryItemComposite* self, void* controller);
    /* 00D */ CombatInventoryItem* (*Clone)(CombatInventoryItemComposite* self);
    /* 00E */ bool (*CheckBusy)(CombatInventoryItemComposite* self, void* controller);
    /* 00F */ bool (*CheckShouldEquip)(CombatInventoryItemComposite* self, void* controller);
    /* 010 */ bool (*GetResource)(CombatInventoryItemComposite* self, void* resource);
    /* 011 */ void (*Equip)(CombatInventoryItemComposite* self, void* controller);
    /* 012 */ void (*Unequip)(CombatInventoryItemComposite* self, void* controller);
    /* 013 */ bool (*IsValid)(CombatInventoryItemComposite* self);
    /* 014 */ void (*GetDescription)(CombatInventoryItemComposite* self, const char* dest, uint32_t size);
};
static_assert(sizeof(CombatInventoryItemComposite_vtbl) == 0xA8, "CombatInventoryItemComposite vtable");

struct CombatInventoryItemComposite : public CombatInventoryItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatInventoryItemComposite();     // slot 000
    CombatInventoryItemComposite(const CombatInventoryItemComposite* source) : CombatInventoryItem(source) { secondaryItem = source->secondaryItem; }
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 003  sub_14082d0a0
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 004  sub_14082d0e0
    virtual bool IsValid() override;                    // slot 013  retail: sub_14082d080
    virtual int GetDescription(char* dst, unsigned int destSize /* src: GUESS (high) */) override; // slot 014  retail: sub_14082d130

    // flat union member was: const CombatInventoryItemComposite_vtbl* vtbl; // classhdr: vtable access

    void* secondaryItem;                      // 30  // src: FO4_PDB +0x30 (old: unk30)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD int GetDebugName(char* apBuffer /* name src: FO4_PDB */, unsigned int auiBufferSize /* name src: FO4_PDB */);             // sub_14082d130
    SKD_METHOD CombatInventoryItemComposite* DeletingDtor(unsigned int flag /* src: GUESS (medium) */); // sub_14082f1e0
};

static_assert(sizeof(CombatInventoryItemComposite) == 0x38, "CombatInventoryItemComposite layout");
static_assert(offsetof(CombatInventoryItemComposite, _refCount) == 0x08, "CombatInventoryItemComposite layout");
static_assert(offsetof(CombatInventoryItemComposite, unk0C) == 0x0C, "CombatInventoryItemComposite layout");
static_assert(offsetof(CombatInventoryItemComposite, item) == 0x10, "CombatInventoryItemComposite layout");
static_assert(offsetof(CombatInventoryItemComposite, itemScore) == 0x18, "CombatInventoryItemComposite layout");
static_assert(offsetof(CombatInventoryItemComposite, flags) == 0x1C, "CombatInventoryItemComposite layout");
static_assert(offsetof(CombatInventoryItemComposite, itemSlot) == 0x20, "CombatInventoryItemComposite layout");
static_assert(offsetof(CombatInventoryItemComposite, secondaryItem) == 0x30, "CombatInventoryItemComposite layout");
