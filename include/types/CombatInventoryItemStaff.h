// CombatInventoryItemStaff -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatInventoryItemStaff.cpp;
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
struct CombatInventoryItemStaff;

struct CombatInventoryItemStaff_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatInventoryItemStaff* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatInventoryItemStaff* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatInventoryItemStaff* self);
    /* 003 */ void (*SaveGame)(CombatInventoryItemStaff* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatInventoryItemStaff* self, BGSLoadGameBuffer* buf);
    /* 005 */ float (*GetMinRange)(CombatInventoryItemStaff* self);
    /* 006 */ float (*GetMaxRange)(CombatInventoryItemStaff* self);
    /* 007 */ float (*GetOptimalRange)(CombatInventoryItemStaff* self);
    /* 008 */ float (*GetEquipRange)(CombatInventoryItemStaff* self);
    /* 009 */ void* GetType;
    /* 00A */ void* GetEquipType;
    /* 00B */ void* GetCategory;
    /* 00C */ float (*CalculateScore)(CombatInventoryItemStaff* self, void* controller);
    /* 00D */ CombatInventoryItem* (*Clone)(CombatInventoryItemStaff* self);
    /* 00E */ bool (*CheckBusy)(CombatInventoryItemStaff* self, void* controller);
    /* 00F */ bool (*CheckShouldEquip)(CombatInventoryItemStaff* self, void* controller);
    /* 010 */ bool (*GetResource)(CombatInventoryItemStaff* self, void* resource);
    /* 011 */ void (*Equip)(CombatInventoryItemStaff* self, void* controller);
    /* 012 */ void (*Unequip)(CombatInventoryItemStaff* self, void* controller);
    /* 013 */ bool (*IsValid)(CombatInventoryItemStaff* self);
    /* 014 */ void (*GetDescription)(CombatInventoryItemStaff* self, const char* dest, uint32_t size);
    /* 015 */ void* (*CreateCaster)(CombatInventoryItemStaff* self);
    /* 016 */ MagicItem* (*GetMagic)(CombatInventoryItemStaff* self);
};
static_assert(sizeof(CombatInventoryItemStaff_vtbl) == 0xB8, "CombatInventoryItemStaff vtable");

struct CombatInventoryItemStaff : public CombatInventoryItemMagic {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatInventoryItemStaff();         // slot 000
    virtual int64_t GetType() override;                 // slot 009  retail: sub_14082f140
    virtual MagicItem* GetMagic() override;             // slot 016  retail: sub_14082f150

    // flat union member was: const CombatInventoryItemStaff_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatInventoryItemStaff* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14083bc50
    SKD_METHOD void* GetMagic_14082f150();              // sub_14082f150
    static __declspec(noinline) unsigned GetClassType_140850770(); // sub_140850770
};

static_assert(sizeof(CombatInventoryItemStaff) == 0x50, "CombatInventoryItemStaff layout");
static_assert(offsetof(CombatInventoryItemStaff, _refCount) == 0x08, "CombatInventoryItemStaff layout");
static_assert(offsetof(CombatInventoryItemStaff, unk0C) == 0x0C, "CombatInventoryItemStaff layout");
static_assert(offsetof(CombatInventoryItemStaff, item) == 0x10, "CombatInventoryItemStaff layout");
static_assert(offsetof(CombatInventoryItemStaff, itemScore) == 0x18, "CombatInventoryItemStaff layout");
static_assert(offsetof(CombatInventoryItemStaff, flags) == 0x1C, "CombatInventoryItemStaff layout");
static_assert(offsetof(CombatInventoryItemStaff, itemSlot) == 0x20, "CombatInventoryItemStaff layout");
static_assert(offsetof(CombatInventoryItemStaff, minRange) == 0x30, "CombatInventoryItemStaff layout");
static_assert(offsetof(CombatInventoryItemStaff, maxRange) == 0x34, "CombatInventoryItemStaff layout");
static_assert(offsetof(CombatInventoryItemStaff, tacticalDuration) == 0x38, "CombatInventoryItemStaff layout");
static_assert(offsetof(CombatInventoryItemStaff, power) == 0x3C, "CombatInventoryItemStaff layout");
static_assert(offsetof(CombatInventoryItemStaff, currentAV) == 0x40, "CombatInventoryItemStaff layout");
static_assert(offsetof(CombatInventoryItemStaff, effect) == 0x48, "CombatInventoryItemStaff layout");
