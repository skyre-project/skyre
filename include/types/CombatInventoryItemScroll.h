// CombatInventoryItemScroll -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatInventoryItemScroll.cpp;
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
struct CombatInventoryItemScroll;

struct CombatInventoryItemScroll_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatInventoryItemScroll* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatInventoryItemScroll* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatInventoryItemScroll* self);
    /* 003 */ void (*SaveGame)(CombatInventoryItemScroll* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatInventoryItemScroll* self, BGSLoadGameBuffer* buf);
    /* 005 */ float (*GetMinRange)(CombatInventoryItemScroll* self);
    /* 006 */ float (*GetMaxRange)(CombatInventoryItemScroll* self);
    /* 007 */ float (*GetOptimalRange)(CombatInventoryItemScroll* self);
    /* 008 */ float (*GetEquipRange)(CombatInventoryItemScroll* self);
    /* 009 */ void* GetType;
    /* 00A */ void* GetEquipType;
    /* 00B */ void* GetCategory;
    /* 00C */ float (*CalculateScore)(CombatInventoryItemScroll* self, void* controller);
    /* 00D */ CombatInventoryItem* (*Clone)(CombatInventoryItemScroll* self);
    /* 00E */ bool (*CheckBusy)(CombatInventoryItemScroll* self, void* controller);
    /* 00F */ bool (*CheckShouldEquip)(CombatInventoryItemScroll* self, void* controller);
    /* 010 */ bool (*GetResource)(CombatInventoryItemScroll* self, void* resource);
    /* 011 */ void (*Equip)(CombatInventoryItemScroll* self, void* controller);
    /* 012 */ void (*Unequip)(CombatInventoryItemScroll* self, void* controller);
    /* 013 */ bool (*IsValid)(CombatInventoryItemScroll* self);
    /* 014 */ void (*GetDescription)(CombatInventoryItemScroll* self, const char* dest, uint32_t size);
    /* 015 */ void* (*CreateCaster)(CombatInventoryItemScroll* self);
    /* 016 */ MagicItem* (*GetMagic)(CombatInventoryItemScroll* self);
};
static_assert(sizeof(CombatInventoryItemScroll_vtbl) == 0xB8, "CombatInventoryItemScroll vtable");

struct CombatInventoryItemScroll : public CombatInventoryItemMagic {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatInventoryItemScroll();        // slot 000
    virtual int64_t GetType() override;                 // slot 009  retail: sub_14082f190

    // flat union member was: const CombatInventoryItemScroll_vtbl* vtbl;   // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatInventoryItemScroll* DeletingDtor(unsigned int flags);       // sub_14083be00
    static __declspec(noinline) unsigned GetClassType_140850670(); // sub_140850670
};

static_assert(sizeof(CombatInventoryItemScroll) == 0x50, "CombatInventoryItemScroll layout");
static_assert(offsetof(CombatInventoryItemScroll, _refCount) == 0x08, "CombatInventoryItemScroll layout");
static_assert(offsetof(CombatInventoryItemScroll, unk0C) == 0x0C, "CombatInventoryItemScroll layout");
static_assert(offsetof(CombatInventoryItemScroll, item) == 0x10, "CombatInventoryItemScroll layout");
static_assert(offsetof(CombatInventoryItemScroll, itemScore) == 0x18, "CombatInventoryItemScroll layout");
static_assert(offsetof(CombatInventoryItemScroll, flags) == 0x1C, "CombatInventoryItemScroll layout");
static_assert(offsetof(CombatInventoryItemScroll, itemSlot) == 0x20, "CombatInventoryItemScroll layout");
static_assert(offsetof(CombatInventoryItemScroll, minRange) == 0x30, "CombatInventoryItemScroll layout");
static_assert(offsetof(CombatInventoryItemScroll, maxRange) == 0x34, "CombatInventoryItemScroll layout");
static_assert(offsetof(CombatInventoryItemScroll, tacticalDuration) == 0x38, "CombatInventoryItemScroll layout");
static_assert(offsetof(CombatInventoryItemScroll, power) == 0x3C, "CombatInventoryItemScroll layout");
static_assert(offsetof(CombatInventoryItemScroll, currentAV) == 0x40, "CombatInventoryItemScroll layout");
static_assert(offsetof(CombatInventoryItemScroll, effect) == 0x48, "CombatInventoryItemScroll layout");
