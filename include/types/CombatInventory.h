// CombatInventory -- the class CommonLib and Fallout 4's debug data name; no RTTI in the exe. Members only as far as this codebase's
// functions prove them (unk<offset>, types as accessed), the rest is padding; sizeof is the known prefix, not the real size.
// src: COMMONLIB (name of the class); members src: SHAPE unless tagged otherwise
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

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
    void* unk00;                              // 00
    unsigned char inventoryArray[0xA8];       // 08  // src: FO4_PDB (confidence: high) CombatInventory::InventoryArray (the seven arrays walked by Clear and SaveGame in both games)
    int64_t unkB0;                            // B0
    unsigned char _pad_B8[0x8];
    uint32_t primaryItemArraySize;            // C0  // src: FO4_PDB (confidence: high) CombatInventory::PrimaryItemArray.iSize (saved as the first count after the seven category arrays)
    unsigned char _pad_C4[0x4];
    int64_t unkC8;                            // C8
    unsigned char _pad_D0[0x8];
    uint32_t secondaryItemArraySize;          // D8  // src: FO4_PDB (confidence: high) CombatInventory::SecondaryItemArray.iSize (saved as the second count after the seven category arrays)
    unsigned char _pad_DC[0x4];
    char* unkE0;                              // E0
    unsigned char _pad_E8[0x8];
    unsigned char itemDataMap[0x4];           // F0  // src: FO4_PDB (confidence: medium) CombatInventory::ItemDataMap (StoreItemData puts the item and its count into this map)
    uint32_t itemDataMapSize;                 // F4  // src: FO4_PDB (confidence: high) CombatInventory::ItemDataMap.Map.uiSize (bounds the walk over the form to count table in SaveGame)
    uint32_t unkF8;                           // F8
    unsigned char _pad_FC[0x14];
    void* itemDataMapTable;                   // 110  // src: FO4_PDB (confidence: high) CombatInventory::ItemDataMap.Map.pTable (entry array of the form to count table saved in SaveGame)
    unsigned char desiredEquipment[0x30];     // 118  // src: FO4_PDB (confidence: medium) (CombatInventory::DesiredEquipment)
    unsigned char currentEquipment[0x30];     // 148  // src: FO4_PDB (confidence: medium) (CombatInventory::CurrentEquipment)
    void* equippedItemArrayBuffer;            // 178  // src: FO4_PDB (confidence: high) CombatInventory::EquippedItemArray.pBuffer (cleared by Clear and ForceEquipmentUpdate right after the current equipment)
    unsigned char _pad_180[0x8];
    uint32_t equippedItemArraySize;           // 188  // src: FO4_PDB (confidence: high) CombatInventory::EquippedItemArray.iSize (empty test before the item equipped check, as in Fallout 4)
    unsigned char _pad_18C[0x4];
    unsigned char unk190[0x4];                // 190
    unsigned char updateTimer[0x4];           // 194  // src: FO4_PDB (confidence: medium) (CombatInventory::UpdateTimer)
    uint32_t updateTimerTargetTime;           // 198  // src: FO4_PDB (confidence: high) CombatInventory::UpdateTimer.fTargetTime (set to minus one in ForceEquipmentUpdate after the equipped array)
    unsigned char maxRange[0x4];              // 19C  // src: FO4_PDB (confidence: high) CombatInventory::fMaxRange (first of a run of floats saved in order, in step with the Fallout 4 layout)
    float optimalMinRange;                    // 1A0  src: SHAPE (gap member): reach of the weapon  // src: FO4_PDB (confidence: high) CombatInventory::fOptimalMinRange (next float in the same saved run, in step with the Fallout 4 layout)
    float optimalMaxRange;                    // 1A4  src: SHAPE (gap member)  // src: FO4_PDB (confidence: high) CombatInventory::fOptimalMaxRange (next float in the same saved run, in step with the Fallout 4 layout)
    unsigned char actorExtents[0x4];          // 1A8  // src: FO4_PDB (confidence: high) CombatInventory::fActorExtents (next float in the same run before the effective minimum distance)
    unsigned char actorCollisionExtents[0x4]; // 1AC  // src: FO4_PDB (confidence: high) CombatInventory::fActorCollisionExtents (last float of the run just before the effective minimum distance)
    float effectiveDistanceMin;               // 1B0  src: SHAPE (gap member): the magic casters compare a distance with it  // src: FO4_PDB (confidence: medium) CombatInventory::fEffectiveDistanceMin (old: unk1B0)
    unsigned char unk1B4[0x4];                // 1B4
    unsigned char unk1B8[0x4];                // 1B8
    unsigned char unk1BC[0x4];                // 1BC
    unsigned char unk1C0[0x4];                // 1C0
    uint8_t unk1C4;                           // 1C4  src: SHAPE (gap member)
    unsigned char _pad_1C5[0x3];

    // ---- class methods ----
    SKD_METHOD void* Construct_140823ba0(void* owner__p); // sub_140823ba0
    SKD_METHOD void Destruct_140823cf0();               // sub_140823cf0
    SKD_METHOD void Clear();                            // sub_140823df0
    SKD_METHOD void Init();                             // sub_140823ef0
    SKD_METHOD void Equip(int a2, CombatInventoryItem* a3); // sub_140824610
    SKD_METHOD bool IsItemEquipped(CombatInventoryItem* key_arg /* src: GUESS (medium) */); // sub_140824770
    SKD_METHOD float CalculateDesiredEquipmentScore(CombatInventoryItem* combatItem /* src: GUESS (medium) */); // sub_140824850
    SKD_METHOD float CalculateMaximumDPS();             // sub_140824a00
    SKD_METHOD double CalculateCurrentMaximumRange(long long context /* src: GUESS (low) */); // sub_140824b10
    SKD_METHOD void CalculateCurrentMaximumRanges(void* aeCategory__p, float* arfMaximumRange /* name src: FO4_PDB */, float* arfMaximumOptimalRange /* name src: FO4_PDB */); // sub_140824b40
    SKD_METHOD float CalculateItemScore(TESObjectWEAP* self /* src: GUESS (high) */, TESAmmo* extra /* src: GUESS (low) */); // sub_140824f90
    SKD_METHOD void ForceEquipmentUpdate();             // sub_140825180
    SKD_METHOD bool CreateSlot(BGSEquipSlot* value /* src: GUESS (medium) */, void* out__p); // sub_140825300
    SKD_METHOD bool CanChangeEquipment();               // sub_140825400
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* a2);    // sub_140825510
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
    SKD_METHOD float GetMaximumScore(int a2);           // sub_140824f60
    SKD_METHOD bool CheckSlot(BGSEquipSlot* group /* src: GUESS (medium) */); // sub_140825220
    SKD_METHOD unsigned GetNodeBitMask(BGSEquipSlot* node /* src: GUESS (high) */); // sub_140825340
    SKD_METHOD bool AddItem_140826ba0(char* form /* src: GUESS (high) */); // sub_140826ba0
    SKD_METHOD char AddFormAndLinkMatches(TESObjectWEAP* form /* src: GUESS (medium) */); // sub_140827420
    SKD_METHOD char RegisterEntryAndDispatchMatches(TESAmmo* newEntry /* src: GUESS (medium) */); // sub_140827510
    SKD_METHOD void UpdateTargetStateFromOwnerHandle(); // sub_140829b20
    SKD_METHOD void PeriodicUpdate();                   // sub_140824260
    SKD_METHOD char CombatUtil_CanTargetWithClearLOS(MagicItem* other /* src: GUESS (low) */); // sub_140827e20
};

static_assert(sizeof(CombatInventory) == 0x1C8, "CombatInventory layout");
static_assert(offsetof(CombatInventory, optimalMinRange) == 0x1A0, "CombatInventory layout");
static_assert(offsetof(CombatInventory, optimalMaxRange) == 0x1A4, "CombatInventory layout");
static_assert(offsetof(CombatInventory, effectiveDistanceMin) == 0x1B0, "CombatInventory layout");
static_assert(offsetof(CombatInventory, unk1C4) == 0x1C4, "CombatInventory layout");
