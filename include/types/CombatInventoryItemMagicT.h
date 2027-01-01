// CombatInventoryItemMagicT -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/combat/CombatInventoryItemMagicT/CombatInventoryItemMagicT.cpp, src/game/ai/combat/CombatInventoryItemMagicT/CombatInventoryItemMagicT_p2.cpp, src/game/ai/combat/CombatInventoryItemMagicT/CombatInventoryItemMagicT_p3.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSLoadGameBuffer;
struct BGSSaveGameBuffer;
struct CombatInventoryItem;
struct Effect;
struct MagicItem;
struct TESForm;
struct CombatInventoryItemMagicT;

struct CombatController;  // classhdr: method type
struct CombatInventoryItemMagicT_vtbl {
    /* 000 */ void* (*__vecDelDtor)(CombatInventoryItemMagicT* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(CombatInventoryItemMagicT* self);
    /* 002 */ uint32_t (*GetObjectType)(CombatInventoryItemMagicT* self);
    /* 003 */ void (*SaveGame)(CombatInventoryItemMagicT* self, BGSSaveGameBuffer* buf);
    /* 004 */ void (*LoadGame)(CombatInventoryItemMagicT* self, BGSLoadGameBuffer* buf);
    /* 005 */ float (*GetMinRange)(CombatInventoryItemMagicT* self);
    /* 006 */ float (*GetMaxRange)(CombatInventoryItemMagicT* self);
    /* 007 */ float (*GetOptimalRange)(CombatInventoryItemMagicT* self);
    /* 008 */ float (*GetEquipRange)(CombatInventoryItemMagicT* self);
    /* 009 */ void* GetType;
    /* 00A */ void* GetEquipType;
    /* 00B */ void* GetCategory;
    /* 00C */ float (*CalculateScore)(CombatInventoryItemMagicT* self, void* controller);
    /* 00D */ CombatInventoryItem* (*Clone)(CombatInventoryItemMagicT* self);
    /* 00E */ bool (*CheckBusy)(CombatInventoryItemMagicT* self, void* controller);
    /* 00F */ bool (*CheckShouldEquip)(CombatInventoryItemMagicT* self, void* controller);
    /* 010 */ bool (*GetResource)(CombatInventoryItemMagicT* self, void* resource);
    /* 011 */ void (*Equip)(CombatInventoryItemMagicT* self, void* controller);
    /* 012 */ void (*Unequip)(CombatInventoryItemMagicT* self, void* controller);
    /* 013 */ bool (*IsValid)(CombatInventoryItemMagicT* self);
    /* 014 */ void (*GetDescription)(CombatInventoryItemMagicT* self, const char* dest, uint32_t size);
    /* 015 */ void* (*CreateCaster)(CombatInventoryItemMagicT* self);
    /* 016 */ MagicItem* (*GetMagic)(CombatInventoryItemMagicT* self);
};
static_assert(sizeof(CombatInventoryItemMagicT_vtbl) == 0xB8, "CombatInventoryItemMagicT vtable");

struct CombatInventoryItemMagicT {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~CombatInventoryItemMagicT();        // slot 000
    virtual void DeleteThis();                          // slot 001
    virtual uint32_t GetObjectType();                   // slot 002
    virtual void SaveGame(BGSSaveGameBuffer* buf);      // slot 003
    virtual void LoadGame(BGSLoadGameBuffer* buf);      // slot 004
    virtual float GetMinRange();                        // slot 005
    virtual float GetMaxRange();                        // slot 006
    virtual float GetOptimalRange();                    // slot 007
    virtual float GetEquipRange();                      // slot 008
    virtual void GetType();                             // slot 009  signature unknown
    virtual void GetEquipType();                        // slot 00A  signature unknown
    virtual void GetCategory();                         // slot 00B  signature unknown
    virtual float CalculateScore(void* controller);     // slot 00C
    virtual __declspec(noinline) CombatInventoryItemMagicT* Clone(); // slot 00D  sub_14083cd50
    virtual bool CheckBusy(void* controller);           // slot 00E
    virtual SKD_METHOD bool CheckShouldEquip(CombatInventoryItemMagicT* actor /* src: GUESS (low) */); // slot 00F  sub_14083ce10
    virtual bool GetResource(void* resource);           // slot 010
    virtual void Equip(void* controller);               // slot 011
    virtual void Unequip(void* controller);             // slot 012
    virtual bool IsValid();                             // slot 013
    virtual void GetDescription(const char* dest, uint32_t size); // slot 014
    virtual void* CreateCaster();                       // slot 015
    virtual MagicItem* GetMagic();                      // slot 016

