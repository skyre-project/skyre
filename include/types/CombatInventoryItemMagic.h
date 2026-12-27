// CombatInventoryItemMagic -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatInventoryItemMagic/CombatInventoryItemMagic.cpp;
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
struct Effect;
struct MagicItem;
struct TESForm;
struct CombatInventoryItemMagic;

struct BGSEquipSlot;  // classhdr: method type
struct CombatInventoryItemResource;  // classhdr: method type
struct CombatController;  // classhdr: method type
struct CombatInventoryItemMagic_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatInventoryItemMagic* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatInventoryItemMagic* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatInventoryItemMagic* self);
    /* 003 */ void (*SaveGame)(CombatInventoryItemMagic* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatInventoryItemMagic* self, BGSLoadGameBuffer* buf);
    /* 005 */ float (*GetMinRange)(CombatInventoryItemMagic* self);
    /* 006 */ float (*GetMaxRange)(CombatInventoryItemMagic* self);
    /* 007 */ float (*GetOptimalRange)(CombatInventoryItemMagic* self);
    /* 008 */ float (*GetEquipRange)(CombatInventoryItemMagic* self);
    /* 009 */ void* GetType;
    /* 00A */ void* GetEquipType;
    /* 00B */ void* GetCategory;
    /* 00C */ float (*CalculateScore)(CombatInventoryItemMagic* self, void* controller);
    /* 00D */ CombatInventoryItem* (*Clone)(CombatInventoryItemMagic* self);
    /* 00E */ bool (*CheckBusy)(CombatInventoryItemMagic* self, void* controller);
    /* 00F */ bool (*CheckShouldEquip)(CombatInventoryItemMagic* self, void* controller);
    /* 010 */ bool (*GetResource)(CombatInventoryItemMagic* self, void* resource);
    /* 011 */ void (*Equip)(CombatInventoryItemMagic* self, void* controller);
    /* 012 */ void (*Unequip)(CombatInventoryItemMagic* self, void* controller);
    /* 013 */ bool (*IsValid)(CombatInventoryItemMagic* self);
    /* 014 */ void (*GetDescription)(CombatInventoryItemMagic* self, const char* dest, uint32_t size);
    /* 015 */ void* (*CreateCaster)(CombatInventoryItemMagic* self);
    /* 016 */ MagicItem* (*GetMagic)(CombatInventoryItemMagic* self);
};
static_assert(sizeof(CombatInventoryItemMagic_vtbl) == 0xB8, "CombatInventoryItemMagic vtable");

