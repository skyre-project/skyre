// ExtraDataList -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/shared/tesforms/ExtraDataList/ExtraDataList.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p2.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p3.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p4.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p5.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p6.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p7.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p8.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p9.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p30.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p31.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p32.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p33.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p34.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p26.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p27.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p28.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p29.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p24.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p25.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p22.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p23.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p10.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p11.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p12.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p13.cpp, src/shared/tesforms/ExtraDataList/ExtraDataList_p14.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"


struct BSExtraData;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct TESRegionList;  // classhdr: method type
struct Opaque_14015f6a0_src__p;  // classhdr: method type
struct Struct_14015f7f0;  // classhdr: method type
struct TESFullName;  // classhdr: method type
struct BaseExtraList;  // classhdr: method type
struct TESNPC;  // classhdr: method type
struct BGSScene;  // classhdr: method type
struct Actor;  // classhdr: method type
struct TESFaction;  // classhdr: method type
struct BGSWaterCollisionManager__bhkWaterfall;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct ExtraPersistentCell;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct TrespassPackage;  // classhdr: method type
struct TESPackage;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct ExtraLock;  // classhdr: method type
struct REFR_LOCK;  // classhdr: method type
struct Opaque_140160da0_handle__p;  // classhdr: method type
struct Opaque_140160ee0_handle__p;  // classhdr: method type
struct Opaque_140161020_handle__p;  // classhdr: method type
struct Opaque_140161160_newHandle__p;  // classhdr: method type
struct Opaque_1401613e0_handle__p;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct Opaque_140161750_handle__p;  // classhdr: method type
struct Opaque_1401618c0_handle__p;  // classhdr: method type
struct Struct_14024b340;  // classhdr: method type
struct Opaque_140165140_key;  // classhdr: method type
struct Opaque_140166e70_value;  // classhdr: method type
struct ExtraMissingRefIDs;  // classhdr: method type
struct BGSPrimitiveBox;  // classhdr: method type
struct Opaque_14016af10_table;  // classhdr: method type
struct BGSProjectile;  // classhdr: method type
struct AlchemyItem;  // classhdr: method type
struct TESObjectLAND;  // classhdr: method type
struct DialogueResponseEntry;  // classhdr: method type
struct InventoryChanges;  // classhdr: method type
struct BGSOutfit;  // classhdr: method type
struct TESQuest;  // classhdr: method type
struct BGSRefAlias;  // classhdr: method type
struct Struct_140178f70;  // classhdr: method type
struct BGSKeyword;  // classhdr: method type
struct CustomActorPackageData;  // classhdr: method type
struct BGSListForm;  // classhdr: method type
struct TESWaterForm;  // classhdr: method type
struct BGSMessage;  // classhdr: method type
struct Struct_1402ddd00;  // classhdr: method type
struct Struct_140339670;  // classhdr: method type
struct Struct_1402f3330;  // classhdr: method type
struct LinkedRefListNode;  // classhdr: method type
struct BGSLocation;  // classhdr: method type
struct BSOcclusionBox;  // classhdr: method type
struct BSMultiBoundRoom;  // classhdr: method type
struct Struct_140164bd0;  // classhdr: method type
struct BGSEncounterZone;  // classhdr: method type
struct ExtraTextDisplayData;  // classhdr: method type
struct BGSLightingTemplate;  // classhdr: method type
struct TESImageSpace;  // classhdr: method type
struct ActorCause;  // classhdr: method type
struct TESFile;  // classhdr: method type
struct DialogueItem;  // classhdr: method type
struct QueuedFile;  // classhdr: method type
struct bhkWorld;  // classhdr: method type
struct CellGrassArray;  // classhdr: method type
struct SkyrimVM__EventRelayFunctor;  // classhdr: method type
struct Struct_1401806a0;  // classhdr: method type
struct Struct_1402e6e50;  // classhdr: method type
struct ExtraMissingLinkedRefIDs;  // classhdr: method type
struct ExtraDataList {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BaseExtraList _extraData;           // 00  BaseExtraList
    clib::BSReadWriteLock _lock;              // 18  mutable BSReadWriteLock

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSExtraData* SetAnimationGraphManager(void** initArg /* src: GUESS (low) */); // sub_14015f380
    SKD_METHOD void SetLinkedRef(TESObjectREFR* value /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */); // sub_1401675c0
    SKD_METHOD void SetActivateParent(TESObjectREFR* key /* src: GUESS (low) */, float value /* src: GUESS (medium) */, long long unused /* src: GUESS (low) */); // sub_140168780
    SKD_METHOD void AddActivateRefChild(long long* reference /* src: GUESS (medium) */); // sub_140168b30
    SKD_METHOD void SetExtraFlag(unsigned flags /* src: GUESS (medium) */, char set /* src: GUESS (medium) */);  // sub_1401726c0
    SKD_METHOD void SetEnchantmentData(unsigned long long data /* src: GUESS (medium) */, unsigned short flags /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_140173170
    __declspec(noinline) void* Add(BSExtraData* arg);             // sub_14017e0e0
    SKD_METHOD void RemoveActivateRecord(TESObjectREFR* lookupKey /* src: GUESS (low) */, long long reserved /* src: GUESS (low) */, long long freeCtx /* src: GUESS (low) */); // sub_140168590
    SKD_METHOD void SetWaterLightRef(long long item /* src: GUESS (low) */, char add /* src: GUESS (high) */); // sub_14016d000
    SKD_METHOD void SetExtraSayTopicInfoOnceADayExtra(long long value /* src: GUESS (medium) */); // sub_14016dbb0
    SKD_METHOD void SetRegionList(TESRegionList* apList /* name src: FO4_PDB */); // sub_14016f3f0
    SKD_METHOD bool IsInventoryStackable(bool allowWorn /* src: GUESS (high) (kWorn tolerance flag in the doc comment) */); // sub_14015f0b0
    SKD_METHOD void* SetSmartPtr2778Extra(Opaque_14015f6a0_src__p* src__p); // sub_14015f6a0
    SKD_METHOD char* SetLightPtr(Struct_14015f7f0* val /* src: GUESS (medium) */);     // sub_14015f7f0
    SKD_METHOD void AddFollowersUnchecked(void* src__p); // sub_140162a50
    SKD_METHOD bool HasOnlyBenignExtrasWithType21();    // sub_14015f220
    SKD_METHOD void* SetMapMarkerPtr(TESFullName* payload /* src: GUESS (medium) */);  // sub_14015fb70
    SKD_METHOD void SetWorn(bool worn /* src: GUESS (high) */, bool leftHand /* src: GUESS (high) */); // sub_1401600d0
    SKD_METHOD void SetWeaponAttackSound(void* sound__p); // sub_1401612a0
    SKD_METHOD void CheckRemoveRunOnceDayPackage(char flag /* src: GUESS (medium) */); // sub_1401652a0
    SKD_METHOD void GetAttachRef(void* outRef__p);         // sub_140165bb0
    __declspec(noinline) bool RestoreSavedAnimation(TESObjectREFR* out /* src: GUESS (low) */); // sub_14016fec0
    SKD_METHOD void SetCount(unsigned short v /* src: GUESS (medium) */); // sub_140160760
    SKD_METHOD BaseExtraList* Construct();              // sub_140157420
    SKD_METHOD bool IsWorn(char checkBoth /* src: GUESS (medium) */, char wantBit7 /* src: GUESS (medium) */); // sub_140164630
    SKD_METHOD bool HasLeveledCreatureExtra();          // sub_140169600
    SKD_METHOD void SetLeveledCreature(TESNPC* valueA /* src: GUESS (medium) */, TESNPC* valueB /* src: GUESS (medium) */); // sub_1401696d0
    SKD_METHOD void SetSceneExtra(BGSScene* value /* src: GUESS (low) */);     // sub_140169940
    SKD_METHOD void AddBadPositionExtra();              // sub_140169a90
    SKD_METHOD void UpdateHighProcessData();            // sub_140169b80
    __declspec(noinline) void sub_14016db40();                    // sub_14016db40
    SKD_METHOD void SetExtraSayToTopicOnExtra(void* extraData /* src: GUESS (medium) */); // sub_14016df80
    SKD_METHOD void SetPatrolRefInUse(Actor* arg);      // sub_14016e140
    SKD_METHOD bool GetPatrolRefCanBeUsedBy(Actor* filter /* src: GUESS (low) */); // sub_14016e240
    SKD_METHOD char* GetOrCreateExtraFollowerSwimBreadcrumbs(); // sub_14016e2d0
    SKD_METHOD void SetNorthRotation(float rotation /* src: GUESS (high) */); // sub_14016e470
    __declspec(noinline) void RemoveExtraDataByType();            // sub_14016e9f0
    SKD_METHOD void SetCellHfCollision(long long* payload /* src: GUESS (medium) (new value stored into node+0x18) */); // sub_14016f200
    SKD_METHOD void SetCanTalkToPlayer(char isTalkAllowed /* src: GUESS (medium) */);        // sub_1401701c0
    SKD_METHOD long long AddFactionChangesExtra();      // sub_140170f10
    SKD_METHOD void SetCrimeFaction_71180(TESFaction* val /* src: GUESS (medium) */); // sub_140171180
    SKD_METHOD bool IsIgnoredBySandbox();               // sub_140171b40
    SKD_METHOD void SetInteraction(void** valuePtr /* src: GUESS (medium) */);     // sub_1401739a0
    SKD_METHOD void SetItemDropper(TESObjectREFR* refr /* src: GUESS (medium) */); // sub_140166140
    SKD_METHOD void SetForcedTarget(int* ahRef /* name src: FO4_PDB */); // sub_1401722f0
    SKD_METHOD void* SetWaterData(BGSWaterCollisionManager__bhkWaterfall* extraData /* src: GUESS (medium) */); // sub_140173db0
    SKD_METHOD void SetWaterCurrentLinearVelocity(float* pos /* src: GUESS (medium) */); // sub_140174070
    SKD_METHOD long long GetWaterCurrentActionArray(char createIfMissing /* src: GUESS (medium) (gates allocation) */, unsigned int initValue /* src: GUESS (low) (forwarded to sub_140fcc280) */);    // sub_140174330
    SKD_METHOD void GetWaterfallPhantomOffset(unsigned int* out /* src: GUESS (high) */); // sub_1401746c0
    __declspec(noinline) void GetWaterfallPhantomVector(unsigned* outVals /* src: GUESS (medium) */); // sub_140174760
    SKD_METHOD void RevertUnsavedExtra(long long settings /* src: GUESS (low) */); // sub_140179a70
    SKD_METHOD int GetCount_14017ee40();                // sub_14017ee40
    SKD_METHOD char HasExtra(unsigned query /* src: GUESS (low) */);     // sub_1402410c0
    __declspec(noinline) void LockedReset(unsigned char flag /* src: GUESS (medium) */); // sub_140242020
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */); // sub_1401749e0
    __declspec(noinline) void RemoveExtraLocked(ExtraPersistentCell* extra /* src: GUESS (low) */, bool flag /* src: GUESS (low) */); // sub_14017fa30
    SKD_METHOD void* GetOrAddExtra(TESObjectREFR* src /* src: GUESS (low) */); // sub_14015f490
    SKD_METHOD BSExtraData* GetOrCreateStartingPosition(TESObjectREFR* refr /* src: GUESS (low) */); // sub_14015f5a0
    SKD_METHOD void SetExtraPointer(TESObjectCELL* value /* src: GUESS (medium) */); // sub_14015fed0
    SKD_METHOD void SetTimeLeft(float v /* src: GUESS (high) */);       // sub_140160860
    SKD_METHOD void SetCurrentCharge(float value /* src: GUESS (high) */); // sub_140160960
    SKD_METHOD void* SetSoul(unsigned int value /* src: GUESS (medium) */);            // sub_140160a60
    SKD_METHOD void* SetTrespassPackageExtra(TrespassPackage* payload /* src: GUESS (medium) */); // sub_140161b30
    SKD_METHOD void SetRunOnceExtraPackage(TESPackage* data /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */); // sub_1401622d0
    SKD_METHOD bool HasFollower(unsigned* key /* src: GUESS (medium) */); // sub_140162c40
    SKD_METHOD void ClearMatchingTextData(uint64_t expectedNameText /* src: GUESS (low) */, uint64_t expectedOwnerQuest /* src: GUESS (low) */);        // sub_140163110
    SKD_METHOD unsigned int AddFriendHit();             // sub_140163cf0
    __declspec(noinline) void RemoveExtraIfPresent();             // sub_140172ad0
    SKD_METHOD unsigned char IsProtectedFromAlias();    // sub_140172ef0
    SKD_METHOD void AddPromotedRefOwner(TESForm* item /* src: GUESS (medium) */);    // sub_140172fa0
    SKD_METHOD void SetRank(int value /* src: GUESS (high) */);            // sub_14015ffd0
    SKD_METHOD void SetLevCreaModifier(int value /* src: GUESS (medium) */); // sub_1401693e0
    SKD_METHOD ExtraLock* SetLockPtr(REFR_LOCK* target /* src: GUESS (medium) (stored in ExtraLock::lock) */);           // sub_14015f920
    __declspec(noinline) void* SetTeleportPtr(void* obj /* src: GUESS (high) */);  // sub_14015fa30
    SKD_METHOD void SetCachedScale(float scaleX /* src: GUESS (medium) */, float scaleY /* src: GUESS (medium) */); // sub_140160b20
    SKD_METHOD void SetSoundHandle(Opaque_140160da0_handle__p* handle__p); // sub_140160da0
    SKD_METHOD void SetCreatureAwakeSound(Opaque_140160ee0_handle__p* handle__p); // sub_140160ee0
    SKD_METHOD void SetCreatureMovementSound(Opaque_140161020_handle__p* handle__p); // sub_140161020
    SKD_METHOD void SetWeaponIdleSound(Opaque_140161160_newHandle__p* newHandle__p); // sub_140161160
    SKD_METHOD void SetActivateLoopSound(Opaque_1401613e0_handle__p* handle__p);       // sub_1401613e0
    SKD_METHOD void SetPackageStartLocation(TESWorldSpace* primary /* src: GUESS (medium) */, TESObjectCELL* fallback /* src: GUESS (medium) */, void* pos__p, float ctorFloat /* src: GUESS (low) */); // sub_140161610
    SKD_METHOD void SetReferenceHandle(Opaque_140161750_handle__p* handle__p); // sub_140161750
    SKD_METHOD void SetPackageExtra(TESPackage* form /* src: GUESS (medium) */, int count /* src: GUESS (low) */, Opaque_1401618c0_handle__p* handle__p, bool flag0 /* src: GUESS (low) */, bool flag1 /* src: GUESS (low) */, bool flag2 /* src: GUESS (low) */); // sub_1401618c0
    SKD_METHOD void SetRagDollDataFromCopy(Struct_14024b340* src /* src: GUESS (medium) */); // sub_140162140
    SKD_METHOD void AddFollower(const int* key /* src: GUESS (high) */, float value /* src: GUESS (high) */);   // sub_1401628a0
    SKD_METHOD void AddLargeRefOwnerCell(TESObjectCELL* cell /* src: GUESS (high) */, int value /* src: GUESS (high) */); // sub_1401631a0
    __declspec(noinline) void SetTerminalState(char state);       // sub_1401634a0
    SKD_METHOD void RemoveKeyedEntry(Opaque_140165140_key* key /* src: GUESS (medium) */); // sub_140165140
    SKD_METHOD void AddEnableStateChild(const unsigned* handle /* src: GUESS (medium) */); // sub_140165940
    SKD_METHOD void AddAttachRefChild(const unsigned* handle /* src: GUESS (high) */); // sub_140165e50
    SKD_METHOD void AddDroppedItem(TESObjectREFR* refr /* src: GUESS (high) */); // sub_140166310
    SKD_METHOD void SetRandomTeleportMarker(Opaque_140166e70_value* value /* src: GUESS (medium) */); // sub_140166e70
    SKD_METHOD ExtraMissingRefIDs* GetOrCreateMissingIDExtra(); // sub_1401671c0
    SKD_METHOD void SetEmittanceSource(long long val /* src: GUESS (medium) */); // sub_14016a4f0
    SKD_METHOD void SetCollisionData(long long val /* src: GUESS (medium) */); // sub_14016c0e0
    SKD_METHOD void SetHealthPercent(float percent /* src: GUESS (medium) */); // sub_140170c80
    SKD_METHOD void SetMultiBoundRef(TESObjectREFR* value /* src: GUESS (medium) */); // sub_14016a640
    SKD_METHOD void SetOcclusionPlaneLinkedRefData(Opaque_14016af10_table* ref /* src: GUESS (medium) (stored into ref field) */); // sub_14016b0a0
    SKD_METHOD void SetAshPileRef(unsigned int* valueIn /* src: GUESS (low) */); // sub_1401672e0
    SKD_METHOD void* SetSpellEffectLightPtr(long long lightRef /* src: GUESS (medium) */); // sub_140169df0
    SKD_METHOD void SetCell3DRef(long long* cellRef /* src: GUESS (medium) */); // sub_14016ee60
    SKD_METHOD unsigned int AddAttachedArrow3D(__int64* src /* src: GUESS (low) */, BGSProjectile* projectile /* src: GUESS (low) */);          // sub_140172460
    SKD_METHOD void SetPoison(AlchemyItem* source /* src: GUESS (low) */, int count /* src: GUESS (medium) */); // sub_140169c60
    SKD_METHOD void SetSpawnContainer(int* newId /* src: GUESS (medium) */); // sub_140169f70
    SKD_METHOD void SetPatrolRefData(long long val /* src: GUESS (medium) */); // sub_14016d880
    SKD_METHOD void SetModelSwap(long long a /* src: GUESS (low) */, long long b /* src: GUESS (low) */);         // sub_14016fab0
    __declspec(noinline) void SetObjectHealth(float v /* src: GUESS (medium) new health value */); // sub_140170df0
    SKD_METHOD void AddGuard(Actor* a /* src: GUESS (low) */, int b /* src: GUESS (low) */, bool c /* src: GUESS (low) */);                // sub_1401717c0
    SKD_METHOD void SetExtraAmmo(long long ptr /* src: GUESS (low) */, int cnt /* src: GUESS (medium) */); // sub_140171690
    SKD_METHOD void SetMusicType(long long val /* src: GUESS (medium) new E7 payload */);  // sub_14016f570
    SKD_METHOD void SetAcousticSpace(long long val /* src: GUESS (medium) */); // sub_14016f6c0
    SKD_METHOD void SetSkyRegion(long long value /* src: GUESS (medium) */);  // sub_14016f810
    SKD_METHOD void SetImageSpace(long long value /* src: GUESS (medium) */);           // sub_14016f960
    __declspec(noinline) void SetSavedAnimation(long long* arBuffer /* name src: FO4_PDB */); // sub_14016fd60
    SKD_METHOD void SetIgnoredBySandbox(bool on /* src: GUESS (high) */); // sub_140171a30
    SKD_METHOD void SetHorse(int* ahRef /* name src: FO4_PDB */);           // sub_140172010
    SKD_METHOD void RemoveNonPersistentCellData();      // sub_1401576f0
    SKD_METHOD void InitItem(TESForm* ref);             // sub_14015d650
    SKD_METHOD void SetGhost(bool val /* src: GUESS (medium) */);            // sub_140160400
    SKD_METHOD void SetPackageExtraTarget(const unsigned int* value /* src: GUESS (medium) */);  // sub_140161ad0
    SKD_METHOD void SetPackageExtraIndex(unsigned int formId /* src: GUESS (medium) */); // sub_140161b00
    SKD_METHOD void SetLevelItemExtra(unsigned short payload /* src: GUESS (medium) */); // sub_140161dd0
    SKD_METHOD unsigned char GetPackageExtraDoneOnce(); // sub_1401623e0
    SKD_METHOD void SetPackageExtraActionComplete(unsigned char bits /* src: GUESS (medium) */); // sub_140162410
    SKD_METHOD void* UpdateDistantData(TESObjectLAND* arg /* src: GUESS (medium) */, void* arg2__p); // sub_140162550
    __declspec(noinline) void RemoveExtraByTypeLocked();          // sub_140162d10
    SKD_METHOD unsigned char GetExtraValueU8();         // sub_140163470
    SKD_METHOD unsigned char GetRank();                 // sub_1401635e0
    SKD_METHOD bool GetHotkey();                        // sub_140163940
    SKD_METHOD unsigned char GetHotkeyIndex();          // sub_140163960
    SKD_METHOD void* FindOrAddExtra(DialogueResponseEntry* value /* src: GUESS (low) */); // sub_140163b50
    SKD_METHOD long long GetInitializedExtraPayload(void* initArg /* src: GUESS (low) */); // sub_140163c40
    SKD_METHOD void SetRefractionPropertyExtra(bool set /* src: GUESS (high) */, float val /* src: GUESS (high) */); // sub_140164010
    SKD_METHOD void* SetOriginalReferenceExtra(int* ahRef /* name src: FO4_PDB */); // sub_140164150
    SKD_METHOD void SetOrCreateTyped(InventoryChanges* value /* src: GUESS (medium) */); // sub_140161520
    SKD_METHOD void SetDistantData_140162440(unsigned* v); // sub_140162440
    SKD_METHOD void SetOutfitItemExtra(BGSOutfit* src /* src: GUESS (high) */); // sub_1401627a0
    SKD_METHOD void RemoveLargeRefOwnerCell(TESObjectCELL* newData /* src: GUESS (low) */);   // sub_1401633b0
    SKD_METHOD void SetWaterType(void* waterType__p);   // sub_1401669d0
    SKD_METHOD void SetLeveledItemBase(void* base__p);  // sub_140166fc0
    SKD_METHOD int GetLevCreaModifier();                // sub_1401693b0
    SKD_METHOD void SetNoRumors(bool noRumors /* src: GUESS (high) */); // sub_140169500
    SKD_METHOD void SetCombatStyle(long long child /* src: GUESS (medium) */); // sub_140171580
    SKD_METHOD long long RemoveGuard(void* arg__p);     // sub_1401718e0
    SKD_METHOD float GetHeadTrackingWeight();           // sub_140171cf0
    SKD_METHOD float GetFavorCost();                    // sub_140171e60
    SKD_METHOD unsigned* GetForcedLandingMarker(unsigned* outValue /* src: GUESS (medium) */); // sub_1401722a0
    SKD_METHOD void AddAliasToExtraInstanceArray(TESQuest* quest /* src: GUESS (low) */, BGSRefAlias* refAlias /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */); // sub_1401728e0
    SKD_METHOD void RemoveAliasFromExtraInstanceArray(BGSRefAlias* data /* src: GUESS (low) */); // sub_140172a00
    SKD_METHOD bool HasAlias();                         // sub_140172e00
    SKD_METHOD unsigned char IsEssentialFromAlias();    // sub_140172ec0
    SKD_METHOD long long GetAliasID(long long apQuest /* name src: FO4_PDB */); // sub_140172f20
    SKD_METHOD void InitLoadGame(Struct_140178f70* refr /* src: GUESS (medium) */); // sub_140178f70
    SKD_METHOD void SetPortalLinkedRefData(long long portalRefData /* src: GUESS (medium) */); // sub_14016be60
    SKD_METHOD void RemoveExtraDataIfPresent();         // sub_14016df10
    SKD_METHOD void RemoveExtraIfPresent_14016eca0();   // sub_14016eca0
    __declspec(noinline) void SetSavedHavokData(long long* arBuffer /* name src: FO4_PDB */); // sub_14016ff90
    SKD_METHOD void SetAlphaCutoff(bool flag0 /* src: GUESS (low) */, bool flag1 /* src: GUESS (low) */);          // sub_140172580
    SKD_METHOD void ClearGrassHandleArray();            // sub_140173630
    SKD_METHOD void RemoveFollower(int* key /* src: GUESS (medium) */);           // sub_140162d80
    SKD_METHOD void SetHotkey(char val /* src: GUESS (medium) */); // sub_140163840
    SKD_METHOD void SetLocationRefType(BGSKeyword* val /* src: GUESS (medium) */); // sub_140166d20
    SKD_METHOD void SetEnableStateParent(int* parentValue /* src: GUESS (low) */); // sub_140165660
    SKD_METHOD void SetActorPackageData(CustomActorPackageData* pkgData /* src: GUESS (medium) */); // sub_14016da20
    SKD_METHOD void NotifyGuardsAboutActivation(TESObjectREFR* activator /* src: GUESS (low) */, TESObjectREFR* activatedRef /* src: GUESS (low) */); // sub_1401719a0
    SKD_METHOD void* GetLock();                         // sub_140164480
    SKD_METHOD void* GetMapMarkerData();                // sub_1401644e0
    SKD_METHOD TESForm* GetOwner();                     // sub_140164570
    SKD_METHOD BGSListForm* GetLockList();              // sub_1401645a0
    SKD_METHOD void* GetGlobal();                       // sub_1401645d0
    SKD_METHOD int GetRank_140164600();                 // sub_140164600
    SKD_METHOD char* GetEnableStateChildren();          // sub_140165910
    SKD_METHOD char* GetAttachRefChildren();            // sub_140165e20
    SKD_METHOD TESWaterForm* GetWaterType();            // sub_1401669a0
    SKD_METHOD void* GetDecalGroup();                   // sub_140166af0
    SKD_METHOD void* GetRandomTeleportMarker();         // sub_140166e40
    SKD_METHOD void* GetLeveledItemBase();              // sub_140166f90
    SKD_METHOD void SetTextData(BGSMessage* valueA /* src: GUESS (low) */, TESQuest* valueB /* src: GUESS (low) */, int valueC /* src: GUESS (low) */); // sub_140162f60
    SKD_METHOD void GetUniqueID(unsigned short* ausOutUniqueID /* name src: FO4_PDB */, unsigned* auiOutBaseID /* name src: FO4_PDB */); // sub_140171e90
    SKD_METHOD int* GetHorse(int* out /* src: GUESS (medium) */); // sub_140172130
    SKD_METHOD int* GetForcedTarget(int* out /* src: GUESS (high) */); // sub_140172410
    SKD_METHOD unsigned char GetRemoveEnchantmentOnUnequip(); // sub_140173310
    SKD_METHOD void GetAddGrassTask(void* out__p__p);   // sub_140173800
    SKD_METHOD void FinishLoadGame(char* apLoadGameBuffer /* name src: FO4_PDB */); // sub_140179260
    SKD_METHOD bool GetTransCellCount();                // sub_1401639a0
    SKD_METHOD void* GetFriendHitCount();               // sub_140163df0
    SKD_METHOD Struct_1402ddd00* GetLight();            // sub_140164450
    SKD_METHOD void* GetTeleport();                     // sub_1401644b0
    SKD_METHOD unsigned char GetGhost();                // sub_140164790
    SKD_METHOD unsigned int GetCount();                 // sub_1401648f0
    SKD_METHOD int GetSoul();                           // sub_140164980
    SKD_METHOD void GetSound(void* out__p);             // sub_140164a40
    SKD_METHOD void GetCreatureAwakeSound(void* outTuple__p); // sub_140164a90
    SKD_METHOD void GetWeaponAttackSound(unsigned* out /* src: GUESS (medium) */); // sub_140164b80
    SKD_METHOD TrespassPackage* GetTrespassPackage();   // sub_140164d50
    SKD_METHOD Struct_140339670* GetPlayerCrimeList();  // sub_140164df0
    SKD_METHOD bool IsInRunOnceDayPackageList(TESPackage* key /* src: GUESS (medium) */); // sub_140165460
    SKD_METHOD unsigned* GetEnableStateParent(unsigned* out /* src: GUESS (medium) */); // sub_140165560
    SKD_METHOD long long GetItemDropper();              // sub_1401660c0
    SKD_METHOD Struct_1402f3330* GetDroppedItemList();  // sub_140166270
    SKD_METHOD LinkedRefListNode* GetActivateRefChildren(); // sub_140168b00
    SKD_METHOD BGSLocation* GetLocation();              // sub_14016a1f0
    SKD_METHOD unsigned long long GetEmittanceSource(); // sub_14016a4c0
    SKD_METHOD TESObjectREFR* GetMultiBoundRef();       // sub_14016a610
    SKD_METHOD BSOcclusionBox* GetOcclusionShape();     // sub_14016aa20
    SKD_METHOD BSMultiBoundRoom* GetRoom();             // sub_14016ad60
    SKD_METHOD bool GetAnimationGraphManager(long long* slot /* src: GUESS (medium) */); // sub_1401642e0
    SKD_METHOD long long GetActivateLoopSound(Struct_140164bd0* out /* src: GUESS (medium) */); // sub_140164bd0
    SKD_METHOD TESPackage* GetPackageExtra();           // sub_140164cc0
    SKD_METHOD int GetPackageExtraIndex();              // sub_140164d80
    SKD_METHOD char* GetActivateParentList();           // sub_140168070
    SKD_METHOD float GetActivateDelay(TESObjectREFR* key /* src: GUESS (medium) */); // sub_140168730
    SKD_METHOD bool IsActivateParentOnly();             // sub_1401689b0
    SKD_METHOD long long* SetActivateChildrenTimer(float value /* src: GUESS (low) */); // sub_1401690d0
    SKD_METHOD float GetActivateChildrenTimer();        // sub_140169100
    SKD_METHOD unsigned* GetOpenCloseActivateRef(unsigned* out /* src: GUESS (medium) */); // sub_140169130
    SKD_METHOD void GetLevCreaMultiplier(float* outValue /* src: GUESS (medium) */, int* outInt /* src: GUESS (medium) */); // sub_140169350
    SKD_METHOD TESForm* GetLevCreaOriginalBase();       // sub_140169670
    SKD_METHOD void* GetLevCreaTemplate();              // sub_1401696a0
    SKD_METHOD unsigned int GetDetachTime();            // sub_1401697f0
    SKD_METHOD unsigned long long GetSceneExtra();      // sub_140169a60
    SKD_METHOD void* GetSpellEffectLight();             // sub_140169dc0
    SKD_METHOD unsigned int* GetSpawnContainer(unsigned int* out /* src: GUESS (medium) */); // sub_140169f30
    SKD_METHOD BGSEncounterZone* GetEncounterZone();    // sub_14016a0a0
    SKD_METHOD void* GetPatrolRefData();                // sub_14016d980
    SKD_METHOD float GetNorthRotation();                // sub_14016e440
    SKD_METHOD TESRegionList* GetRegionList();          // sub_14016f540
    SKD_METHOD unsigned long long GetMusicType();       // sub_14016f690
    SKD_METHOD unsigned long long GetAcousticSpace();   // sub_14016f7e0
    SKD_METHOD unsigned long long GetImageSpace();      // sub_14016fa80
    SKD_METHOD unsigned long long GetModelSwap();       // sub_14016fbd0
    SKD_METHOD unsigned long long GetCombatStyle();     // sub_140171550
    SKD_METHOD void GetWeaponIdleSound(void* out__p);   // sub_140164b30
    SKD_METHOD int* GetPackageExtraTarget(int* out /* src: GUESS (high) */); // sub_140164db0
    SKD_METHOD void SetDetachTime(int val /* src: GUESS (medium) new dword value; 0 removes the extra */); // sub_140169820
    SKD_METHOD ExtraTextDisplayData* GetTextData();     // sub_140162e90
    SKD_METHOD float GetCurrentCharge();                // sub_140164950
    SKD_METHOD unsigned* GetAshPileRef(unsigned* out /* src: GUESS (high) */); // sub_1401672a0
    SKD_METHOD bool GetAction(unsigned mask /* src: GUESS (medium) */); // sub_140170940
    SKD_METHOD float GetObjectHealth();                 // sub_140170dc0
    SKD_METHOD TESObjectREFR* GetLinkedRef(BGSKeyword* key /* src: GUESS (low) */); // sub_140167450
    SKD_METHOD void* GetActivateData(TESForm* form /* src: GUESS (high) */); // sub_1401680a0
    SKD_METHOD void SetOpenCloseActivateRef(unsigned* handle /* src: GUESS (low) */); // sub_140169170
    SKD_METHOD BGSLocation* GetEditorLocation();        // sub_14016a340
    SKD_METHOD unsigned long long GetPortal();          // sub_14016abc0
    SKD_METHOD unsigned long long GetOcclusionPlaneLinkedRefData(); // sub_14016b070
    SKD_METHOD void SetPortalLinkedRoomRef(int slotIndex /* src: GUESS (medium) */, unsigned* formValue /* src: GUESS (medium) */); // sub_14016b220
    SKD_METHOD void AddRoomLinkedPortalRef(int* value /* src: GUESS (high) */, long long unusedArg3 /* src: GUESS (low) */, long long unusedArg4 /* src: GUESS (low) */); // sub_14016b6e0
    SKD_METHOD bool GetRoomIsMaster();                  // sub_14016ba20
    SKD_METHOD void SetRoomIsMaster(unsigned char value /* src: GUESS (medium) */); // sub_14016ba60
    SKD_METHOD int* GetMasterRoom(int* out);            // sub_14016ba90
    SKD_METHOD BGSLightingTemplate* GetRoomLightingTemplate(); // sub_14016bb70
    SKD_METHOD TESImageSpace* GetRoomImageSpace();      // sub_14016bbb0
    SKD_METHOD unsigned long long GetPortalLinkedRefData(); // sub_14016be30
    SKD_METHOD unsigned long long GetRoomLinkedRefData(); // sub_14016bf70
    SKD_METHOD unsigned long long GetCollisionData();   // sub_14016c0b0
    SKD_METHOD float GetRadius();                       // sub_14016c300
    SKD_METHOD void SetLightFOV(float fade /* src: GUESS (high) */, long long unused1 /* src: GUESS (low) */, long long unused2 /* src: GUESS (low) */); // sub_14016c330
    SKD_METHOD float GetLightFOV();                     // sub_14016c4a0
    SKD_METHOD void SetLightFade(float radius /* src: GUESS (medium) */, long long arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */); // sub_14016c4d0
    SKD_METHOD float GetLightFade();                    // sub_14016c640
    SKD_METHOD float GetLightShadowDepthBias();         // sub_14016c9c0
    SKD_METHOD void SetReflectedByRef(int* formId /* src: GUESS (medium) */, long long addMode /* src: GUESS (high) */); // sub_14016cc20
    SKD_METHOD void SetReflectsRef(int* value /* src: GUESS (medium) */, char add /* src: GUESS (high) */); // sub_14016cd90
    SKD_METHOD void SetLitWaterRef(long long ref /* src: GUESS (medium) */, char addRef /* src: GUESS (high) */); // sub_14016d310
    SKD_METHOD BGSPrimitiveBox* GetPrimitive();         // sub_14016d850
    SKD_METHOD void RemoveScriptedAnimDependentRefr(TESObjectREFR* tagSrc /* src: GUESS (low) */); // sub_14016e710
    SKD_METHOD void RemoveTrespassPackage();            // sub_14016ea60
    SKD_METHOD void RemovePlayerCrimeListExtra(Actor* actor /* src: GUESS (medium) */, Actor* arg3 /* src: GUESS (low) */, long long arg4 /* src: GUESS (low) */); // sub_14016eaf0
    SKD_METHOD char* GetSavedHavokData();               // sub_1401700c0
    SKD_METHOD unsigned long long GetEditorID();        // sub_1401704d0
    SKD_METHOD unsigned int* GetStartingLocation(unsigned int* outRecord /* src: GUESS (medium) */, TESObjectREFR* fallbackKey /* src: GUESS (low) */); // sub_140170570
    SKD_METHOD TESWorldSpace* GetStartingWorldOrCell(); // sub_1401708d0
    SKD_METHOD void SetActorCauseExtra(ActorCause* causeRef /* src: GUESS (medium) */); // sub_140171400
    SKD_METHOD unsigned int HasKeyWordOnAlias(BGSKeyword* target /* src: GUESS (low) */); // sub_140172c50
    SKD_METHOD void ClearWaterCurrentActionArray();     // sub_140174460
    SKD_METHOD void SetEncounterZone(BGSEncounterZone* encounterZone /* src: GUESS (medium) */); // sub_14016a0d0
    SKD_METHOD void SetRadius(float value /* src: GUESS (medium) */); // sub_14016c1f0
    SKD_METHOD void SetNavMeshPortal(BSExtraData* source /* src: GUESS (medium) */); // sub_14016fc20
    SKD_METHOD bool RestoreSavedHavokData(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_1401700f0
    SKD_METHOD void SetStartingWorldOrCellForRef(TESObjectREFR* form /* src: GUESS (medium) */); // sub_140170840
    SKD_METHOD float GetTimeLeft();                     // sub_140164920
    SKD_METHOD float GetScale();                        // sub_140164a10
    SKD_METHOD CustomActorPackageData* GetActorPackageData(); // sub_14016db10
    SKD_METHOD void SetActionAndRef(TESObjectREFR* value /* src: GUESS (high) */, long long, long long); // sub_140170b50
    SKD_METHOD bool RemovePromotedRefOwner(TESForm* form /* src: GUESS (medium) */); // sub_1401730a0
    SKD_METHOD void GetInteraction(void** dest /* src: GUESS (medium) */); // sub_140173aa0
    SKD_METHOD bool IsCopyableExtra(BSExtraData* obj /* src: GUESS (low) */); // sub_140157480
    SKD_METHOD bool CompareListForContainer(void* b__p, char ignore21); // sub_14015ad80
    SKD_METHOD void Load(TESFile* file, TESForm* ctx);  // sub_14015b040
    SKD_METHOD long long SetScale(float scale /* src: GUESS (medium) */); // sub_140160c70
    SKD_METHOD unsigned int* GetHeadTrackTargetExtra(unsigned int* out /* src: GUESS (high) */); // sub_140163fd0
    SKD_METHOD void RemoveOriginalReferenceExtra();     // sub_140164230
    SKD_METHOD long long GetCreatureMovementSound(void* outValue__p); // sub_140164ae0
    SKD_METHOD char* GetPackageStartLocation();         // sub_140164c50
    SKD_METHOD TESObjectCELL* GetPersistentCell();      // sub_140164e50
    SKD_METHOD void* GetRagDollData();                  // sub_140164e80
    SKD_METHOD void* GetLastFinishedSequence();         // sub_140164eb0
    SKD_METHOD void RemoveEnableStateChild(unsigned* requestFlags /* src: GUESS (low) */); // sub_140165ad0
    SKD_METHOD void RemoveDroppedItem(long long handleRef /* src: GUESS (low) */); // sub_1401664d0
    SKD_METHOD int* GetLinkedPlaneRef(int* out /* src: GUESS (high) */, int index /* src: GUESS (medium) */); // sub_14016af10
    SKD_METHOD unsigned long long SetLinkedPlaneRef(int* value /* src: GUESS (medium) */, int index /* src: GUESS (medium) */); // sub_14016af70
    SKD_METHOD long long GetRoomLinkedRoomRefList();    // sub_14016b4d0
    SKD_METHOD long long RemoveRoomLinkedPortalRef(long long extra /* src: GUESS (low) */); // sub_14016b870
    SKD_METHOD bool GetRoomIsLinked(unsigned int* key /* src: GUESS (medium) */); // sub_14016b9c0
    SKD_METHOD void SetExtraSayToTopicDialogueItem(DialogueItem* extraValue /* src: GUESS (medium) */); // sub_14016ddf0
    SKD_METHOD void RemovePoison();                     // sub_14016e8a0
    SKD_METHOD long long* ClearTrespassPackage(TrespassPackage* expected /* src: GUESS (medium) */); // sub_14016ee20
    SKD_METHOD int* GetStartingAngle(int* outFields /* src: GUESS (medium) */, TESObjectREFR* fallbackArg /* src: GUESS (low) */); // sub_140170500
    SKD_METHOD void SetForcedLandingMarker(int* ahRef /* name src: FO4_PDB */); // sub_140172180
    SKD_METHOD long long PrinttoDebugTextAliasInstancePackageLists(long long initArg /* src: GUESS (low) */); // sub_140172b40
    SKD_METHOD bool GetGIDBuffer(unsigned long long* outQword /* src: GUESS (medium) */, unsigned int* outDword /* src: GUESS (medium) */); // sub_1401734d0
    SKD_METHOD unsigned int SetAddGrassTask(QueuedFile* newRef /* src: GUESS (medium) */); // sub_1401736d0
    SKD_METHOD void CompareList(ExtraDataList* src);    // sub_140159ec0
    SKD_METHOD void CopyListForContainer(BaseExtraList* src /* src: GUESS (high) source list */, bool keepSrc /* src: GUESS (medium) move vs. copy */); // sub_14015a0b0
    SKD_METHOD void DuplicateExtraListForContainer(ExtraDataList* source); // sub_14015a520
    SKD_METHOD void AddToPlayerCrimeList(void* item /* src: GUESS (medium) */); // sub_140161c50
    SKD_METHOD void SetHeadTrackTargetExtra(void* handle__p); // sub_140163e30
    SKD_METHOD void SetObjectHealth_140160630(float h); // sub_140160630
    SKD_METHOD void SetPersistentCell(TESObjectCELL* x /* src: GUESS (medium) */); // sub_140161ed0
    SKD_METHOD bhkWorld* GetbhkWorld();                 // sub_14016f140
    SKD_METHOD CellGrassArray* GetGrassHandleArray(char create /* src: GUESS (medium) */); // sub_140173540
    SKD_METHOD void AddActivateParent(TESObjectREFR* parentHandle /* src: GUESS (low) */); // sub_1401682c0
    SKD_METHOD void SetLightShadowDepthBias(char flag /* src: GUESS (high) */); // sub_14016c9f0
    SKD_METHOD void AddGroupConstraint(unsigned id /* src: GUESS (low) */, unsigned* subId /* src: GUESS (low) */, long long handleA /* src: GUESS (low) */, long long handleB /* src: GUESS (low) */, unsigned* vecA /* src: GUESS (medium) */, unsigned* vecB /* src: GUESS (medium) */, unsigned extraA /* src: GUESS (low) */, unsigned extraB /* src: GUESS (low) */); // sub_140174800
    SKD_METHOD void SetStartingWorldOrCell(TESForm* worldOrCell /* src: GUESS (high) */); // sub_140170720
    SKD_METHOD void ForEachAliasInExtraInstanceArray(SkyrimVM__EventRelayFunctor* a /* src: GUESS (low) */); // sub_140172b80
    SKD_METHOD bool GetExtraFlag(unsigned mask /* src: GUESS (medium) */); // sub_140172810
    SKD_METHOD bool HasQuestObjectAlias();              // sub_140172d30
    SKD_METHOD Struct_1401806a0* AddDismembermentExtra(); // sub_140171280
    SKD_METHOD long long* Destruct_1401c6f30(unsigned flags /* src: GUESS (high) */) noexcept; // sub_1401c6f30
    SKD_METHOD long long SetTerminalState_140163610(char flag /* src: GUESS (medium) */); // sub_140163610
    SKD_METHOD unsigned int* GetOriginalReference(unsigned int* out /* src: GUESS (medium) */); // sub_1401642a0
    SKD_METHOD long long SetEnableStateInverse(bool setBit /* src: GUESS (high) */); // sub_1401657c0
    __declspec(noinline) void RemoveExtraIfPresent_1401662a0();   // sub_1401662a0
    SKD_METHOD long long GetSoundHandle();              // sub_14016e0f0
    SKD_METHOD void RefreshExtraDataOfType();           // sub_14016fd20
    SKD_METHOD void* GetSavedAnimation();               // sub_14016fe90
    SKD_METHOD long long GetKeyedExtraEntry(TESObjectREFR* key /* src: GUESS (low) */); // sub_1401705e0
    SKD_METHOD void RemoveDismembermentExtra();         // sub_140171380
    SKD_METHOD void SetType96Byte(bool set /* src: GUESS (high) */, char value /* src: GUESS (medium) */); // sub_1401602c0
    SKD_METHOD void MoveExtraTypes(BaseExtraList* src /* src: GUESS (high) */, bool removeFromSrc /* src: GUESS (high) */); // sub_14015a2f0
    SKD_METHOD Struct_1402e6e50* GetExtraDataByType();  // sub_1401692e0
    SKD_METHOD void SetExtraFlags(unsigned flags /* src: GUESS (medium) */); // sub_140170a50
    SKD_METHOD void SetUniqueID(short word /* src: GUESS (medium) */, int identifier /* src: GUESS (medium) */); // sub_140171ee0
    SKD_METHOD ExtraMissingLinkedRefIDs* GetOrCreateExtraMissingLinkedRefIDs(); // sub_1401670e0
    SKD_METHOD long long SetOrCreateVector3Extra(float* vec /* src: GUESS (medium) */); // sub_1401744c0
    SKD_METHOD long long SetOrCreatePosition(float* pos /* src: GUESS (medium) */); // sub_1401745c0
    SKD_METHOD void GetFollowerExtra();                 // sub_140162d00
    SKD_METHOD void RemoveLockPtr();                    // sub_14016e7d0
    SKD_METHOD void RemoveOwnership();                  // sub_14016e800
    SKD_METHOD void RemovePackageStartLocation();       // sub_14016e950
    SKD_METHOD void RemoveLastFinishedSequence();       // sub_14016eda0
    SKD_METHOD void RemoveModelSwap();                  // sub_14016fc00
    SKD_METHOD void RemoveSavedHavokData();             // sub_1401701b0
    SKD_METHOD void RemoveObjectHealth();               // sub_140170f00
    SKD_METHOD void GetFactionChangesExtra();           // sub_140171100
    SKD_METHOD void GetDismembermentExtra();            // sub_140171370
    SKD_METHOD void GetExtraAliasInstanceArray();       // sub_1401728d0
};

static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList layout");
static_assert(offsetof(ExtraDataList, _extraData) == 0x00, "ExtraDataList layout");
static_assert(offsetof(ExtraDataList, _lock) == 0x18, "ExtraDataList layout");