    // flat union member was: const CombatInventoryItemMagicT_vtbl* vtbl;   // classhdr: vtable access

    uint32_t _refCount;                       // 08  volatile std::uint32_t
    float unk0C;                              // 0C
    TESForm* item;                            // 10
    float itemScore;                          // 18
    uint32_t flags;                           // 1C  std::uint32_t  // src: FO4_PDB +0x1C (old: unk1C)
    clib::BV_CombatInventoryItem_itemSlot itemSlot; // 20  CombatInventoryItemSlot (view: our accesses)
    float minRange;                           // 30
    float maxRange;                           // 34
    float tacticalDuration;                   // 38
    float power;                              // 3C
    float currentAV;                          // 40
    unsigned char _pad_44[0x4];
    Effect* effect;                           // 48

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) long long CreateCaster_CombatInventoryItemScroll_CombatMagicCasterScript(); // sub_14083c550
    __declspec(noinline) void* Clone_CombatInventoryItemScroll_CombatMagicCasterScript(); // sub_14083c5e0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterScript(CombatInventoryItemMagicT* target /* src: GUESS (medium) (passed as first arg to TryCastOnTarget) */); // sub_14083c6a0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterScript(unsigned int flags /* src: GUESS (low) */); // sub_14083c760
    __declspec(noinline) void* CreateCaster_CombatInventoryItemPotion_CombatMagicCasterScript(); // sub_14083c7a0
    __declspec(noinline) CombatInventoryItem* Clone_CombatInventoryItemPotion_CombatMagicCasterScript(); // sub_14083c830
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterScript(CombatInventoryItemMagicT* rhs /* src: GUESS (low) */); // sub_14083c8f0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemStaff_CombatMagicCasterScript(); // sub_14083c9b0
    __declspec(noinline) void* Clone_CombatInventoryItemStaff_CombatMagicCasterScript(); // sub_14083ca40
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterScript(CombatInventoryItemMagicT* magicItem /* src: GUESS (medium) */); // sub_14083cb80
    __declspec(noinline) long long CreateCaster_CombatInventoryItemShout_CombatMagicCasterScript(); // sub_14083ccc0
    __declspec(noinline) void* CreateCaster_CombatInventoryItemMagic_CombatMagicCasterScript(); // sub_14083cfd0
    __declspec(noinline) void* Clone_CombatInventoryItemMagic_CombatMagicCasterScript(); // sub_14083d060
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterScript(CombatInventoryItemMagicT* second /* src: GUESS (low) */); // sub_14083d120
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterScript(unsigned int flags /* src: GUESS (medium) */); // sub_14083d1d0
    __declspec(noinline) void* CreateCaster_CombatInventoryItemScroll_CombatMagicCasterParalyze(); // sub_14083d270
    __declspec(noinline) void* Clone_CombatInventoryItemScroll_CombatMagicCasterParalyze(); // sub_14083d300
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterParalyze(CombatController* second /* src: GUESS (low) */); // sub_14083d3c0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */); // sub_14083d510
    __declspec(noinline) __int64 CreateCaster_CombatInventoryItemPotion_CombatMagicCasterParalyze(); // sub_14083d580
    __declspec(noinline) void* Clone_CombatInventoryItemPotion_CombatMagicCasterParalyze(); // sub_14083d610
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterParalyze(CombatController* second /* src: GUESS (low) */); // sub_14083d6d0
    __declspec(noinline) __int64 CreateCaster_CombatInventoryItemStaff_CombatMagicCasterParalyze(); // sub_14083d820
    __declspec(noinline) void* Clone_CombatInventoryItemStaff_CombatMagicCasterParalyze(); // sub_14083d8b0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterParalyze(CombatController* controller /* src: GUESS (medium) */); // sub_14083d970
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */); // sub_14083da90
    __declspec(noinline) long long CreateCaster_CombatInventoryItemShout_CombatMagicCasterParalyze(); // sub_14083db00
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemShout_CombatMagicCasterParalyze(); // sub_14083db90
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterParalyze(CombatController* item /* src: GUESS (low) */); // sub_14083dc80
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (low) */); // sub_14083dd30
    __declspec(noinline) long long CreateCaster_CombatInventoryItemMagic_CombatMagicCasterParalyze(); // sub_14083dda0
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemMagic_CombatMagicCasterParalyze(); // sub_14083de30
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterParalyze(CombatController* target /* src: GUESS (medium) */); // sub_14083df60
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */); // sub_14083e0b0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemScroll_CombatMagicCasterReanimate(); // sub_14083e120
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterReanimate(CombatController* controller /* src: GUESS (medium) */); // sub_14083e2a0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemPotion_CombatMagicCasterReanimate(); // sub_14083e4a0
    __declspec(noinline) void* Clone_CombatInventoryItemPotion_CombatMagicCasterReanimate(); // sub_14083e530
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterReanimate(CombatController* actor /* src: GUESS (low) */); // sub_14083e5f0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (high) */); // sub_14083e6d0
    __declspec(noinline) void* CreateCaster_CombatInventoryItemStaff_CombatMagicCasterReanimate(); // sub_14083e7b0
    __declspec(noinline) void* Clone_CombatInventoryItemStaff_CombatMagicCasterReanimate(); // sub_14083e840
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterReanimate(CombatController* target /* src: GUESS (medium) */); // sub_14083e900
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterReanimate(unsigned int flags); // sub_14083e9b0
    __declspec(noinline) __int64 CreateCaster_CombatInventoryItemShout_CombatMagicCasterReanimate(); // sub_14083eaa0
    __declspec(noinline) void* Clone_CombatInventoryItemShout_CombatMagicCasterReanimate(); // sub_14083eb30
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterReanimate(CombatController* actor /* src: GUESS (low) */); // sub_14083ebf0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemMagic_CombatMagicCasterReanimate(); // sub_14083ed20
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemMagic_CombatMagicCasterReanimate(); // sub_14083edb0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterReanimate(CombatController* second /* src: GUESS (low) */); // sub_14083ee70
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (low) */); // sub_14083eef0
    __declspec(noinline) void* CreateCaster_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(); // sub_14083f070
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(); // sub_14083f110
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(CombatController* target /* src: GUESS (low) */); // sub_14083f200
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */); // sub_14083f2b0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(); // sub_14083f390
    __declspec(noinline) void* Clone_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(); // sub_14083f430
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(CombatController* target /* src: GUESS (medium) */); // sub_14083f4f0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */); // sub_14083f640
    __declspec(noinline) long long CreateCaster_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(); // sub_14083f720
    __declspec(noinline) void* Clone_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(); // sub_14083f7c0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(CombatController* second /* src: GUESS (low) */); // sub_14083f880
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */); // sub_14083f930
    __declspec(noinline) void* CreateCaster_CombatInventoryItemShout_CombatMagicCasterTargetEffect(); // sub_14083fa10
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemShout_CombatMagicCasterTargetEffect(); // sub_14083fb30
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterTargetEffect(CombatController* actor /* src: GUESS (low) */); // sub_14083fc10
    __declspec(noinline) long long CreateCaster_CombatInventoryItemMagic_CombatMagicCasterTargetEffect(); // sub_14083fda0
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemMagic_CombatMagicCasterTargetEffect(); // sub_14083fe40
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterTargetEffect(CombatController* second /* src: GUESS (low) */); // sub_14083ff00
    __declspec(noinline) long long CreateCaster_CombatInventoryItemScroll_CombatMagicCasterArmor(); // sub_140840160
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterArmor(CombatController* item /* src: GUESS (low) */); // sub_1408402b0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemPotion_CombatMagicCasterArmor(); // sub_140840440
    __declspec(noinline) void* Clone_CombatInventoryItemPotion_CombatMagicCasterArmor(); // sub_1408404d0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterArmor(CombatController* handle /* src: GUESS (low) */); // sub_140840590
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (high) */); // sub_1408406e0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemStaff_CombatMagicCasterArmor(); // sub_140840750
    __declspec(noinline) void* Clone_CombatInventoryItemStaff_CombatMagicCasterArmor(); // sub_1408407e0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterArmor(CombatController* owner /* src: GUESS (low) */); // sub_1408408a0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemShout_CombatMagicCasterArmor(); // sub_1408409f0
    __declspec(noinline) void* Clone_CombatInventoryItemShout_CombatMagicCasterArmor(); // sub_140840a80
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterArmor(CombatController* owner /* src: GUESS (low) */); // sub_140840b40
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterArmor(unsigned int freeFlags /* src: GUESS (medium) */); // sub_140840c60
    __declspec(noinline) long long CreateCaster_CombatInventoryItemMagic_CombatMagicCasterArmor(); // sub_140840d40
    __declspec(noinline) void* Clone_CombatInventoryItemMagic_CombatMagicCasterArmor(); // sub_140840e00
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterArmor(CombatController* ctx /* src: GUESS (low) */); // sub_140840ec0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterArmor(unsigned int flags); // sub_140840f70
    __declspec(noinline) void* CreateCaster_CombatInventoryItemScroll_CombatMagicCasterBoundItem(); // sub_140841050
    __declspec(noinline) void* Clone_CombatInventoryItemScroll_CombatMagicCasterBoundItem(); // sub_1408410e0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterBoundItem(CombatController* target /* src: GUESS (medium) */); // sub_1408411a0
    SKD_METHOD unsigned long long* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterBoundItem(unsigned int freeFlag /* src: GUESS (medium) */); // sub_140841260
    __declspec(noinline) long long CreateCaster_CombatInventoryItemPotion_CombatMagicCasterBoundItem(); // sub_1408412a0
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemPotion_CombatMagicCasterBoundItem(); // sub_140841330
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterBoundItem(CombatController* second /* src: GUESS (low) */); // sub_1408413f0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterBoundItem(unsigned int freeMemory /* src: GUESS (medium) */); // sub_140841470
    __declspec(noinline) long long CreateCaster_CombatInventoryItemStaff_CombatMagicCasterBoundItem(); // sub_140841550
    __declspec(noinline) void* Clone_CombatInventoryItemStaff_CombatMagicCasterBoundItem(); // sub_1408415e0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterBoundItem(CombatController* target /* src: GUESS (medium) (passed first to CanCastOnTarget) */); // sub_1408416a0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterBoundItem(unsigned int freeOnDestroy /* src: GUESS (medium) */); // sub_140841750
    __declspec(noinline) __int64 CreateCaster_CombatInventoryItemShout_CombatMagicCasterBoundItem(); // sub_1408417f0
    __declspec(noinline) char* Clone_CombatInventoryItemShout_CombatMagicCasterBoundItem(); // sub_140841880
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterBoundItem(CombatController* target /* src: GUESS (low) */); // sub_140841940
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */); // sub_1408419f0
    __declspec(noinline) __int64 CreateCaster_CombatInventoryItemMagic_CombatMagicCasterBoundItem(); // sub_140841ad0
    __declspec(noinline) void* Clone_CombatInventoryItemMagic_CombatMagicCasterBoundItem(); // sub_140841b60
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterBoundItem(CombatController* second /* src: GUESS (low) */); // sub_140841c50
    __declspec(noinline) void* CreateCaster_CombatInventoryItemScroll_CombatMagicCasterInvisibility(); // sub_140841da0
    __declspec(noinline) void* Clone_CombatInventoryItemScroll_CombatMagicCasterInvisibility(); // sub_140841e30
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterInvisibility(CombatController* controller /* src: GUESS (medium) */); // sub_140841ef0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */); // sub_140842010
    __declspec(noinline) long long CreateCaster_CombatInventoryItemPotion_CombatMagicCasterInvisibility(); // sub_140842080
    __declspec(noinline) void* Clone_CombatInventoryItemPotion_CombatMagicCasterInvisibility(); // sub_140842140
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterInvisibility(CombatController* target /* src: GUESS (low) (passed as first arg to CanTargetObject) */); // sub_140842200
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */); // sub_1408422b0
    __declspec(noinline) void* CreateCaster_CombatInventoryItemStaff_CombatMagicCasterInvisibility(); // sub_140842320
    __declspec(noinline) void* Clone_CombatInventoryItemStaff_CombatMagicCasterInvisibility(); // sub_1408423b0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterInvisibility(CombatController* target /* src: GUESS (low) */); // sub_140842470
    __declspec(noinline) void* CreateCaster_CombatInventoryItemShout_CombatMagicCasterInvisibility(); // sub_140842630
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemShout_CombatMagicCasterInvisibility(); // sub_1408426c0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterInvisibility(CombatController* actor /* src: GUESS (low) */); // sub_140842780
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (low) */); // sub_140842830
    __declspec(noinline) long long CreateCaster_CombatInventoryItemMagic_CombatMagicCasterInvisibility(); // sub_140842920
    __declspec(noinline) void* Clone_CombatInventoryItemMagic_CombatMagicCasterInvisibility(); // sub_1408429d0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterInvisibility(CombatController* target /* src: GUESS (low) */); // sub_140842a90
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */); // sub_140842b40
    __declspec(noinline) long long CreateCaster_CombatInventoryItemScroll_CombatMagicCasterLight(); // sub_140842be0
    __declspec(noinline) void* Clone_CombatInventoryItemScroll_CombatMagicCasterLight(); // sub_140842c60
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterLight(CombatController* second /* src: GUESS (low) */); // sub_140842d20
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */); // sub_140842dd0
    __declspec(noinline) __int64 CreateCaster_CombatInventoryItemPotion_CombatMagicCasterLight(); // sub_140842ee0
    __declspec(noinline) void* Clone_CombatInventoryItemPotion_CombatMagicCasterLight(); // sub_140842f60
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterLight(CombatController* second /* src: GUESS (low) */); // sub_140843020
    __declspec(noinline) long long CreateCaster_CombatInventoryItemStaff_CombatMagicCasterLight(); // sub_140843140
    __declspec(noinline) void* Clone_CombatInventoryItemStaff_CombatMagicCasterLight(); // sub_1408431c0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterLight(CombatController* rhs /* src: GUESS (low) */); // sub_1408432b0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */); // sub_140843330
    __declspec(noinline) void* CreateCaster_CombatInventoryItemShout_CombatMagicCasterLight(); // sub_1408433b0
    __declspec(noinline) void* Clone_CombatInventoryItemShout_CombatMagicCasterLight(); // sub_140843430
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterLight(CombatController* actor /* src: GUESS (low) */); // sub_1408434f0
    SKD_METHOD uint64_t* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterLight(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_140843570
    __declspec(noinline) __int64 CreateCaster_CombatInventoryItemMagic_CombatMagicCasterLight(); // sub_1408435b0
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemMagic_CombatMagicCasterLight(); // sub_140843630
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterLight(CombatController* target /* src: GUESS (low) */); // sub_1408436f0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */); // sub_140843810
    __declspec(noinline) long long CreateCaster_CombatInventoryItemScroll_CombatMagicCasterCloak(); // sub_1408438b0
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemScroll_CombatMagicCasterCloak(); // sub_140843940
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterCloak(CombatController* source /* src: GUESS (low) */); // sub_140843a00
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */); // sub_140843ab0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemPotion_CombatMagicCasterCloak(); // sub_140843ba0
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemPotion_CombatMagicCasterCloak(); // sub_140843c50
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterCloak(CombatController* second /* src: GUESS (low) */); // sub_140843d10
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */); // sub_140843dc0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemStaff_CombatMagicCasterCloak(); // sub_140843e30
    __declspec(noinline) void* Clone_CombatInventoryItemStaff_CombatMagicCasterCloak(); // sub_140843ec0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterCloak(CombatController* second /* src: GUESS (low) */); // sub_140843fb0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterCloak(unsigned int flags); // sub_140844060
    __declspec(noinline) long long CreateCaster_CombatInventoryItemShout_CombatMagicCasterCloak(); // sub_140844140
    __declspec(noinline) void* Clone_CombatInventoryItemShout_CombatMagicCasterCloak(); // sub_1408441d0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterCloak(CombatController* target /* src: GUESS (low) */); // sub_140844290
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */); // sub_140844340
    __declspec(noinline) void* CreateCaster_CombatInventoryItemMagic_CombatMagicCasterCloak(); // sub_1408443e0
    __declspec(noinline) void* Clone_CombatInventoryItemMagic_CombatMagicCasterCloak(); // sub_140844470
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterCloak(CombatController* second /* src: GUESS (low) */); // sub_140844530
    __declspec(noinline) long long CreateCaster_CombatInventoryItemScroll_CombatMagicCasterDisarm(); // sub_1408446f0
    __declspec(noinline) void* Clone_CombatInventoryItemScroll_CombatMagicCasterDisarm(); // sub_140844770
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterDisarm(CombatInventoryItemMagicT* target /* src: GUESS (low) */); // sub_140844830
    __declspec(noinline) long long Create_140844980();            // sub_140844980
    __declspec(noinline) void* Clone_CombatInventoryItemPotion_CombatMagicCasterDisarm(); // sub_140844a00
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterDisarm(CombatInventoryItemMagicT* actor /* src: GUESS (low) */); // sub_140844ac0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemStaff_CombatMagicCasterDisarm(); // sub_140844c80
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemStaff_CombatMagicCasterDisarm(); // sub_140844d00
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterDisarm(CombatInventoryItemMagicT* target /* src: GUESS (medium) */); // sub_140844dc0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */); // sub_140844e70
    __declspec(noinline) long long CreateCaster_CombatInventoryItemShout_CombatMagicCasterDisarm(); // sub_140844ee0
    __declspec(noinline) void* Clone_CombatInventoryItemShout_CombatMagicCasterDisarm(); // sub_140844f60
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterDisarm(CombatInventoryItemMagicT* owner /* src: GUESS (low) */); // sub_1408450a0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterDisarm(unsigned int freeMemory /* src: GUESS (high) */); // sub_140845170
    __declspec(noinline) long long CreateCaster_CombatInventoryItemMagic_CombatMagicCasterDisarm(); // sub_1408451e0
    __declspec(noinline) void* Clone_CombatInventoryItemMagic_CombatMagicCasterDisarm(); // sub_140845260
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterDisarm(CombatInventoryItemMagicT* other /* src: GUESS (low) */); // sub_140845320
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (high) */); // sub_1408453d0
    __declspec(noinline) void* CreateCaster_CombatInventoryItemScroll_CombatMagicCasterStagger(); // sub_140845480
    __declspec(noinline) void* Clone_CombatInventoryItemScroll_CombatMagicCasterStagger(); // sub_140845510
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterStagger(CombatController* candidate /* src: GUESS (low) */); // sub_1408455d0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */); // sub_140845630
    __declspec(noinline) __int64 CreateCaster_CombatInventoryItemPotion_CombatMagicCasterStagger(); // sub_140845670
    __declspec(noinline) void* Clone_CombatInventoryItemPotion_CombatMagicCasterStagger(); // sub_140845700
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterStagger(CombatController* item /* src: GUESS (low) */); // sub_1408457c0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemStaff_CombatMagicCasterStagger(); // sub_140845900
    __declspec(noinline) void* Clone_CombatInventoryItemStaff_CombatMagicCasterStagger(); // sub_1408459c0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterStagger(CombatController* target /* src: GUESS (low) */); // sub_140845a80
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterStagger(unsigned int flag); // sub_140845b10
    __declspec(noinline) long long CreateCaster_CombatInventoryItemShout_CombatMagicCasterStagger(); // sub_140845b80
    __declspec(noinline) void* Clone_CombatInventoryItemShout_CombatMagicCasterStagger(); // sub_140845c10
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterStagger(unsigned int flags); // sub_140845de0
    __declspec(noinline) void* CreateCaster_CombatInventoryItemMagic_CombatMagicCasterStagger(); // sub_140845e70
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemMagic_CombatMagicCasterStagger(); // sub_140845f00
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterStagger(CombatController* item /* src: GUESS (low) */); // sub_140845fc0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (high) */); // sub_140846050
    __declspec(noinline) void* CreateCaster_CombatInventoryItemScroll_CombatMagicCasterSummon(); // sub_1408460f0
    __declspec(noinline) void* Clone_CombatInventoryItemScroll_CombatMagicCasterSummon(); // sub_140846180
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterSummon(CombatController* second /* src: GUESS (low) */); // sub_1408462c0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_140846390
    __declspec(noinline) void* CreateCaster_CombatInventoryItemPotion_CombatMagicCasterSummon(); // sub_140846400
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterSummon(CombatController* other /* src: GUESS (low) */); // sub_140846550
    __declspec(noinline) long long CreateCaster_CombatInventoryItemStaff_CombatMagicCasterSummon(); // sub_140846710
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemStaff_CombatMagicCasterSummon(); // sub_1408467a0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterSummon(CombatController* source /* src: GUESS (low) */); // sub_140846860
    __declspec(noinline) long long CreateCaster_CombatInventoryItemShout_CombatMagicCasterSummon(); // sub_140846980
    __declspec(noinline) void* Clone_CombatInventoryItemShout_CombatMagicCasterSummon(); // sub_140846a40
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterSummon(CombatController* actor /* src: GUESS (low) */); // sub_140846b00
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_140846bb0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemMagic_CombatMagicCasterSummon(); // sub_140846c90
    __declspec(noinline) void* Clone_CombatInventoryItemMagic_CombatMagicCasterSummon(); // sub_140846d20
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterSummon(CombatController* second /* src: GUESS (low) */); // sub_140846de0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */); // sub_140846ec0
    __declspec(noinline) __int64 CreateCaster_CombatInventoryItemScroll_CombatMagicCasterRestore(); // sub_140846f30
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemScroll_CombatMagicCasterRestore(); // sub_140846fe0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterRestore(CombatController* controller /* src: GUESS (medium) */); // sub_1408470a0
    SKD_METHOD void Unequip_CombatInventoryItemScroll(CombatController* owner__p /* src: GUESS (low) */); // sub_140847100
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterRestore(unsigned int freeFlags /* src: GUESS (medium) */); // sub_140847200
    __declspec(noinline) long long CreateCaster_CombatInventoryItemPotion_CombatMagicCasterRestore(); // sub_140847270
    __declspec(noinline) void* Clone_CombatInventoryItemPotion_CombatMagicCasterRestore(); // sub_1408472f0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterRestore(CombatController* rhs /* src: GUESS (low) */); // sub_1408473e0
    SKD_METHOD __int64 Unequip_CombatInventoryItemPotion(CombatController* ctx__p /* src: GUESS (medium) */); // sub_140847440
    __declspec(noinline) long long CreateCaster_CombatInventoryItemStaff_CombatMagicCasterRestore(); // sub_140847540
    __declspec(noinline) void* Clone_CombatInventoryItemStaff_CombatMagicCasterRestore(); // sub_1408475c0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterRestore(CombatController* rhs /* src: GUESS (low) */); // sub_140847680
    SKD_METHOD void Unequip_CombatInventoryItemStaff(CombatController* ctx__p /* src: GUESS (low) */); // sub_1408476e0
    __declspec(noinline) void* CreateCaster_CombatInventoryItemShout_CombatMagicCasterRestore(); // sub_1408477c0
    __declspec(noinline) void* Clone_CombatInventoryItemShout_CombatMagicCasterRestore(); // sub_140847840
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterRestore(CombatController* actor /* src: GUESS (low) */); // sub_140847900
    SKD_METHOD long long Unequip_CombatInventoryItemShout(CombatController* ctx__p /* src: GUESS (low) */); // sub_140847960
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterRestore(unsigned int flags); // sub_1408479c0
    __declspec(noinline) void* CreateCaster_CombatInventoryItemMagic_CombatMagicCasterRestore(); // sub_140847a00
    __declspec(noinline) void* Clone_CombatInventoryItemMagic_CombatMagicCasterRestore(); // sub_140847a80
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterRestore(CombatController* second /* src: GUESS (low) */); // sub_140847b40
    SKD_METHOD long long Unequip_CombatInventoryItemMagic(CombatController* owner__p /* src: GUESS (low) */); // sub_140847ba0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemScroll_CombatMagicCasterWard(); // sub_140847d40
    __declspec(noinline) void* Clone_CombatInventoryItemScroll_CombatMagicCasterWard(); // sub_140847e00
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterWard(CombatController* target /* src: GUESS (low) */); // sub_140847ec0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */); // sub_140847f70
    __declspec(noinline) long long CreateCaster_CombatInventoryItemPotion_CombatMagicCasterWard(); // sub_140848050
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemPotion_CombatMagicCasterWard(); // sub_1408480e0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterWard(CombatController* second /* src: GUESS (low) */); // sub_1408481a0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */); // sub_140848280
    __declspec(noinline) long long CreateCaster_CombatInventoryItemStaff_CombatMagicCasterWard(); // sub_1408482f0
    __declspec(noinline) void* Clone_CombatInventoryItemStaff_CombatMagicCasterWard(); // sub_140848380
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterWard(CombatController* controller /* src: GUESS (medium) */); // sub_140848440
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterWard(unsigned int freeFlags /* src: GUESS (medium) */); // sub_1408484f0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemShout_CombatMagicCasterWard(); // sub_140848600
    __declspec(noinline) void* Clone_CombatInventoryItemShout_CombatMagicCasterWard(); // sub_140848690
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterWard(CombatController* item /* src: GUESS (low) */); // sub_140848750
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */); // sub_140848800
    __declspec(noinline) long long CreateCaster_CombatInventoryItemMagic_CombatMagicCasterWard(); // sub_140848870
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterWard(CombatController* second /* src: GUESS (low) */); // sub_1408489c0
    __declspec(noinline) __int64 CreateCaster_CombatInventoryItemScroll_CombatMagicCasterOffensive(); // sub_140848bb0
    __declspec(noinline) void* Clone_CombatInventoryItemScroll_CombatMagicCasterOffensive(); // sub_140848c30
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterOffensive(CombatController* item /* src: GUESS (low) */); // sub_140848cf0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */); // sub_140848d80
    __declspec(noinline) long long CreateCaster_CombatInventoryItemPotion_CombatMagicCasterOffensive(); // sub_140848df0
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemPotion_CombatMagicCasterOffensive(); // sub_140848ef0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterOffensive(CombatController* item /* src: GUESS (medium) */); // sub_140848fd0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterOffensive(unsigned int shouldFree /* src: GUESS (high) */); // sub_140849060
    __declspec(noinline) long long CreateCaster_CombatInventoryItemStaff_CombatMagicCasterOffensive(); // sub_1408490d0
    __declspec(noinline) void* Clone_CombatInventoryItemStaff_CombatMagicCasterOffensive(); // sub_140849150
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterOffensive(CombatController* item /* src: GUESS (low) (passed to sub_140561300) */); // sub_140849210
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */); // sub_1408492a0
    __declspec(noinline) long long CreateCaster_CombatInventoryItemShout_CombatMagicCasterOffensive(); // sub_1408493b0
    __declspec(noinline) void* Clone_CombatInventoryItemShout_CombatMagicCasterOffensive(); // sub_140849430
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemShout_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (high) */); // sub_140849580
    __declspec(noinline) __int64 CreateCaster_CombatInventoryItemMagic_CombatMagicCasterOffensive(); // sub_140849620
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemMagic_CombatMagicCasterOffensive(); // sub_1408496a0
    SKD_METHOD bool CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterOffensive(CombatController* controller /* src: GUESS (low) (header CheckBusy takes a void* controller) */); // sub_140849760
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */); // sub_1408497f0
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterScript(unsigned int flags /* src: GUESS (medium) */); // sub_14083c970
    __declspec(noinline) CombatInventoryItemMagicT* Clone_CombatInventoryItemPotion_CombatMagicCasterSummon(); // sub_140846490
    __declspec(noinline) void* Clone_CombatInventoryItemMagic_CombatMagicCasterWard(); // sub_140848900
    SKD_METHOD CombatInventoryItemMagicT* DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterWard(unsigned int deleteFlag /* src: GUESS (high) */); // sub_140848b10
    SKD_METHOD CombatInventoryItemMagicT* Construct_14084ca00(volatile long* sharedRef /* src: GUESS (medium) */); // sub_14084ca00
};

