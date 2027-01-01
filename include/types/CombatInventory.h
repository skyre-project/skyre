// CombatInventory -- the class CommonLib and Fallout 4's debug data name; no RTTI in the exe. Members only as far as this codebase's
// functions prove them (unk<offset>, types as accessed), the rest is padding; sizeof is the known prefix, not the real size.
// src: COMMONLIB (name of the class); members src: SHAPE unless tagged otherwise
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"
#include "types/CombatEquipment.h"

struct CombatController;
struct CombatInventoryItem;  // classhdr: method type
struct TESObjectWEAP;  // classhdr: method type
struct TESAmmo;  // classhdr: method type
struct BGSEquipSlot;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Struct_1408272b0;  // classhdr: method type
struct TESObjectARMO;  // classhdr: method type
struct TESObjectLIGH;  // classhdr: method type
struct MagicItem;  // classhdr: method type
struct TESShout;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct CombatInventory {
    CombatController* combatController;       // 0  // src: FO4_PDB (confidence: high) CombatInventory::pCombatController (first member in both games; its actor is looked up from it)
    unsigned char inventoryArray[0xA8];       // 08  // src: FO4_PDB (confidence: high) CombatInventory::InventoryArray (the seven arrays walked by Clear and SaveGame in both games)
    clib::BSTArray<void> primaryItemArray;    // B0  BSTArray  // src: FO4_PDB (confidence: high) CombatInventory::PrimaryItemArray (saved as the first list after the seven category arrays)
    clib::BSTArray<void> secondaryItemArray;  // C8  BSTArray  // src: FO4_PDB (confidence: high) CombatInventory::SecondaryItemArray (saved as the second list after the seven category arrays)
    char* equipSlotArray;                     // E0  // src: FO4_PDB (confidence: medium) CombatInventory::pEquipSlotArray (between the secondary items and the item data map in both games)
    clib::BSTScatterTable itemDataMap;        // E8  BSTScatterTable  // src: FO4_PDB (confidence: medium) CombatInventory::ItemDataMap (StoreItemData puts the item and its count into this map)
    CombatEquipment desiredEquipment;         // 118  // src: FO4_PDB (confidence: high) CombatInventory::DesiredEquipment (cleared and saved with the methods of CombatEquipment)
    CombatEquipment currentEquipment;         // 148  // src: FO4_PDB (confidence: high) CombatInventory::CurrentEquipment (cleared and saved with the methods of CombatEquipment)
    clib::BSTArray<void> equippedItemArray;    // 178  BSTArray  // src: FO4_PDB (confidence: high) CombatInventory::EquippedItemArray (cleared by Clear and ForceEquipmentUpdate right after the current equipment) // size: src: FO4_PDB (confidence: high) CombatInventory::EquippedItemArray.iSize (empty test before the item equipped check, as in Fallout 4)
    uint32_t itemRestrictions;                // 190  // src: FO4_PDB (confidence: medium) CombatInventory::uiItemRestrictions (a mask compared with the type of an item; in Fallout 4 it sits after the floats)
    clib::AITimer updateTimer;                // 194  // src: FO4_PDB (confidence: high) CombatInventory::UpdateTimer (its target time is set to minus one in ForceEquipmentUpdate)
    float maxRange;                           // 19C  // src: FO4_PDB (confidence: high) CombatInventory::fMaxRange (same run of floats as in Fallout 4, where it is saved in the same order)
    float optimalMinRange;                    // 1A0  // src: FO4_PDB (confidence: high) CombatInventory::fOptimalMinRange (same run of floats as in Fallout 4, where it is saved in the same order)
    float optimalMaxRange;                    // 1A4  // src: FO4_PDB (confidence: high) CombatInventory::fOptimalMaxRange (same run of floats as in Fallout 4, where it is saved in the same order)
    float actorExtents;                       // 1A8  // src: FO4_PDB (confidence: high) CombatInventory::fActorExtents (same run of floats as in Fallout 4, where it is saved in the same order)
    float actorCollisionExtents;              // 1AC  // src: FO4_PDB (confidence: high) CombatInventory::fActorCollisionExtents (same run of floats as in Fallout 4, where it is saved in the same order)
    float effectiveDistanceMin;               // 1B0  // src: FO4_PDB (confidence: high) CombatInventory::fEffectiveDistanceMin (same run of floats as in Fallout 4, where it is saved in the same order)
    float effectiveDistanceMax;               // 1B4  // src: FO4_PDB (confidence: high) CombatInventory::fEffectiveDistanceMax (same run of floats as in Fallout 4, where it is saved in the same order)
    float maximumOffensiveRange;              // 1B8  // src: FO4_PDB (confidence: high) CombatInventory::fMaximumOffensiveRange (same run of floats as in Fallout 4, where it is saved in the same order)
    float maximumOptimalOffensiveRange;       // 1BC  // src: FO4_PDB (confidence: high) CombatInventory::fMaximumOptimalOffensiveRange (same run of floats as in Fallout 4, where it is saved in the same order)
    float minimumRange;                       // 1C0  // src: FO4_PDB (confidence: high) CombatInventory::fMinimumRange (same run of floats as in Fallout 4, where it is saved in the same order)
    uint8_t isUpdateNeeded;                   // 1C4  src: SHAPE (gap member)  // src: GUESS (confidence: medium) (set when the combat style changes, cleared after the inventory update)
    unsigned char _pad_1C5[0x3];

