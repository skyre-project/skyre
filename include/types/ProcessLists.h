// ProcessLists -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/ProcessLists/ProcessLists.cpp, src/game/ai/ProcessLists/ProcessLists_p2.cpp, src/game/ai/ProcessLists/ProcessLists_p3.cpp, src/game/ai/ProcessLists/ProcessLists_p11.cpp, src/game/ai/ProcessLists/ProcessLists_p12.cpp, src/game/ai/ProcessLists/ProcessLists_p4.cpp, src/game/ai/ProcessLists/ProcessLists_p5.cpp, src/game/ai/ProcessLists/ProcessLists_p13.cpp, src/game/ai/ProcessLists/ProcessLists_p6.cpp, src/game/ai/ProcessLists/ProcessLists_p7.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSTempEffect;
struct Crime;
struct SyncQueueObj;

struct Actor;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct Opaque_140783130_queue;  // classhdr: method type
struct TESEffectShader;  // classhdr: method type
struct BGSArtObject;  // classhdr: method type
struct Opaque_140785b30_outList;  // classhdr: method type
struct Opaque_14077c950_visitor;  // classhdr: method type
struct TESFaction;  // classhdr: method type
struct ActorCrimeRecord;  // classhdr: method type
struct Struct_14077c280;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct Struct_14078a860;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct TESForm;  // classhdr: method type
struct TESPackage;  // classhdr: method type
struct PlayerCharacter;  // classhdr: method type
struct BSTempEffectWeaponBlood;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Projectile;  // classhdr: method type
struct Struct_14074cec0;  // classhdr: method type
struct Struct_1407ef290;  // classhdr: method type
struct ProcessLists {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char _pad_0[0x1];
    bool runDetection;                        // 01
    bool showDetectionStats;                  // 02
    uint8_t pad003;                           // 03  std::uint8_t
    uint32_t statdetect;                      // 04  ActorHandle
    bool processHigh;                         // 08
    bool processLow;                          // 09
    bool processMHigh;                        // 0A
    bool processMLow;                         // 0B
    bool runEditorSchedules;                  // 0C
    bool showDialogueSubtitles;               // 0D
    uint8_t updatingLowList;                  // 0E  std::uint8_t  // src: FO4_PDB +0xE (old: unk00E)
    uint8_t pad00F;                           // 0F  std::uint8_t
    int32_t numberHighActors;                 // 10  std::int32_t
    float crimeUpdateTimer;                   // 14  // src: FO4_PDB +0x14 (old: unk014)
    uint32_t nextCrimeNumber;                 // 18  std::uint32_t  // src: GUESS (confidence: high) (each new Crime takes this value as its number and increments it)
    float removeExcessDeadTimer;              // 1C
    unsigned char movementSyncSema[0x8];              // 20  BSSemaphore
    uint32_t unk028;                          // 28  std::uint32_t
    uint32_t pad02C;                          // 2C  std::uint32_t
    clib::BSTArray<uint32_t> highActorHandles; // 30  BSTArray<ActorHandle>
    clib::BSTArray<uint32_t> lowActorHandles; // 48  BSTArray<ActorHandle>
    clib::BSTArray<uint32_t> middleHighActorHandles; // 60  BSTArray<ActorHandle>
    clib::BSTArray<uint32_t> middleLowActorHandles; // 78  BSTArray<ActorHandle>
    clib::BSTArray<uint32_t>* allProcesses[4]; // 90  BSTArray<ActorHandle>* [4]
    clib::BSSimpleList<Crime*>* globalCrimes[7]; // B0  BSSimpleList<Crime*>* [PackageNS::CRIME_TYPES::kTotal]
    clib::BSTArray<BSTempEffect*> globalTempEffects; // E8  BSTArray<NiPointer<BSTempEffect>>
    clib::BSSpinLock globalEffectsLock;       // 100  mutable BSSpinLock
    clib::BSTArray<BSTempEffect*> magicEffects; // 108  BSTArray<NiPointer<BSTempEffect>>
    clib::BSSpinLock magicEffectsLock;        // 120  mutable BSSpinLock
    clib::BSTArray<BSTempEffect*> interfaceEffects; // 128  BSTArray<NiPointer<BSTempEffect>>
    clib::BSSpinLock interfaceEffectsLock;    // 140  mutable BSSpinLock
    uint64_t referenceMuzzleFlashList;        // 148  std::uint64_t  // src: FO4_PDB (confidence: high) ProcessLists::ReferenceMuzzleFlashList (list head walked by the reference muzzle flash spawn, update and remove)
    void* referenceMuzzleFlashListNext;       // 150  // src: FO4_PDB (confidence: high) ProcessLists::ReferenceMuzzleFlashList.m_pkNext (next pointer of that list head, unlinked on removal)
    clib::BSTArray<uint32_t> tempShouldMoves; // 158  BSTArray<ObjectRefHandle>
    clib::BSSimpleList<uint32_t> aliveActorList; // 170  BSSimpleList<ActorHandle>
    clib::BSTArray<uint32_t> initPackageLocationsQueue; // 180  BSTArray<ActorHandle>
    clib::BSSpinLock packageLocationsQueueLock; // 198  mutable BSSpinLock
    clib::BSTArray<uint32_t> initAnimPositionQueue; // 1A0  BSTArray<ActorHandle>
    clib::BSTArray<SyncQueueObj*> syncPositionQueue; // 1B8  BSTArray<BSTSmartPointer<SyncQueueObj>>
    float playerActionCommentTimer;           // 1D0
    float playerKnockObjectCommentTimer;      // 1D4
    uint32_t currentLowActor;                 // 1D8  std::uint32_t
    uint32_t currentMiddleHighActor;          // 1DC  std::uint32_t
    uint32_t currentMiddleLowActor;           // 1E0  std::uint32_t
    bool runSchedules;                        // 1E4
    bool runMovement;                         // 1E5
    bool runAnimations;                       // 1E6
    bool updateActorsInPlayerCell;            // 1E7
    uint64_t unk1E8;                          // 1E8  std::uint64_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ToggleAI();                         // sub_14077edb0
    SKD_METHOD void StopCombatAndAlarmOnActor(Actor* apActor /* name src: FO4_PDB */, bool bNotAlarm /* name src: FO4_PDB */); // sub_140780fd0
    SKD_METHOD void RemoveActorFromTempChangeList(Actor* actor /* src: GUESS (high) */); // sub_140781460
    SKD_METHOD void LockTempChangeList(char acquire /* src: GUESS (high) */); // sub_1407815b0
    SKD_METHOD void MoveActorsToJailMarker(char* notify /* src: GUESS (low) */, char* holder /* src: GUESS (low) */, unsigned char flagByte /* src: GUESS (low) */); // sub_140781620
    SKD_METHOD void MoveActorsToReference(TESObjectREFR* target /* src: GUESS (low) */, char preferAlt /* src: GUESS (low) */, TESObjectREFR* altTarget /* src: GUESS (low) */);           // sub_140781980
    SKD_METHOD void AddtoGlobalCrimeList(char* obj /* src: GUESS (medium) */); // sub_140781c50
    SKD_METHOD void UpdateHighActors_83130(float value /* src: GUESS (low) */, bool force /* src: GUESS (low) */, Opaque_140783130_queue* queue /* src: GUESS (medium) */); // sub_140783130
    SKD_METHOD void RunActorMagicUpdates();             // sub_140783a30
    SKD_METHOD long long RemoveReferenceMuzzleFlash(TESObjectREFR* srcArg /* src: GUESS (medium) */); // sub_140784960
    SKD_METHOD void RemoveStateEntriesForOwner(char* owner /* src: GUESS (medium) */); // sub_140784cc0
    SKD_METHOD unsigned sub_140784e70(float amount /* src: GUESS (low) */); // sub_140784e70
    SKD_METHOD int NotifyEntriesRemoved(TESObjectREFR* key /* src: GUESS (low) */, TESEffectShader* owner /* src: GUESS (low) */); // sub_140785310
    SKD_METHOD int MarkRemovedCallbacks(TESObjectREFR* ref /* src: GUESS (low) (passed to TESObjectREFR::GetHandle) */, BGSArtObject* form /* src: GUESS (low) (compared against entry+0xb8) */); // sub_140785420
    SKD_METHOD int DetachTempEffects();                 // sub_140785670
    SKD_METHOD unsigned char AreHostileActorsNear(Opaque_140785b30_outList* outList /* src: GUESS (low) */); // sub_140785b30
    SKD_METHOD int RequestHighestDetectionLevelAgainstActor(TESObjectREFR* target /* src: GUESS (medium) */, int* count /* src: GUESS (high) */); // sub_140786350
    SKD_METHOD void ClearCachedFactionFightReactions(); // sub_140786610
    static SKD_METHOD unsigned StopAllActorsCombatAndMovement(); // sub_1402841d0
    SKD_METHOD unsigned char IsEnemyFactionofOtherCrime(long long key, long long skip); // sub_140782550
    SKD_METHOD void SuspendReferenceTempEffects(int* key /* src: GUESS (medium) */); // sub_140785040
    SKD_METHOD void AddReferenceUnique(unsigned* key /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */);          // sub_14077a790
    SKD_METHOD void RunActorUpdates(float priority /* src: GUESS (low) */, Opaque_14077c950_visitor* visitor /* src: GUESS (medium) */); // sub_14077c950
    SKD_METHOD void DisableExcessDeadActors(float deltaTime /* src: GUESS (medium) */); // sub_14077d350
    SKD_METHOD unsigned* GetOwnerIfStealingIsCrime(unsigned* out /* src: GUESS (high) */, TESFaction* faction /* src: GUESS (high) */, char* owner /* src: GUESS (high) */, ActorCrimeRecord* crime /* src: GUESS (high) */, bool byPlayer /* src: GUESS (medium) */); // sub_14077fe30
    SKD_METHOD void RemoveCrime(char* crime /* src: GUESS (high) */); // sub_1407822b0
    SKD_METHOD void AddReference(int* val /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */);            // sub_14077a890
    SKD_METHOD void ChangeProcessLevelTempList();       // sub_14077abd0
    SKD_METHOD void UpdateFollowerTempList();           // sub_14077b2a0
    SKD_METHOD void UpdateProcessLists();               // sub_14077b470
    SKD_METHOD void LowMovementMessages();              // sub_14077b9b0
    SKD_METHOD void QueueLowMovementMessage(Actor* obj); // sub_14077baa0
    SKD_METHOD void UpdateMiddleLowList(Struct_14077c280* budget /* src: GUESS (medium) */, bool* stop /* src: GUESS (medium) */, float delta /* src: GUESS (medium) */, bool forceReset /* src: GUESS (medium) */);            // sub_14077c280
    SKD_METHOD int UpdateActorsMovementPlayerSleepWait(float value /* src: GUESS (low) */); // sub_14077ccc0
    SKD_METHOD void Update3DAfterResting();             // sub_14077cd80
    static SKD_METHOD unsigned char UpdateLowProcessStaticGameTimeValues(); // sub_14077d080
    SKD_METHOD unsigned long ProcessInitPackageLocationsQueue(); // sub_14077e050
    SKD_METHOD void InsertAliveActor(int* entryId /* src: GUESS (medium) */);     // sub_14077e410
    SKD_METHOD void RemoveMoveToEntry(unsigned int* keyPtr /* src: GUESS (medium) throw(...) */); // sub_14077e4e0
    SKD_METHOD unsigned* GetActorRefInHigh(unsigned* out /* src: GUESS (medium) receives the found id */, long long target /* src: GUESS (medium) form id or owner id to match */);          // sub_14077fb90
    SKD_METHOD bool IsCrimeinGlobalCrimeList(TESObjectREFR* victim /* src: GUESS (medium) */, TESObjectREFR* criminal /* src: GUESS (medium) */, TESObjectREFR* witness /* src: GUESS (medium) */, int type /* src: GUESS (high) */, void* /*unused*/, int unk48); // sub_1407820d0
    SKD_METHOD void RemoveAllCrimesforAnActor(char* owner /* src: GUESS (medium) */); // sub_140782350
    SKD_METHOD char* UpdateTheCrimeList();              // sub_140782900
    SKD_METHOD int ProcessTrackedHandles();             // sub_140782fa0
    SKD_METHOD void ApplyMovementSpeedScale();          // sub_1407839c0
    SKD_METHOD void ForEachValidHandle(void* dispatcher__p); // sub_140783c60
    SKD_METHOD void Actor_AdjustGlobalActorCount(char inc); // sub_140783f20
    SKD_METHOD void SuspendReferenceTempEffects(TESObjectREFR* obj /* src: GUESS (high) */); // sub_140785130
    SKD_METHOD void InitActorLeveledItems();            // sub_140785a00
    SKD_METHOD void AlertGuardsToPlayerResistingArrest(TESFaction* owner /* src: GUESS (low) */); // sub_140786250
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */);            // sub_140786930
    SKD_METHOD void Revert();                           // sub_140786c50
    SKD_METHOD void SaveTempEffects(BGSSaveGameBuffer* buf /* src: GUESS (high) */);  // sub_140786d80
    SKD_METHOD void RevertTempEffects();                // sub_140787750
    SKD_METHOD void CollectReferencesInRadius(float* center /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, Struct_14078a860* list /* src: GUESS (medium) */, bool ignoreZ /* src: GUESS (medium) */); // sub_14078a860
    SKD_METHOD int RemoveDetectionEventsOnActors();     // sub_1407861a0
    SKD_METHOD void RemoveReference(void* key__p, int idx /* src: GUESS (medium) */);              // sub_14077a940
    SKD_METHOD void UpdateNonHighActors(float timeScale /* src: GUESS (low) */, char flag /* src: GUESS (low) */, char runLowHelpers /* src: GUESS (medium) (bit 0 gates the low-list jobs) */); // sub_14077bbc0
    SKD_METHOD void RemoveTempEffectsForCell(TESObjectCELL* targetCell /* src: GUESS (high) */); // sub_140784b70
    SKD_METHOD void NullOutTargetRef(TESForm* who, bool flag);  // sub_14077efb0
    SKD_METHOD void NullOutActorInCrimeList(TESForm* who /* src: GUESS (medium) */); // sub_14077f8d0
    SKD_METHOD unsigned* GetActorRefInHigh(unsigned* out /* src: GUESS (high) */, TESFaction* subject /* src: GUESS (medium) */, bool needDetect /* src: GUESS (high) */, bool nearest /* src: GUESS (high) */); // sub_14077fc80
    SKD_METHOD void UpdateMiddleHighList(Struct_14077c280* budget /* src: GUESS (medium) */, char* abortFlag /* src: GUESS (high) */, float deltaTime /* src: GUESS (medium) */, bool forceReset /* src: GUESS (medium) */); // sub_14077c5f0
    SKD_METHOD char* Construct_14077a130();             // sub_14077a130
    SKD_METHOD void Destruct_14077a3d0();               // sub_14077a3d0
    SKD_METHOD void ChangeProcessLevel(TESObjectCELL* obj /* src: GUESS (medium) */, unsigned char flagA /* src: GUESS (low) */, unsigned char flagB /* src: GUESS (low) */); // sub_14077a9e0
    SKD_METHOD unsigned long ProcessActorsAnimationPose(void* obj__p); // sub_14077aab0
    SKD_METHOD void DoUpdateLowList(bool forceUpdate /* src: GUESS (medium) */);           // sub_14077be80
    SKD_METHOD int SkipHighListFadeIn();                // sub_14077cfd0
    SKD_METHOD void InitPackageLocations();             // sub_14077d0e0
    SKD_METHOD unsigned long ProcessInitPackageLocationsQueue_14077d7b0(); // sub_14077d7b0
    SKD_METHOD long long RebuildActorsCloseToPlayer();  // sub_14077e220
    SKD_METHOD void CalculateAliveActorList();          // sub_14077e5d0
    SKD_METHOD long long* GetActorTargetinganObject(unsigned formId /* src: GUESS (medium) */, char* excludeObj /* src: GUESS (medium) */, clib::BSScrapArray<void>* outList /* src: GUESS (low) */); // sub_14077e770
    SKD_METHOD bool IsActorTargetingREFinPackage(TESObjectREFR* targetRef /* src: GUESS (medium) */, int packageType /* src: GUESS (medium) */, bool singleArray /* src: GUESS (medium) */); // sub_14077e960
    SKD_METHOD long long NullOutActorsPackage(TESPackage* packageType /* src: GUESS (low) */); // sub_14077eb20
    SKD_METHOD void* IterateMobs(unsigned* sink /* src: GUESS (low) */); // sub_14077ece0
    SKD_METHOD int SetSystemTimeClock(float afvalue /* name src: FO4_PDB */); // sub_140780ec0
    SKD_METHOD void TurnOffMovementinHigh();            // sub_140780f20
    SKD_METHOD void MoveFollowersOnToPlayer();          // sub_140781b40
    SKD_METHOD void* RemoveCrimesForYieldCheck(float maxAge /* src: GUESS (medium) age threshold */); // sub_140781d60
    SKD_METHOD unsigned int GetNumberofCrimes(unsigned int slot /* src: GUESS (medium) */, long long target /* src: GUESS (medium) */); // sub_140782610
    SKD_METHOD char* GetCrimeinGlobalCrimeList(unsigned type /* src: GUESS (medium) */, int id /* src: GUESS (high) */); // sub_140782700
    SKD_METHOD long long GetCrimeinGlobalCrimeList_140782740(long long expectedA /* src: GUESS (low) */, long long expectedB /* src: GUESS (low) */, unsigned int slot /* src: GUESS (medium) */); // sub_140782740
    SKD_METHOD void RemoveActorInCombatFollowerFleeTargetLists(TESObjectREFR* context /* src: GUESS (low) */); // sub_140782b50
    SKD_METHOD void BuildFollowerListRecursive(PlayerCharacter* parent /* src: GUESS (low) */, char* handles /* src: GUESS (low) */); // sub_140782c90
    SKD_METHOD void RunActorUpdate(float deltaTime /* src: GUESS (medium) */, bool skipVirtualUpdate /* src: GUESS (low) */); // sub_1407833d0
    SKD_METHOD unsigned RunActorRagdollAnimationUpdates(); // sub_140783ae0
    static SKD_METHOD char UpdateActorAnimScenegraph(unsigned* handle /* src: GUESS (high) */, char forceUpdate /* src: GUESS (low) */); // sub_140784240
    SKD_METHOD unsigned* FindOwnerSellsObject(unsigned* outHandle /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */); // sub_1407844b0
    SKD_METHOD void UpdateReferenceMuzzleFlashes(float delta /* src: GUESS (medium) */); // sub_140784770
    SKD_METHOD void RemoveTempEffect(BSTempEffectWeaponBlood* request /* src: GUESS (low) */); // sub_140784b20
    SKD_METHOD void UpdateInterfaceTempEffects(float value /* src: GUESS (low) */); // sub_140784fb0
    SKD_METHOD void KillInterfaceTempEffects();         // sub_140785240
    SKD_METHOD void StopAllActorsInDialog();            // sub_1407858c0
    static SKD_METHOD int DistanceListCompareFn(unsigned* handleA /* src: GUESS (medium) */, unsigned* handleB /* src: GUESS (medium) */); // sub_140785dd0
    SKD_METHOD int UnloadAllActorPermanentMagic();      // sub_140785ed0
    SKD_METHOD int ProcessHighActorsForFastTravel();    // sub_140785fe0
    SKD_METHOD void SendWereWolfTransformationToHigh(); // sub_1407864c0
    SKD_METHOD void NotifyActorLoaded(Actor* other);    // sub_1407866d0
    SKD_METHOD void AlertActorsToDoorOpen(TESObjectREFR* target /* src: GUESS (low) */); // sub_140786780
    SKD_METHOD void LoadTempEffects(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_140786f80
    SKD_METHOD void FinishLoadTempEffects(BGSLoadGameBuffer* arg /* src: GUESS (medium) */); // sub_1407874d0
    SKD_METHOD __int64 GetActorsWithinRangeOfPointFilter(void* owner__p, float scale /* src: GUESS (low) */, void* entries__p, long long extra /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_140787c50
    SKD_METHOD void GetActorsWithinRangeOfPointFilter_140787d30(void* b__p, float c, void* arr__p, void* e__p, unsigned char f); // sub_140787d30
    SKD_METHOD long long GetClosestActorWithinRangeOfPoint(float* origin /* src: GUESS (low) */, float radius /* src: GUESS (low) */, void* out__p, char flags /* src: GUESS (low) */); // sub_140787e10
    SKD_METHOD void* GetMovementState(unsigned int formID /* src: GUESS (high) (passed straight to the ID lookup) */); // sub_140787f60
    SKD_METHOD void ForEachMovementController(void* visitor /* src: GUESS (high) */); // sub_1407881b0
    SKD_METHOD void AddTempEffectNow(BSTempEffect* effect /* src: GUESS (high) */); // sub_140788830
    SKD_METHOD void ReferDestructorNullOut(TESForm* who); // sub_140780240
    SKD_METHOD void SpawnReferenceMuzzleFlash(Projectile* projectile /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */); // sub_1407845e0
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140786a40
    SKD_METHOD bool GetAlarmRunningOnPlayer();          // sub_1407811d0
    SKD_METHOD void AddTempEffect(BSTempEffect* data /* src: GUESS (low) */); // sub_140784ad0
    SKD_METHOD int UpdateLowListHelp(char flag /* src: GUESS (low) */); // sub_14077c1e0
    SKD_METHOD uint16_t GetCrimeIndex(int listSlot /* src: GUESS (high) */, void* crimeItem /* src: GUESS (high) */); // sub_140782870
    SKD_METHOD Struct_14074cec0* GetCrimeByIndex(int bucket, uint16_t index); // sub_1407828c0
    SKD_METHOD void NotifyHandleListeners(void* dispatcher__p); // sub_1407836e0
    SKD_METHOD void NotifyReferenceSetChanged(void* sink /* src: GUESS (low) */); // sub_140783f40
    SKD_METHOD void AddUniqueHandleToArray(unsigned* handle /* src: GUESS (medium) */); // sub_1407882b0
    SKD_METHOD void AddHandleUnique(unsigned* val /* src: GUESS (medium) */); // sub_140788450
    SKD_METHOD void AddToSyncQueue(void* refSlot__p);   // sub_140788650
    SKD_METHOD void RemoveTempEffect_140788a30(BSTempEffect* obj /* src: GUESS (medium) */); // sub_140788a30
    SKD_METHOD void GetActorsbyPtrFunctorFilter(float* center /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, void* ctx__p, bool ignoreZ /* src: GUESS (medium) */); // sub_14078ad20
    SKD_METHOD int BuildHandleRecords(void* ctx__p);    // sub_1407945f0
    SKD_METHOD int ForHighProcessArray(Struct_1407ef290* filter /* src: GUESS (low) */); // sub_1407ef290
    SKD_METHOD void ProcessLists_CollectRefsAboveBoundRadius(void* outArr__p); // sub_1408aef80
    SKD_METHOD void SetFlag4OnMatchingEntries(unsigned long long* key /* src: GUESS (medium) */); // sub_1406b84a0
    SKD_METHOD void AlertWitnesses(void* ctx__p);       // sub_1406b8570
    SKD_METHOD char* GetAliveActorList();               // sub_14077e400
    SKD_METHOD bool ToggleMovement();                   // sub_14077ee70
    SKD_METHOD bool ToggleAnimation();                  // sub_14077ee90
};

static_assert(sizeof(ProcessLists) == 0x1F0, "ProcessLists layout");
static_assert(offsetof(ProcessLists, runDetection) == 0x01, "ProcessLists layout");
static_assert(offsetof(ProcessLists, showDetectionStats) == 0x02, "ProcessLists layout");
static_assert(offsetof(ProcessLists, pad003) == 0x03, "ProcessLists layout");
static_assert(offsetof(ProcessLists, statdetect) == 0x04, "ProcessLists layout");
static_assert(offsetof(ProcessLists, processHigh) == 0x08, "ProcessLists layout");
static_assert(offsetof(ProcessLists, processLow) == 0x09, "ProcessLists layout");
static_assert(offsetof(ProcessLists, processMHigh) == 0x0A, "ProcessLists layout");
static_assert(offsetof(ProcessLists, processMLow) == 0x0B, "ProcessLists layout");
static_assert(offsetof(ProcessLists, runEditorSchedules) == 0x0C, "ProcessLists layout");
static_assert(offsetof(ProcessLists, showDialogueSubtitles) == 0x0D, "ProcessLists layout");
static_assert(offsetof(ProcessLists, updatingLowList) == 0x0E, "ProcessLists layout");
static_assert(offsetof(ProcessLists, pad00F) == 0x0F, "ProcessLists layout");
static_assert(offsetof(ProcessLists, numberHighActors) == 0x10, "ProcessLists layout");
static_assert(offsetof(ProcessLists, crimeUpdateTimer) == 0x14, "ProcessLists layout");
static_assert(offsetof(ProcessLists, nextCrimeNumber) == 0x18, "ProcessLists layout");
static_assert(offsetof(ProcessLists, removeExcessDeadTimer) == 0x1C, "ProcessLists layout");
static_assert(offsetof(ProcessLists, movementSyncSema) == 0x20, "ProcessLists layout");
static_assert(offsetof(ProcessLists, unk028) == 0x28, "ProcessLists layout");
static_assert(offsetof(ProcessLists, pad02C) == 0x2C, "ProcessLists layout");
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists layout");
static_assert(offsetof(ProcessLists, lowActorHandles) == 0x48, "ProcessLists layout");
static_assert(offsetof(ProcessLists, middleHighActorHandles) == 0x60, "ProcessLists layout");
static_assert(offsetof(ProcessLists, middleLowActorHandles) == 0x78, "ProcessLists layout");
static_assert(offsetof(ProcessLists, allProcesses) == 0x90, "ProcessLists layout");
static_assert(offsetof(ProcessLists, globalCrimes) == 0xB0, "ProcessLists layout");
static_assert(offsetof(ProcessLists, globalTempEffects) == 0xE8, "ProcessLists layout");
static_assert(offsetof(ProcessLists, globalEffectsLock) == 0x100, "ProcessLists layout");
static_assert(offsetof(ProcessLists, magicEffects) == 0x108, "ProcessLists layout");
static_assert(offsetof(ProcessLists, magicEffectsLock) == 0x120, "ProcessLists layout");
static_assert(offsetof(ProcessLists, interfaceEffects) == 0x128, "ProcessLists layout");
static_assert(offsetof(ProcessLists, interfaceEffectsLock) == 0x140, "ProcessLists layout");
static_assert(offsetof(ProcessLists, referenceMuzzleFlashList) == 0x148, "ProcessLists layout");
static_assert(offsetof(ProcessLists, referenceMuzzleFlashListNext) == 0x150, "ProcessLists layout");
static_assert(offsetof(ProcessLists, tempShouldMoves) == 0x158, "ProcessLists layout");
static_assert(offsetof(ProcessLists, aliveActorList) == 0x170, "ProcessLists layout");
static_assert(offsetof(ProcessLists, initPackageLocationsQueue) == 0x180, "ProcessLists layout");
static_assert(offsetof(ProcessLists, packageLocationsQueueLock) == 0x198, "ProcessLists layout");
static_assert(offsetof(ProcessLists, initAnimPositionQueue) == 0x1A0, "ProcessLists layout");
static_assert(offsetof(ProcessLists, syncPositionQueue) == 0x1B8, "ProcessLists layout");
static_assert(offsetof(ProcessLists, playerActionCommentTimer) == 0x1D0, "ProcessLists layout");
static_assert(offsetof(ProcessLists, playerKnockObjectCommentTimer) == 0x1D4, "ProcessLists layout");
static_assert(offsetof(ProcessLists, currentLowActor) == 0x1D8, "ProcessLists layout");
static_assert(offsetof(ProcessLists, currentMiddleHighActor) == 0x1DC, "ProcessLists layout");
static_assert(offsetof(ProcessLists, currentMiddleLowActor) == 0x1E0, "ProcessLists layout");
static_assert(offsetof(ProcessLists, runSchedules) == 0x1E4, "ProcessLists layout");
static_assert(offsetof(ProcessLists, runMovement) == 0x1E5, "ProcessLists layout");
static_assert(offsetof(ProcessLists, runAnimations) == 0x1E6, "ProcessLists layout");
static_assert(offsetof(ProcessLists, updateActorsInPlayerCell) == 0x1E7, "ProcessLists layout");
static_assert(offsetof(ProcessLists, unk1E8) == 0x1E8, "ProcessLists layout");
