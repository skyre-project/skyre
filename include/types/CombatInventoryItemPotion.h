// CombatInventoryItemPotion -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatInventoryItemPotion.cpp;
// keep it in step with the class file.
// REAL BASES: CombatInventoryItemMagic at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatInventoryItemMagic=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatInventoryItemMagic.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatInventoryItem;
struct Effect;
struct MagicItem;
struct TESForm;
struct CombatInventoryItemPotion;

struct CombatInventoryItemPotion_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatInventoryItemPotion* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatInventoryItemPotion* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatInventoryItemPotion* self);
    /* 003 */ void (*SaveGame)(CombatInventoryItemPotion* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatInventoryItemPotion* self, BGSLoadGameBuffer* buf);
    /* 005 */ float (*GetMinRange)(CombatInventoryItemPotion* self);
    /* 006 */ float (*GetMaxRange)(CombatInventoryItemPotion* self);
    /* 007 */ float (*GetOptimalRange)(CombatInventoryItemPotion* self);
    /* 008 */ float (*GetEquipRange)(CombatInventoryItemPotion* self);
    /* 009 */ void* GetType;
    /* 00A */ void* GetEquipType;
    /* 00B */ void* GetCategory;
    /* 00C */ float (*CalculateScore)(CombatInventoryItemPotion* self, void* controller);
    /* 00D */ CombatInventoryItem* (*Clone)(CombatInventoryItemPotion* self);
    /* 00E */ bool (*CheckBusy)(CombatInventoryItemPotion* self, void* controller);
    /* 00F */ bool (*CheckShouldEquip)(CombatInventoryItemPotion* self, void* controller);
    /* 010 */ bool (*GetResource)(CombatInventoryItemPotion* self, void* resource);
    /* 011 */ void (*Equip)(CombatInventoryItemPotion* self, void* controller);
    /* 012 */ void (*Unequip)(CombatInventoryItemPotion* self, void* controller);
    /* 013 */ bool (*IsValid)(CombatInventoryItemPotion* self);
    /* 014 */ void (*GetDescription)(CombatInventoryItemPotion* self, const char* dest, uint32_t size);
    /* 015 */ void* (*CreateCaster)(CombatInventoryItemPotion* self);
    /* 016 */ MagicItem* (*GetMagic)(CombatInventoryItemPotion* self);
};
static_assert(sizeof(CombatInventoryItemPotion_vtbl) == 0xB8, "CombatInventoryItemPotion vtable");

struct CombatInventoryItemPotion : public CombatInventoryItemMagic {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatInventoryItemPotion();        // slot 000
    virtual int64_t GetType() override;                 // slot 009  retail: sub_14082f170
    virtual bool CheckBusy(void* controller) override;  // slot 00E  retail: sub_14082f180

    // flat union member was: const CombatInventoryItemPotion_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14083bd60
    static __declspec(noinline) unsigned GetClassType_1408505f0(); // sub_1408505f0
};

static_assert(sizeof(CombatInventoryItemPotion) == 0x50, "CombatInventoryItemPotion layout");
static_assert(offsetof(CombatInventoryItemPotion, _refCount) == 0x08, "CombatInventoryItemPotion layout");
static_assert(offsetof(CombatInventoryItemPotion, unk0C) == 0x0C, "CombatInventoryItemPotion layout");
static_assert(offsetof(CombatInventoryItemPotion, item) == 0x10, "CombatInventoryItemPotion layout");
static_assert(offsetof(CombatInventoryItemPotion, itemScore) == 0x18, "CombatInventoryItemPotion layout");
static_assert(offsetof(CombatInventoryItemPotion, flags) == 0x1C, "CombatInventoryItemPotion layout");
static_assert(offsetof(CombatInventoryItemPotion, itemSlot) == 0x20, "CombatInventoryItemPotion layout");
static_assert(offsetof(CombatInventoryItemPotion, minRange) == 0x30, "CombatInventoryItemPotion layout");
static_assert(offsetof(CombatInventoryItemPotion, maxRange) == 0x34, "CombatInventoryItemPotion layout");
static_assert(offsetof(CombatInventoryItemPotion, tacticalDuration) == 0x38, "CombatInventoryItemPotion layout");
static_assert(offsetof(CombatInventoryItemPotion, power) == 0x3C, "CombatInventoryItemPotion layout");
static_assert(offsetof(CombatInventoryItemPotion, currentAV) == 0x40, "CombatInventoryItemPotion layout");
static_assert(offsetof(CombatInventoryItemPotion, effect) == 0x48, "CombatInventoryItemPotion layout");