    // ---- class methods ----
    SKD_METHOD void* Construct_140823ba0(void* owner__p); // sub_140823ba0
    SKD_METHOD void Destruct_140823cf0();               // sub_140823cf0
    SKD_METHOD void Clear();                            // sub_140823df0
    SKD_METHOD void Init();                             // sub_140823ef0
    SKD_METHOD void Equip(int slotIndex /* src: GUESS (medium) */, CombatInventoryItem* newItem /* src: GUESS (medium) */); // sub_140824610
    SKD_METHOD bool IsItemEquipped(CombatInventoryItem* key_arg /* src: GUESS (medium) */); // sub_140824770
    SKD_METHOD float CalculateDesiredEquipmentScore(CombatInventoryItem* combatItem /* src: GUESS (medium) */); // sub_140824850
    SKD_METHOD float CalculateMaximumDPS();             // sub_140824a00
    SKD_METHOD double CalculateCurrentMaximumRange(long long context /* src: GUESS (low) */); // sub_140824b10
    SKD_METHOD void CalculateCurrentMaximumRanges(void* aeCategory__p, float* arfMaximumRange /* name src: FO4_PDB */, float* arfMaximumOptimalRange /* name src: FO4_PDB */); // sub_140824b40
    SKD_METHOD float CalculateItemScore(TESObjectWEAP* self /* src: GUESS (high) */, TESAmmo* extra /* src: GUESS (low) */); // sub_140824f90
    SKD_METHOD void ForceEquipmentUpdate();             // sub_140825180
    SKD_METHOD bool CreateSlot(BGSEquipSlot* value /* src: GUESS (medium) */, void* out__p); // sub_140825300
    SKD_METHOD bool CanChangeEquipment();               // sub_140825400
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* saveBuffer /* src: GUESS (medium) */);    // sub_140825510
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_140825900
    SKD_METHOD void UpdateInventory();                  // sub_140825f10
    SKD_METHOD bool AddItem(volatile int* obj /* src: GUESS (medium) */, BGSEquipSlot* node /* src: GUESS (medium) */); // sub_1408269a0
    SKD_METHOD char AddItem_1408272b0(Struct_1408272b0* slot /* src: GUESS (low) */); // sub_1408272b0
    SKD_METHOD __int64 StoreItemData(Struct_1408272b0* ctx /* src: GUESS (low) */); // sub_140827300
    SKD_METHOD bool AddMeleeWeapon(TESObjectWEAP* target /* src: GUESS (low) */); // sub_140827600
    SKD_METHOD bool AddRangedWeapon(TESObjectWEAP* target /* src: GUESS (low) */, TESAmmo* ctx /* src: GUESS (low) */); // sub_1408277f0
    SKD_METHOD __int64 AddArmor(TESObjectARMO* target /* src: GUESS (medium) */); // sub_1408279c0
    SKD_METHOD char AddTorch(TESObjectLIGH* target /* src: GUESS (low) */); // sub_140827b50
    SKD_METHOD unsigned char AddSpell(MagicItem* target /* src: GUESS (medium) */); // sub_140827cd0
    SKD_METHOD char AddShout(TESShout* owner /* src: GUESS (low) */); // sub_140827f10
    SKD_METHOD bool AddStaff(TESObjectWEAP* target /* src: GUESS (medium) */); // sub_140827fb0
    SKD_METHOD char AddScroll(MagicItem* input /* src: GUESS (low) */); // sub_140828100
    SKD_METHOD float* CreateMagicInventoryItem(unsigned clipFlags /* src: GUESS (low) */, TESForm* outRec /* src: GUESS (low) */, MagicItem* owner /* src: GUESS (medium) */); // sub_140828180
    SKD_METHOD void DetermineEquipment();               // sub_1408283a0
    SKD_METHOD void VerifyEquippedItems();              // sub_1408299d0
    SKD_METHOD bool CheckMinimumRange(CombatInventoryItem* item /* src: GUESS (medium) */); // sub_140829cc0
    SKD_METHOD bool CanEquip(int bitIndex /* src: GUESS (medium) */, CombatInventoryItem* filter /* src: GUESS (medium) */); // sub_140824480
    SKD_METHOD float CalculateCurrentEquipmentScore(CombatInventoryItem* target /* src: GUESS (medium) */); // sub_1408248d0
    SKD_METHOD CombatInventoryItem* FindCurrentMaximumRangeItem(int listKind /* src: GUESS (medium) */); // sub_140824bb0
    SKD_METHOD float GetMaximumScore(int index /* src: GUESS (high) */);           // sub_140824f60
    SKD_METHOD bool CheckSlot(BGSEquipSlot* group /* src: GUESS (medium) */); // sub_140825220
    SKD_METHOD unsigned GetSlot(BGSEquipSlot* node /* src: GUESS (high) */); // sub_140825340
    SKD_METHOD bool AddItem_140826ba0(char* form /* src: GUESS (high) */); // sub_140826ba0
    SKD_METHOD char AddFormAndLinkMatches(TESObjectWEAP* form /* src: GUESS (medium) */); // sub_140827420
    SKD_METHOD char RegisterEntryAndDispatchMatches(TESAmmo* newEntry /* src: GUESS (medium) */); // sub_140827510
    SKD_METHOD void UpdateTargetStateFromOwnerHandle(); // sub_140829b20
    SKD_METHOD void PeriodicUpdate();                   // sub_140824260
    __declspec(noinline) char CombatUtil_CanTargetWithClearLOS(MagicItem* other /* src: GUESS (low) */); // sub_140827e20
};

static_assert(sizeof(CombatInventory) == 0x1C8, "CombatInventory layout");
static_assert(offsetof(CombatInventory, secondaryItemArray) == 0xC8, "CombatInventory layout");
static_assert(offsetof(CombatInventory, desiredEquipment) == 0x118, "CombatInventory layout");
static_assert(offsetof(CombatInventory, updateTimer) == 0x194, "CombatInventory layout");
static_assert(offsetof(CombatInventory, minimumRange) == 0x1C0, "CombatInventory layout");
static_assert(offsetof(CombatInventory, optimalMinRange) == 0x1A0, "CombatInventory layout");
static_assert(offsetof(CombatInventory, optimalMaxRange) == 0x1A4, "CombatInventory layout");
static_assert(offsetof(CombatInventory, effectiveDistanceMin) == 0x1B0, "CombatInventory layout");
static_assert(offsetof(CombatInventory, isUpdateNeeded) == 0x1C4, "CombatInventory layout");