struct Struct_14082d3c0;  // classhdr: method type
struct CombatInventoryItemMagic : public CombatInventoryItem {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatInventoryItemMagic();         // slot 000
    CombatInventoryItemMagic(const CombatInventoryItemMagic* source) : CombatInventoryItem(source) {
        minRange = source->minRange;
        maxRange = source->maxRange;
        tacticalDuration = source->tacticalDuration;
        power = source->power;
        currentAV = source->currentAV;
        effect = source->effect;
    }
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) override; // slot 003  sub_14082eda0
    virtual void LoadGame(BGSLoadGameBuffer* buf) override; // slot 004  retail: sub_14082ee90
    virtual SKD_METHOD float GetMinRange() override;    // slot 005  sub_14082e920
    virtual SKD_METHOD float GetMaxRange() override;    // slot 006  sub_14082e930
    virtual float GetOptimalRange() override;           // slot 007  retail: sub_14082e940
    virtual float GetEquipRange() override;             // slot 008  retail: sub_14082e960
    virtual int64_t GetType() override;                 // slot 009  retail: sub_14082e830
    virtual void GetEquipType() override;               // slot 00A  retail: sub_14082e840
    virtual float CalculateScore(void* controller) override; // slot 00C  retail: sub_14082e980
    virtual bool CheckBusy(void* controller) override;  // slot 00E  retail: sub_14082ec80
    virtual bool CheckShouldEquip(char* apCombatController /* name src: FO4_PDB */) override; // slot 00F  retail: sub_14082e880
    virtual bool GetResource(void* resource) override;  // slot 010  retail: sub_14082e890
    virtual bool IsValid() override;                    // slot 013  retail: sub_14082ed80
    virtual void* CreateCaster();                       // slot 015
    virtual MagicItem* GetMagic();                      // slot 016

    // flat union member was: const CombatInventoryItemMagic_vtbl* vtbl;    // classhdr: vtable access

    float minRange;                           // 30
    float maxRange;                           // 34
    float tacticalDuration;                   // 38
    float power;                              // 3C
    float currentAV;                          // 40
    unsigned char _pad_44[0x4];
    Effect* effect;                           // 48

    // ---- class methods (classhdr.py) ----
    SKD_METHOD CombatInventoryItemMagic* Construct(TESForm* ctx /* src: GUESS (low) */, float scale /* src: GUESS (low) */);           // sub_14082e7f0
    SKD_METHOD long long GetEquipType(BGSEquipSlot* auiSlotIndex /* name src: FO4_PDB */);           // sub_14082e840
    SKD_METHOD char GetResource(CombatInventoryItemResource* outPair /* src: GUESS (high) */);           // sub_14082e890
    SKD_METHOD float CalculateScore(CombatController* apCombatController /* name src: FO4_PDB */);           // sub_14082e980
    SKD_METHOD unsigned int CheckBusy(CombatController* apCombatController /* name src: FO4_PDB */);           // sub_14082ec80
    SKD_METHOD long long LoadGame_14082ee90(BGSLoadGameBuffer* buf /* src: GUESS (medium) */); // sub_14082ee90
    SKD_METHOD CombatInventoryItemMagic* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_14082fa90
    static SKD_METHOD float CalculateScore_14082e9f0(Struct_14082d3c0* self /* src: GUESS (medium) */, MagicItem* ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */); // sub_14082e9f0
    static SKD_METHOD float CalculateScore_14082eaf0(CombatController* config /* src: GUESS (medium) */, MagicItem* owner /* src: GUESS (low) */, int index /* src: GUESS (medium) */, float threshold /* src: GUESS (medium) */); // sub_14082eaf0
    static SKD_METHOD float CalculateScoreMult(CombatController* combatController, MagicItem* magicItem, int multiplierIndex /* src: GUESS (medium) */, float value /* src: GUESS (low) */); // sub_14082ec10
    SKD_METHOD TESForm* GetMagic_14082ec70();           // sub_14082ec70
    static SKD_METHOD unsigned GetClassType();          // sub_140850570
};

static_assert(sizeof(CombatInventoryItemMagic) == 0x50, "CombatInventoryItemMagic layout");
static_assert(offsetof(CombatInventoryItemMagic, _refCount) == 0x08, "CombatInventoryItemMagic layout");
static_assert(offsetof(CombatInventoryItemMagic, unk0C) == 0x0C, "CombatInventoryItemMagic layout");
static_assert(offsetof(CombatInventoryItemMagic, item) == 0x10, "CombatInventoryItemMagic layout");
static_assert(offsetof(CombatInventoryItemMagic, itemScore) == 0x18, "CombatInventoryItemMagic layout");
static_assert(offsetof(CombatInventoryItemMagic, flags) == 0x1C, "CombatInventoryItemMagic layout");
static_assert(offsetof(CombatInventoryItemMagic, itemSlot) == 0x20, "CombatInventoryItemMagic layout");
static_assert(offsetof(CombatInventoryItemMagic, minRange) == 0x30, "CombatInventoryItemMagic layout");
static_assert(offsetof(CombatInventoryItemMagic, maxRange) == 0x34, "CombatInventoryItemMagic layout");
static_assert(offsetof(CombatInventoryItemMagic, tacticalDuration) == 0x38, "CombatInventoryItemMagic layout");
static_assert(offsetof(CombatInventoryItemMagic, power) == 0x3C, "CombatInventoryItemMagic layout");
static_assert(offsetof(CombatInventoryItemMagic, currentAV) == 0x40, "CombatInventoryItemMagic layout");
static_assert(offsetof(CombatInventoryItemMagic, effect) == 0x48, "CombatInventoryItemMagic layout");
