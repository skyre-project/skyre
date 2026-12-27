// CombatInventoryItemShout -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatInventoryItemShout.cpp;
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
struct CombatInventoryItemShout;

struct CombatController;  // classhdr: method type
struct CombatInventoryItemShout_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatInventoryItemShout* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatInventoryItemShout* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatInventoryItemShout* self);
    /* 003 */ void (*SaveGame)(CombatInventoryItemShout* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatInventoryItemShout* self, BGSLoadGameBuffer* buf);
    /* 005 */ float (*GetMinRange)(CombatInventoryItemShout* self);
    /* 006 */ float (*GetMaxRange)(CombatInventoryItemShout* self);
    /* 007 */ float (*GetOptimalRange)(CombatInventoryItemShout* self);
    /* 008 */ float (*GetEquipRange)(CombatInventoryItemShout* self);
    /* 009 */ void* GetType;
    /* 00A */ void* GetEquipType;
    /* 00B */ void* GetCategory;
    /* 00C */ float (*CalculateScore)(CombatInventoryItemShout* self, void* controller);
    /* 00D */ CombatInventoryItem* (*Clone)(CombatInventoryItemShout* self);
    /* 00E */ bool (*CheckBusy)(CombatInventoryItemShout* self, void* controller);
    /* 00F */ bool (*CheckShouldEquip)(CombatInventoryItemShout* self, void* controller);
    /* 010 */ bool (*GetResource)(CombatInventoryItemShout* self, void* resource);
    /* 011 */ void (*Equip)(CombatInventoryItemShout* self, void* controller);
    /* 012 */ void (*Unequip)(CombatInventoryItemShout* self, void* controller);
    /* 013 */ bool (*IsValid)(CombatInventoryItemShout* self);
    /* 014 */ void (*GetDescription)(CombatInventoryItemShout* self, const char* dest, uint32_t size);
    /* 015 */ void* (*CreateCaster)(CombatInventoryItemShout* self);
    /* 016 */ MagicItem* (*GetMagic)(CombatInventoryItemShout* self);
};
static_assert(sizeof(CombatInventoryItemShout_vtbl) == 0xB8, "CombatInventoryItemShout vtable");

struct CombatInventoryItemShout : public CombatInventoryItemMagic {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatInventoryItemShout();         // slot 000
    virtual int64_t GetType() override;                 // slot 009  retail: sub_14082ef80
    virtual bool CheckBusy(void* controller) override;  // slot 00E  retail: sub_14082f090
    virtual bool CheckShouldEquip(char* apCombatController /* name src: FO4_PDB */) override; // slot 00F  retail: sub_14082efd0
    virtual SKD_METHOD MagicItem* GetMagic() override;  // slot 016  sub_14082ef90

    // flat union member was: const CombatInventoryItemShout_vtbl* vtbl;    // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int CheckShouldEquip(CombatController* controller /* src: GUESS (high) */);           // sub_14082efd0
    SKD_METHOD unsigned int CheckBusy(CombatController* item /* src: GUESS (medium) */);           // sub_14082f090
    SKD_METHOD void* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14083bc10
};

static_assert(sizeof(CombatInventoryItemShout) == 0x50, "CombatInventoryItemShout layout");
static_assert(offsetof(CombatInventoryItemShout, _refCount) == 0x08, "CombatInventoryItemShout layout");
static_assert(offsetof(CombatInventoryItemShout, unk0C) == 0x0C, "CombatInventoryItemShout layout");
static_assert(offsetof(CombatInventoryItemShout, item) == 0x10, "CombatInventoryItemShout layout");
static_assert(offsetof(CombatInventoryItemShout, itemScore) == 0x18, "CombatInventoryItemShout layout");
static_assert(offsetof(CombatInventoryItemShout, flags) == 0x1C, "CombatInventoryItemShout layout");
static_assert(offsetof(CombatInventoryItemShout, itemSlot) == 0x20, "CombatInventoryItemShout layout");
static_assert(offsetof(CombatInventoryItemShout, minRange) == 0x30, "CombatInventoryItemShout layout");
static_assert(offsetof(CombatInventoryItemShout, maxRange) == 0x34, "CombatInventoryItemShout layout");
static_assert(offsetof(CombatInventoryItemShout, tacticalDuration) == 0x38, "CombatInventoryItemShout layout");
static_assert(offsetof(CombatInventoryItemShout, power) == 0x3C, "CombatInventoryItemShout layout");
static_assert(offsetof(CombatInventoryItemShout, currentAV) == 0x40, "CombatInventoryItemShout layout");
static_assert(offsetof(CombatInventoryItemShout, effect) == 0x48, "CombatInventoryItemShout layout");
