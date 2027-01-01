// InventoryChanges -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/InventoryChanges/InventoryChanges.cpp, src/game/misc/InventoryChanges/InventoryChanges_p2.cpp, src/game/misc/InventoryChanges/InventoryChanges_p3.cpp, src/game/misc/InventoryChanges/InventoryChanges_p4.cpp, src/game/misc/InventoryChanges/InventoryChanges_p7.cpp, src/game/misc/InventoryChanges/InventoryChanges_p5.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"

struct InventoryEntryData;
struct TESObjectREFR;

struct BGSKeyword;  // classhdr: method type
struct BGSOutfit;  // classhdr: method type
struct TESBoundObject;  // classhdr: method type
struct InventoryChanges__IItemChangeVisitor;  // classhdr: method type
struct BaseExtraList;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct Opaque_14022da70_dropLoc;  // classhdr: method type
struct Opaque_14022da70_rotate;  // classhdr: method type
struct TESContainer;  // classhdr: method type
struct TESQuest;  // classhdr: method type
struct Actor;  // classhdr: method type
struct TESObjectWEAP;  // classhdr: method type
struct TESObjectMISC;  // classhdr: method type
struct Character;  // classhdr: method type
struct InventoryEntryData;  // classhdr: method type
struct ExtraDataList;  // classhdr: method type
struct InventoryChanges {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSSimpleList<InventoryEntryData*>* entryList; // 00  BSSimpleList<InventoryEntryData*>*
    TESObjectREFR* owner;                     // 08
    float totalWeight;                        // 10
    float armorWeight;                        // 14
    bool changed;                             // 18
    uint8_t isInitializingLeveledItems;       // 19  std::uint8_t  // src: GUESS (confidence: medium) (set during InitLeveledItems, suppresses container changed events)
    uint8_t unk1A;                            // 1A  std::uint8_t
    uint8_t unk1B;                            // 1B  std::uint8_t
    uint32_t unk1C;                           // 1C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned GetWornMask();                  // sub_14022b5a0
    SKD_METHOD InventoryChanges* Ctor(TESObjectREFR* owner /* src: GUESS (medium) */); // sub_14022b760
    SKD_METHOD void Dtor();                             // sub_14022b850
    SKD_METHOD void InitOutfitItems(BGSOutfit* obj /* src: GUESS (medium) */, unsigned short tag /* src: GUESS (medium) */); // sub_140233f90
    SKD_METHOD long long GetObjectInList(TESBoundObject* key /* src: GUESS (medium) */, unsigned long long param_3, int refKey /* src: GUESS (medium) */); // sub_140234120
    SKD_METHOD void VisitInventory(InventoryChanges__IItemChangeVisitor* visitor /* src: GUESS (medium) */); // sub_1402372c0
    __declspec(noinline) void VisitWornItems(void* visitor /* src: GUESS (high) */); // sub_140237300
    SKD_METHOD void RemoveFavorite(void** keyRef /* src: GUESS (low) */, char* extraNode /* src: GUESS (medium) */); // sub_140237a20
    __declspec(noinline) long long GetArmorInSlot(int slot /* src: GUESS (high) */); // sub_140239820
    SKD_METHOD float RemoveAllItems(void* b, TESObjectREFR* c, unsigned char d, unsigned char e, unsigned char f); // sub_140239e60
    SKD_METHOD float GetInventoryWeight();              // sub_14023b710
    SKD_METHOD long long* InitLeveledItems();           // sub_14023c380
    SKD_METHOD void InitFromContainerExtra();           // sub_14023c660
    SKD_METHOD unsigned int GetNextUniqueID();          // sub_14023f540
    SKD_METHOD void SendContainerChangedEvent(BaseExtraList* srcRef /* src: GUESS (low) */, TESObjectREFR* refA /* src: COMMONLIB (a_fromRefr) */, TESForm* refB /* src: COMMONLIB (a_baseObj) */, unsigned extra /* src: GUESS (low) */); // sub_14023f640
    SKD_METHOD unsigned* RemoveItem(unsigned* outHandle, char* ref, char* item, int count, int reason, char* extraList, char* moveToRef, Opaque_14022da70_dropLoc* dropLoc, Opaque_14022da70_rotate* rotate); // sub_14022da70
    SKD_METHOD long long* GetInventoryItemAt(unsigned int linearIdx /* src: GUESS (medium) */); // sub_140238940
    SKD_METHOD void* EnchantObject(void* key /* src: GUESS (high) */, BaseExtraList* extra /* src: GUESS (low) */, unsigned long long enchantHandle /* src: GUESS (low) */, unsigned short enchCharge /* src: GUESS (low) */); // sub_14023f0c0
    SKD_METHOD float ComputeItemConditionScale(float value /* src: GUESS (low) */, void* unusedPtr__p, bool applyScale /* src: GUESS (medium) */); // sub_140420980
    SKD_METHOD void SetFavorite(InventoryEntryData* src__p, void* obj /* src: GUESS (medium) -- object to add */); // sub_1402374c0
    SKD_METHOD void InitScripts();                      // sub_140232ac0
    SKD_METHOD char HasQuestItem();                     // sub_140234c20
    SKD_METHOD unsigned char HasItem_e0a10(TESBoundObject* key /* src: GUESS (medium) */); // sub_1401e0a10
    SKD_METHOD void AddItem(TESForm* baseForm /* src: GUESS (high) */, void** extraList /* src: GUESS (medium) */, int count /* src: GUESS (medium) */, TESObjectREFR* fromRef /* src: GUESS (low) */); // sub_14022c310
    SKD_METHOD long long* RemoveEntry(long long key /* src: GUESS (medium) */); // sub_14022d220
    SKD_METHOD void AddContainerItems(TESContainer* container /* src: GUESS (high) */, TESQuest* extraSource /* src: GUESS (low) */, int aux /* src: GUESS (low) */); // sub_14022d340
    SKD_METHOD void AddAliasContainerObject(char* formData /* src: GUESS (low) */, int count /* src: GUESS (low) */, char* extraSrc /* src: GUESS (low) */, TESQuest* aliasData /* src: GUESS (low) */, int aliasFlags /* src: GUESS (low) */); // sub_14022d5e0
    SKD_METHOD void RemoveNonAliasItems();              // sub_14022d840
    SKD_METHOD __int64 HasMatchingOwnerEntry(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_140230bf0
    SKD_METHOD bool RemoveReference(TESObjectREFR* obj /* src: GUESS (medium) (reference whose key and id are matched) */, Actor* forceMode /* src: GUESS (medium) (nonzero forces RemoveItem mode 4) */, char wantAlt /* src: GUESS (low) (selects RemoveItem mode 3 when forceMode is zero) */);    // sub_140230cc0
    SKD_METHOD void SendItemChangeEvents(long long* sharedRef /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */, int actionCode /* src: GUESS (low) */, BaseExtraList* handle /* src: GUESS (low) */, bool useHubA /* src: GUESS (low) */); // sub_1402310f0
    SKD_METHOD void RemoveItem_140231280(TESBoundObject* baseForm /* src: GUESS (high) */, int count /* src: GUESS (high) */, Actor* actor /* src: GUESS (high) */, void** extraList /* src: GUESS (medium) */, unsigned char equipIndex /* src: GUESS (low) */, unsigned char setFlag /* src: GUESS (low) */, char checkFlag /* src: GUESS (low) */); // sub_140231280
    SKD_METHOD char RemoveWorn(char* outFlag /* src: GUESS (medium) */, TESObjectWEAP* form /* src: GUESS (high) */, short count /* src: GUESS (medium) */, Actor* actor /* src: GUESS (medium) */, char* extraFilter /* src: GUESS (medium) */, unsigned char left /* src: GUESS (low) */);           // sub_140232330
    SKD_METHOD unsigned long long GetLeveledCalculatedBaseObject(TESObjectMISC* target /* src: GUESS (medium) */); // sub_140233e80
    SKD_METHOD void VisitEntriesByType(void* visitor__p, unsigned entryType /* src: GUESS (medium) */); // sub_140237410
    SKD_METHOD void ProcessPendingEntries();            // sub_140237be0
    SKD_METHOD unsigned long long RechargeAll();        // sub_140237e10
    SKD_METHOD void MarkCurrentlyWornItems();           // sub_1402381a0
    SKD_METHOD void Redress(Actor* owner /* src: GUESS (medium) */);               // sub_140238290
    SKD_METHOD unsigned int GetCount(unsigned char includeAll /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */); // sub_1402383b0
    SKD_METHOD void GetEntriesForObject(long long targetKey /* src: GUESS (medium) */, clib::BSTArray<void>* matches /* src: GUESS (medium) */); // sub_1402394c0
    __declspec(noinline) unsigned int GetObjectCount(TESForm* b /* src: GUESS (low) (forwarded as first arg to the counting helper) */) throw(...); // sub_1402395c0
    SKD_METHOD unsigned int CountItemsByFormType(int typeFilter /* src: GUESS (medium) */); // sub_140239620
    SKD_METHOD unsigned CountItemsWithKeyword(TESForm* keyword /* src: GUESS (medium) */); // sub_140239750
    __declspec(noinline) unsigned int GetWornApparelCountWithKeyword(BGSKeyword* target /* src: GUESS (medium) */); // sub_1402397c0
    SKD_METHOD void UnequipArmorInSlot(int flags /* src: GUESS (low) */, void* target__p); // sub_140239870
    SKD_METHOD int GetGoldAmount();                     // sub_140239b70
    SKD_METHOD long long** RemoveGold(Actor* target /* src: GUESS (low) compared against global DAT_1431df300 */, unsigned int count /* src: GUESS (medium) passed through as item count */, Character* extra /* src: GUESS (low) forwarded to RemoveItem */);              // sub_140239cd0
    SKD_METHOD void TransferAllItems(void* /*unused*/, float* value, TESObjectREFR* from, TESObjectREFR* to, bool isStealing, bool keepOwnership, bool clearExtraData); // sub_140239f10
    SKD_METHOD void RemoveItemEntry(void* itemRef__p, void* entryHead__p, int* remainingCount /* src: GUESS (medium) */, bool* listEmpty /* src: GUESS (medium) */, InventoryEntryData* changes /* src: GUESS (medium) */, TESObjectWEAP* containerRef /* src: GUESS (medium) */, TESObjectREFR* actorRef /* src: GUESS (medium) */, TESObjectREFR* extraData /* src: GUESS (low) */, bool forceEquip /* src: GUESS (low) */, bool keepEquipped /* src: GUESS (low) */, bool doDrop /* src: GUESS (low) */); // sub_14023a2e0
    SKD_METHOD uint64_t* TransferAllItems_14023a5a0(long long unusedArg2 /* src: GUESS (high) */, float* totalWeight /* src: GUESS (high) */, bool arg4Flag /* src: GUESS (low) */, TESObjectREFR* targetRef /* src: GUESS (medium) */, TESObjectREFR* extraKeyArg /* src: GUESS (low) */, bool useReason1 /* src: GUESS (low) */, bool allowExtraData /* src: GUESS (medium) */, bool flag9 /* src: GUESS (low) */); // sub_14023a5a0
    SKD_METHOD bool ProcessEntryNode(void* foundEntry__p, unsigned long long* outEntry /* src: GUESS (low) */, void* itemSlot__p, void* nodeSlot__p, bool* altSetFlag /* src: GUESS (low) */, bool* setFlag /* src: GUESS (low) */, int* remainingCount /* src: GUESS (medium) */, char* baseForm /* src: GUESS (medium) */, bool skipIfQuestAlias /* src: GUESS (low) */, TESObjectREFR* ref /* src: GUESS (medium) */, long long extraData /* src: GUESS (low) */, bool useEquipMode /* src: GUESS (low) */, bool allowSwap /* src: GUESS (low) */, bool forceRemove /* src: GUESS (low) */); // sub_14023a960
    SKD_METHOD void RemoveStolenItems(TESObjectREFR* targetForm /* src: GUESS (low) */, TESObjectREFR* filterRef /* src: GUESS (low) */, long long ownerId /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */);   // sub_14023b240
    SKD_METHOD long long GetItemValueTotal(TESObjectREFR* sourceRef /* src: GUESS (medium) */, TESObjectREFR* destRef /* src: GUESS (medium) */); // sub_14023b540
    SKD_METHOD void AddOwnershipToAllItems(TESForm* arg /* src: GUESS (low) */); // sub_14023b5c0
    SKD_METHOD unsigned int CalculateTotalWeight(char flag2 /* src: GUESS (low) */, char flag3 /* src: GUESS (low) */); // sub_14023ba70
    SKD_METHOD float GetEquippedWeight(Actor* ctx /* src: GUESS (low) */);   // sub_14023bd30
    SKD_METHOD long long* RemoveDefaultLeveledItems();  // sub_14023c830
    SKD_METHOD char HasEntryMatchingKey(int key /* src: GUESS (low) */); // sub_14023ca70
    SKD_METHOD void* GetInventoryItem(TESBoundObject* form /* src: GUESS (medium) */, int allowCreate /* src: GUESS (low) */);          // sub_14023cb30
    SKD_METHOD char GetNextItem(void* cursor__p, void* outResult__p, char flags /* src: GUESS (low) */); // sub_14023e820
    SKD_METHOD void* SaveGame(void* buf__p);            // sub_14023ea40
    SKD_METHOD int* LoadGame(void* invChanges__p);      // sub_14023eb70
    SKD_METHOD void UpdateUniqueIDForExtra(BaseExtraList* actor /* src: GUESS (medium) */, TESForm* overrideRef /* src: GUESS (low) */, TESForm* eventRef /* src: GUESS (low) */); // sub_14023f390
    SKD_METHOD void WearOutfit(BGSOutfit* keyOwner /* src: GUESS (medium) */, Actor* ctx /* src: GUESS (medium) */); // sub_140233fd0
    SKD_METHOD bool HasObjectId(int id /* src: GUESS (medium) */); // sub_1402343b0
    SKD_METHOD bool ContainerHasObjects(long long* targetItem /* src: GUESS (medium) */, int keywordFilter /* src: GUESS (medium) */, int requiredCount /* src: GUESS (medium) */, int* outType /* src: GUESS (medium) */, int filterId /* src: GUESS (low) */, Actor* actorRef /* src: GUESS (medium) */); // sub_140234560
    SKD_METHOD TESBoundObject* GetObjectbyPackObjType(int key, int* outCount); // sub_140234e50
    SKD_METHOD long long* GetWornItem(int selector /* src: GUESS (medium) */, char strictFlag /* src: GUESS (low) */, char exactFlag /* src: GUESS (low) */, char forwardFlag /* src: GUESS (low) */); // sub_140236bb0
    SKD_METHOD void* GetBestFood();                     // sub_1402398b0
    SKD_METHOD void* GetBestArmor(TESForm* candidate /* src: GUESS (medium) */, unsigned int slot /* src: GUESS (high) */, bool preferExisting /* src: GUESS (low) */); // sub_140236360
    static SKD_METHOD long long AddObjectsToReference(void* inv__p, TESForm* target /* src: GUESS (high) */, char flag /* src: GUESS (medium) */); // sub_14023bee0
    SKD_METHOD void CompletelyRemoveWornItem(void* list__p, Actor* wearer /* src: GUESS (low) */, bool* outFlag /* src: GUESS (medium) */); // sub_14023f770
    SKD_METHOD void CreateCopyofList(void* a2__p, TESObjectREFR* targetRef /* src: GUESS (medium) */, char skipQuestItems /* src: GUESS (medium) */); // sub_14023d080
    SKD_METHOD void SetHealthOnItem(void* key /* src: GUESS (medium) */, ExtraDataList* existing /* src: GUESS (medium) */, float value /* src: GUESS (low) */); // sub_14023ee00
    SKD_METHOD BaseExtraList* WearingObject(TESBoundObject* key /* src: GUESS (high) */, unsigned char flagA /* src: GUESS (medium) */, unsigned char flagB /* src: GUESS (medium) */); // sub_140234260
    SKD_METHOD void* GetBestWeapon(void* actor, float* outScore, int kind, int slot, bool tryCached); // sub_140235ab0
};

static_assert(sizeof(InventoryChanges) == 0x20, "InventoryChanges layout");
static_assert(offsetof(InventoryChanges, entryList) == 0x00, "InventoryChanges layout");
static_assert(offsetof(InventoryChanges, owner) == 0x08, "InventoryChanges layout");
static_assert(offsetof(InventoryChanges, totalWeight) == 0x10, "InventoryChanges layout");
static_assert(offsetof(InventoryChanges, armorWeight) == 0x14, "InventoryChanges layout");
static_assert(offsetof(InventoryChanges, changed) == 0x18, "InventoryChanges layout");
static_assert(offsetof(InventoryChanges, isInitializingLeveledItems) == 0x19, "InventoryChanges layout");
static_assert(offsetof(InventoryChanges, unk1A) == 0x1A, "InventoryChanges layout");
static_assert(offsetof(InventoryChanges, unk1B) == 0x1B, "InventoryChanges layout");
static_assert(offsetof(InventoryChanges, unk1C) == 0x1C, "InventoryChanges layout");
