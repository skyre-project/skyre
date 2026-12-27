// CombatInventoryItem -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatInventoryItem/CombatInventoryItem.cpp, src/game/ai/combat/CombatInventoryItem/CombatInventoryItem_p2.cpp, src/game/ai/combat/CombatInventoryItem/CombatInventoryItem_p3.cpp;
// keep it in step with the class file.
// REAL BASES: CombatObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at CombatObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/CombatObject.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct TESForm;
struct CombatInventoryItem;

struct TESBoundObject;  // classhdr: method type
struct CombatInventoryItem_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatInventoryItem* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatInventoryItem* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatInventoryItem* self);
    /* 003 */ void (*SaveGame)(CombatInventoryItem* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatInventoryItem* self, BGSLoadGameBuffer* buf);
    /* 005 */ float (*GetMinRange)(CombatInventoryItem* self);
    /* 006 */ float (*GetMaxRange)(CombatInventoryItem* self);
    /* 007 */ float (*GetOptimalRange)(CombatInventoryItem* self);
    /* 008 */ float (*GetEquipRange)(CombatInventoryItem* self);
    /* 009 */ void* GetType;
    /* 00A */ void* GetEquipType;
    /* 00B */ void* GetCategory;
    /* 00C */ float (*CalculateScore)(CombatInventoryItem* self, void* controller);
    /* 00D */ CombatInventoryItem* (*Clone)(CombatInventoryItem* self);
    /* 00E */ bool (*CheckBusy)(CombatInventoryItem* self, void* controller);
    /* 00F */ bool (*CheckShouldEquip)(CombatInventoryItem* self, void* controller);
    /* 010 */ bool (*GetResource)(CombatInventoryItem* self, void* resource);
    /* 011 */ void (*Equip)(CombatInventoryItem* self, void* controller);
    /* 012 */ void (*Unequip)(CombatInventoryItem* self, void* controller);
    /* 013 */ bool (*IsValid)(CombatInventoryItem* self);
    /* 014 */ void (*GetDescription)(CombatInventoryItem* self, const char* dest, uint32_t size);
};
static_assert(sizeof(CombatInventoryItem_vtbl) == 0xA8, "CombatInventoryItem vtable");

struct CombatInventoryItem : public CombatObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatInventoryItem();              // slot 000
    CombatInventoryItem(const CombatInventoryItem* source);  // sub_14082cc90
    static void* operator new(size_t bytes);    // from the game's memory manager
    static void operator delete(void* block);
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */) override; // slot 003  sub_14082cf00
    virtual SKD_METHOD void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  sub_14082cf80
    virtual float GetMinRange();                        // slot 005
    virtual float GetMaxRange();                        // slot 006
    virtual float GetOptimalRange();                    // slot 007
    virtual float GetEquipRange();                      // slot 008
    virtual int64_t GetType();                          // slot 009  signature: slot_sigs.csv (VCR2 GUESS: 1 raw call site(s) agree (arity, argument kinds); 10 retail implementation(s) read no more)
    virtual SKD_METHOD void GetEquipType();             // slot 00A  sub_14082ce50
    virtual void GetCategory();                         // slot 00B  signature unknown
    virtual float CalculateScore(void* controller);     // slot 00C
    virtual CombatInventoryItem* Clone();               // slot 00D
    virtual bool CheckBusy(void* controller);           // slot 00E
    virtual SKD_METHOD bool CheckShouldEquip(char* apCombatController /* name src: FO4_PDB */); // slot 00F  sub_14082cea0
    virtual bool GetResource(void* resource);           // slot 010
    virtual void Equip(void* controller);               // slot 011
    virtual void Unequip(void* controller);             // slot 012
    virtual SKD_METHOD bool IsValid();                  // slot 013  sub_14082cef0
    virtual SKD_METHOD int GetDescription(char* dst, unsigned int destSize /* src: GUESS (high) */); // slot 014  sub_14082d040

    // flat union member was: const CombatInventoryItem_vtbl* vtbl;         // classhdr: vtable access

    TESForm* item;                            // 10
    float itemScore;                          // 18
    uint32_t flags;                           // 1C  std::uint32_t  // src: FO4_PDB +0x1C (old: unk1C)
    clib::BV_CombatInventoryItem_itemSlot itemSlot; // 20  CombatInventoryItemSlot (view: our accesses)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatInventoryItem* Construct_14082cbf0(TESBoundObject* obj /* src: GUESS (medium) */, float weight /* src: GUESS (medium) */); // sub_14082cbf0
    __declspec(noinline) CombatInventoryItem* Construct_14082cc90(void* src__p) throw(...); // sub_14082cc90
    SKD_METHOD void Destruct();                         // sub_14082cd30
    SKD_METHOD CombatInventoryItem* DeletingDtor(unsigned int a2);       // sub_14082f1a0
    SKD_METHOD float GetMinEquipTime();                 // sub_14082ce60
};

static_assert(sizeof(CombatInventoryItem) == 0x30, "CombatInventoryItem layout");
static_assert(offsetof(CombatInventoryItem, _refCount) == 0x08, "CombatInventoryItem layout");
static_assert(offsetof(CombatInventoryItem, unk0C) == 0x0C, "CombatInventoryItem layout");
static_assert(offsetof(CombatInventoryItem, item) == 0x10, "CombatInventoryItem layout");
static_assert(offsetof(CombatInventoryItem, itemScore) == 0x18, "CombatInventoryItem layout");
static_assert(offsetof(CombatInventoryItem, flags) == 0x1C, "CombatInventoryItem layout");
static_assert(offsetof(CombatInventoryItem, itemSlot) == 0x20, "CombatInventoryItem layout");