static_assert(sizeof(CombatInventoryItemMagicT) == 0x50, "CombatInventoryItemMagicT layout");
static_assert(offsetof(CombatInventoryItemMagicT, _refCount) == 0x08, "CombatInventoryItemMagicT layout");
static_assert(offsetof(CombatInventoryItemMagicT, unk0C) == 0x0C, "CombatInventoryItemMagicT layout");
static_assert(offsetof(CombatInventoryItemMagicT, item) == 0x10, "CombatInventoryItemMagicT layout");
static_assert(offsetof(CombatInventoryItemMagicT, itemScore) == 0x18, "CombatInventoryItemMagicT layout");
static_assert(offsetof(CombatInventoryItemMagicT, flags) == 0x1C, "CombatInventoryItemMagicT layout");
static_assert(offsetof(CombatInventoryItemMagicT, itemSlot) == 0x20, "CombatInventoryItemMagicT layout");
static_assert(offsetof(CombatInventoryItemMagicT, minRange) == 0x30, "CombatInventoryItemMagicT layout");
static_assert(offsetof(CombatInventoryItemMagicT, maxRange) == 0x34, "CombatInventoryItemMagicT layout");
static_assert(offsetof(CombatInventoryItemMagicT, tacticalDuration) == 0x38, "CombatInventoryItemMagicT layout");
static_assert(offsetof(CombatInventoryItemMagicT, power) == 0x3C, "CombatInventoryItemMagicT layout");
static_assert(offsetof(CombatInventoryItemMagicT, currentAV) == 0x40, "CombatInventoryItemMagicT layout");
static_assert(offsetof(CombatInventoryItemMagicT, effect) == 0x48, "CombatInventoryItemMagicT layout");
