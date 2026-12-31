// AIProcess -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/ai/AIProcess/AIProcess.cpp, src/game/ai/AIProcess/AIProcess_p2.cpp, src/game/ai/AIProcess/AIProcess_p3.cpp, src/game/ai/AIProcess/AIProcess_p4.cpp, src/game/ai/AIProcess/AIProcess_p17.cpp, src/game/ai/AIProcess/AIProcess_p18.cpp, src/game/ai/AIProcess/AIProcess_p19.cpp, src/game/ai/AIProcess/AIProcess_p20.cpp, src/game/ai/AIProcess/AIProcess_p21.cpp, src/game/ai/AIProcess/AIProcess_p22.cpp, src/game/ai/AIProcess/AIProcess_p23.cpp, src/game/ai/AIProcess/AIProcess_p15.cpp, src/game/ai/AIProcess/AIProcess_p16.cpp, src/game/ai/AIProcess/AIProcess_p26.cpp, src/game/ai/AIProcess/AIProcess_p14.cpp, src/game/ai/AIProcess/AIProcess_p25.cpp, src/game/ai/AIProcess/AIProcess_p27.cpp, src/game/ai/AIProcess/AIProcess_p28.cpp, src/game/ai/AIProcess/AIProcess_p5.cpp, src/game/ai/AIProcess/AIProcess_p6.cpp, src/game/ai/AIProcess/AIProcess_p7.cpp, src/game/ai/AIProcess/AIProcess_p8.cpp, src/game/ai/AIProcess/AIProcess_p9.cpp, src/game/ai/AIProcess/AIProcess_p24.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "skd_ints.h"

struct CachedValues;
struct HighProcessData;
struct MiddleHighProcessData;
struct MiddleLowProcessData;
struct ObjectstoAcquire;
struct TESForm;
struct TESObjectREFR;

struct Actor;  // classhdr: method type
struct IVisitProcedures;  // classhdr: method type
struct TESPackage;  // classhdr: method type
struct BGSEquipSlot;  // classhdr: method type
struct TESTopic;  // classhdr: method type
struct TESTopicInfo;  // classhdr: method type
struct Struct_14068fb70;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct Opaque_14070abf0_ptrArg__p;  // classhdr: method type
struct InventoryEntryData;  // classhdr: method type
struct ActorPackageData;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct TESBoundObject;  // classhdr: method type
struct ActiveEffect;  // classhdr: method type
struct Struct_14072a2c0;  // classhdr: method type
struct BGSActionData;  // classhdr: method type
struct TESObjectCELL;  // classhdr: method type
struct Struct_140818d00;  // classhdr: method type
struct BGSLoadFormBuffer;  // classhdr: method type
struct Struct_14071cc20;  // classhdr: method type
struct ActorEquipCache;  // classhdr: method type
struct NiNode;  // classhdr: method type
struct PackageProcedureNodeState;  // classhdr: method type
struct bhkCharacterController;  // classhdr: method type
struct BSShaderProperty;  // classhdr: method type
struct BSLightingShaderProperty;  // classhdr: method type
struct BGSPerk;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct GuardActorPackageData;  // classhdr: method type
struct Struct_1406fc830;  // classhdr: method type
struct SpellItem;  // classhdr: method type
struct MagicItem;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct BGSBodyPartData;  // classhdr: method type
struct MuzzleFlashEntry;  // classhdr: method type
struct BSFaceGenAnimationData;  // classhdr: method type
struct DetectionSoundEvent;  // classhdr: method type
struct TESShout;  // classhdr: method type
struct bhkRefObject;  // classhdr: method type
struct ReanimateEffect;  // classhdr: method type
struct IAIWorldLocation;
struct AIProcess {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    MiddleLowProcessData* middleLow;          // 00
    MiddleHighProcessData* middleHigh;        // 08
    HighProcessData* high;                    // 10
    clib::ActorPackage currentPackage;        // 18  ActorPackage
    float hourLastProcessed;                  // 48
    float dateLastProcessed;                  // 4C
    CachedValues* cachedValues;               // 50
    int32_t numberItemsActivate;              // 58  std::int32_t
    uint32_t pad05C;                          // 5C  std::uint32_t
    clib::BSSimpleList<ObjectstoAcquire*> objects; // 60  BSSimpleList<ObjectstoAcquire*>
    clib::BSSimpleList<TESObjectREFR*> genericLocations; // 70  BSSimpleList<TESObjectREFR*>
    ObjectstoAcquire* acquireObject;          // 80
    ObjectstoAcquire* savedAcquireObject;     // 88
    float essentialDownTimer;                 // 90
    float deathTime;                          // 94
    float trackedDamage;                      // 98
    uint32_t pad09C;                          // 9C  std::uint32_t
    clib::BSTArray<void> equippedForms;       // A0  BSTArray<EquippedObject>
    clib::BV_AIProcess_unk0B8 modelHandles;   // B8  BSTHeapObjectArena<ModelDBHandle, 16> (view: our accesses)  // src: GUESS (confidence: low) (arena list of model handles, released in the destructor)
    TESForm* equippedObjects[2];              // F0
    void* itemBeingUsed;                      // 100  // src: FO4_PDB +0x100 (old: unk100)
    uint64_t combatDelayTimer;                // 108  std::uint64_t  // src: FO4_PDB +0x108 (old: unk108)
    uint32_t followTarget;                    // 110  RefHandle
    uint32_t target;                          // 114  RefHandle
    uint32_t arrestTarget;                    // 118  RefHandle
    unsigned char _pad_11C[0x4];
    uint64_t targetFormList;                  // 120  std::uint64_t  // src: FO4_PDB (confidence: high) AIProcess::pTargetFormList (same list cursor with index reset in SetTargetData and form cast in LoadGame)
    uint64_t topicToSay;                      // 128  std::uint64_t  // src: COMMUNITY +0x128 (old: unk128)
    uint32_t unk130;                          // 130  std::uint32_t
    uint16_t formListNumb;                    // 134  std::uint16_t  // src: FO4_PDB +0x134 (old: unk134)
    uint8_t lowProcessFlags;                  // 136  REX::TEnumSet<LowProcessFlags, std::uint8_t>
    uint8_t processLevel;                     // 137  REX::TEnumSet<PROCESS_TYPE, std::uint8_t>
    bool skippedTimeStampForPathing;          // 138
    bool ignoringCombat;                      // 139
    bool endAlarmOnActor;                     // 13A
    bool escortingPlayer;                     // 13B
    uint32_t pad13C;                          // 13C  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool VisitProcedureTree(Actor* arg /* src: GUESS (medium) */, char* state /* src: GUESS (high) */, IVisitProcedures* extra /* src: GUESS (medium) */, float time /* src: GUESS (medium) */, bool flag /* src: GUESS (medium) */, bool done /* src: GUESS (medium) */);      // sub_1406e7dd0
    SKD_METHOD void AddToProcedureIndexRunning(Actor* arg /* src: GUESS (low) */, int n /* src: GUESS (medium) */); // sub_1406e9b70
    SKD_METHOD bool CanProcessPackage(Actor* obj /* src: GUESS (medium) */, TESPackage* other /* src: GUESS (medium) */);     // sub_1406eb500
    SKD_METHOD void ProcessEscort_Low(Actor* actor);            // sub_1406ee810
    SKD_METHOD void Destruct();                         // sub_1406f00a0
    SKD_METHOD unsigned long long SetupSpecialIdle(Actor* actor /* src: GUESS (medium) */, unsigned actionType /* src: GUESS (low) */, TESForm* target /* src: GUESS (medium) */, char runConditions /* src: GUESS (low) */, char skipIdleCheck /* src: GUESS (low) */, long long preferredHandle /* src: GUESS (low) */); // sub_1406f0a20
    SKD_METHOD void StopCurrentIdle(Actor* actor, char instantly); // sub_1406f0e30
    SKD_METHOD void RandomlyPlaySpecialIdles(Actor* target /* src: GUESS (high) */); // sub_1406f22f0
    SKD_METHOD void Update3DModel_Impl(long long* actor /* src: GUESS (medium) */); // sub_1406f6720
    SKD_METHOD void ClearMuzzleFlashes();               // sub_1406ff380
    SKD_METHOD char ProcessWanderOneHour_High(Actor* actor /* src: GUESS (medium) */); // sub_1407197d0
    SKD_METHOD char RunTravelPackage(Actor* actor /* src: GUESS (medium) */); // sub_140719f70
    SKD_METHOD int ProcessKill_High(Actor* actor /* src: GUESS (low) */);   // sub_14071a010
    SKD_METHOD char RunTravelPackageUpdate(Actor* obj /* src: GUESS (medium) */); // sub_14071a0d0
    SKD_METHOD unsigned long long sub_140721460(long long* refHolder /* src: GUESS (low) */); // sub_140721460
    SKD_METHOD void SetRunOncePackage(TESPackage* packageRef /* src: GUESS (low) */, Actor* extra /* src: GUESS (low) */); // sub_140721f70
    SKD_METHOD bool SitOrSleep(char* actor /* src: GUESS (medium) */);                 // sub_140722310
    SKD_METHOD __int64 SetHeadtrackTarget(Actor* animObject /* src: GUESS (medium) */, __int64 value /* src: GUESS (medium) */); // sub_140723510
    SKD_METHOD void KnockParalyze(Actor* obj);          // sub_140723620
    SKD_METHOD void KnockExplosion(long long* ref /* src: GUESS (medium) */, float* point /* src: GUESS (medium) */, float magnitude /* src: GUESS (medium) */); // sub_1407237c0
    SKD_METHOD void ProcessPursue_MiddleHigh(Actor* subject /* src: GUESS (medium) */);         // sub_14072d690
    SKD_METHOD char ProcessEatOneHour_MiddleHigh(Actor* key /* src: GUESS (medium) */); // sub_140731ec0
    SKD_METHOD void GetItemsInSlot(BGSEquipSlot* key /* src: GUESS (medium) */, clib::BSScrapArray<void>* out /* src: GUESS (low) */);              // sub_1406eb000
    SKD_METHOD long long ProcessSandBox_Low(Actor* actor /* src: GUESS (medium) */);       // sub_1406ee150
    SKD_METHOD void SetupPhantom(Actor* actor);           // sub_140701e60
    SKD_METHOD void InitActorAnimPose(Actor* actor);    // sub_1406e7fc0
    SKD_METHOD void SetActorsDetectionEvent(void*, const unsigned* pos /* src: GUESS (medium) */, unsigned kind /* src: GUESS (medium) */, TESObjectREFR* ref__p); // sub_1406f2560
    SKD_METHOD void ClearFurniture(Actor* refr /* src: GUESS (low) */); // sub_14071fec0
    SKD_METHOD void UpdateMiddleHighTargetLocation();   // sub_1406f12d0
    SKD_METHOD void ProcessSandman(Actor* actor /* src: GUESS (medium) */);        // sub_1406f1bf0
    SKD_METHOD void CheckForExpiredDetectionEvent();    // sub_1406f26e0
    SKD_METHOD float GetLightLevel();                   // sub_1406ff470
    SKD_METHOD int* GetLookAtTargetHandle(int* out /* src: GUESS (high) */); // sub_1406ff4b0
    SKD_METHOD void ProcessPendingPackage(Actor* actor /* src: GUESS (medium) */); // sub_140718750
    SKD_METHOD bool SetTargetForPackage(Actor* apActor /* name src: FO4_PDB */);    // sub_1407200b0
    SKD_METHOD unsigned char ProcessTravel_MiddleHigh(Actor* actor /* src: GUESS (medium) */, bool startsAgain, bool advances, unsigned short speed); // sub_14072e2b0
    SKD_METHOD char ProcessUseFurniture_MiddleHigh(Actor* target /* src: GUESS (low) */, TESObjectREFR* refr /* src: GUESS (medium) */); // sub_140732a80
    SKD_METHOD void ResetTarget(Actor* arg /* src: GUESS (low) */);               // sub_1406ebf20
    SKD_METHOD void ModDetectionModifierTimer();        // sub_1406fec30
    SKD_METHOD long long ProcessGreet(Actor* actorRef /* src: GUESS (low) */, TESTopic* processTarget /* src: GUESS (low) */, TESTopicInfo* dialogueParam /* src: GUESS (low) */, char flagA /* src: GUESS (low) */, char flagB /* src: GUESS (low) */, char flagC /* src: GUESS (low) */, char activateNow /* src: GUESS (medium) */); // sub_1406e9d90
    SKD_METHOD void SavePackageToExtraData(Actor* other);  // sub_1406eab20
    SKD_METHOD void LoadPackageFromExtraData(Actor* actor /* src: GUESS (high) */); // sub_1406eac50
    SKD_METHOD void ProcessPursue_Low(Actor* ctx /* src: GUESS (low) */, unsigned updateMode /* src: GUESS (low) */);            // sub_1406ecc80
    SKD_METHOD void ProcessFleeNonCombat_Low(Actor* arg /* src: GUESS (low) */); // sub_1406ed520
    SKD_METHOD void ProcessAcquire_Low(Actor* actor /* src: GUESS (medium) */);                // sub_1406edb80
    SKD_METHOD void ProcessAlarm_Low(Actor* actorArg /* src: GUESS (medium) */); // sub_1406eddf0
    SKD_METHOD void RemoveSpokenToActor(Actor* key /* src: GUESS (medium) */);       // sub_1406f3840
    SKD_METHOD void QueueDialogueToSay(Actor* actor /* src: GUESS (medium) */, int requestType /* src: GUESS (medium) */, int subType /* src: GUESS (medium) */, TESTopic* target /* src: GUESS (medium) */); // sub_1406f4820
    SKD_METHOD void ClearQueueofGreetings();            // sub_1406f4b40
    SKD_METHOD void CallforHelp(TESObjectREFR* actor /* src: GUESS (medium) */, Struct_14068fb70* ev /* src: GUESS (medium) */);                  // sub_1406f5820
    SKD_METHOD void SetActorsAnimation(Actor* pathHandle /* src: GUESS (medium) */, int speedParam /* src: GUESS (medium) */, char applyFlagBits /* src: GUESS (low) */);        // sub_1406f5b00
    SKD_METHOD void InitLoadGame(BGSLoadGameBuffer* saveBuf /* src: GUESS (medium) */); // sub_1406fc0d0
    SKD_METHOD unsigned GetFadeState();                 // sub_1406fe000
    SKD_METHOD float GetFadeAlpha();                    // sub_1406fe5d0
    SKD_METHOD void ClearDialogHeadTrackTarget(unsigned char flag /* src: GUESS (medium) */); // sub_1406fe850
    SKD_METHOD long long* CreateActorKnowledge(Actor* refAddr /* src: GUESS (medium) */, TESObjectREFR* knownRef /* src: GUESS (medium) */); // sub_1406ff550
    SKD_METHOD void UpdateDetection(Actor* a /* src: GUESS (low) */, Actor* b /* src: GUESS (low) */);         // sub_1406ffa90
    SKD_METHOD unsigned char AimAtTarget(TESObjectREFR* obj, TESObjectREFR* target /* src: GUESS (medium) (aim target, was p3) */, char flag /* src: GUESS (low) (selects offset scale variant) */, float angleLimit /* src: GUESS (low) (was p5; passed to constrained move) */);       // sub_1406ffc40
    SKD_METHOD float GetRegenDelay(int which /* src: GUESS (high) */); // sub_140700140
    SKD_METHOD long long ReleaseHighProcessRefObject(); // sub_1407022e0
    SKD_METHOD void EndBumpTimer();                     // sub_140702520
    SKD_METHOD void ReactToCrime(Actor* witness);        // sub_140703ca0
    SKD_METHOD void PickPackageIdles(Actor* actor /* src: GUESS (medium) */);     // sub_140704750
    SKD_METHOD char ProcessFollowOneHour_High(TESObjectREFR* target /* src: GUESS (medium) */, bool sendEvent /* src: GUESS (low) */); // sub_140709000
    SKD_METHOD void ProcessResponse(Opaque_14070abf0_ptrArg__p* ptrArg__p, Actor* ref /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */);  // sub_14070abf0
    SKD_METHOD void ProcessFleeNonCombat_High(Actor* actor);  // sub_14070d2f0
    SKD_METHOD bool ProcessUseWeapon_High(Actor* actor /* src: GUESS (medium) (a2 in the high-process case) */); // sub_140710480
    SKD_METHOD void ProcessAlarm_High(Actor* actor);    // sub_140711780
    SKD_METHOD void ProcessAmbushWait_High(Actor* actor /* src: GUESS (high) */); // sub_140711cc0
    SKD_METHOD void ProcessEscort_High(Actor* actor /* src: GUESS (high) */); // sub_1407121d0
    SKD_METHOD void ProcessEat_High(Actor* actor /* src: GUESS (high) (a2, actor the process drives) */, Actor* refArg /* src: GUESS (low) (a3, optional ref passed through to sub_14072b070) */); // sub_1407135d0
    SKD_METHOD bool ProcessDialogueActivate_High(char* actor); // sub_1407146e0
    SKD_METHOD void ProcessAcquire_High(TESObjectREFR* actor); // sub_140717750
    SKD_METHOD void ProcessTakeBackItem_High(Actor* actor /* src: GUESS (medium) */); // sub_1407182a0
    SKD_METHOD InventoryEntryData* GetCurrentWeapon(char which /* src: GUESS (medium) */); // sub_140720660
    SKD_METHOD InventoryEntryData* GetEquippedSlotIfType0x1f(char which /* src: GUESS (medium) */); // sub_1407206c0
    SKD_METHOD void ClearRunOncePackage(Actor* arActor /* name src: FO4_PDB */ /* src: GUESS (low) */);           // sub_140722000
    SKD_METHOD unsigned GetRunOnceProcedureIndex();     // sub_140722070
    SKD_METHOD ActorPackageData* GetRunOncePackageData(); // sub_1407220b0
    SKD_METHOD void SetCharController(volatile long** newRef /* src: GUESS (medium) */);           // sub_140722130
    SKD_METHOD void SetRagdollPenetrationUtil(long long* newRef /* src: GUESS (medium) */); // sub_1407221c0
    SKD_METHOD NiAVObject* GetHeadNode();             // sub_140727440
    SKD_METHOD void UpdateMiddleLow(Actor* actor);      // sub_1406ec020
    SKD_METHOD void StartNewPackage(Actor* actor /* src: GUESS (medium) */, TESPackage* package /* src: GUESS (high) */);  // sub_1406fd3e0
    SKD_METHOD unsigned* GetHeadtrackTarget(unsigned* out /* src: GUESS (medium) */); // sub_1406ff050
    SKD_METHOD void ProcessBumpReaction_High(Actor* actor /* src: GUESS (high) */); // sub_140715c20
    SKD_METHOD void ProcessFollow_Low(Actor* actor /* src: GUESS (medium) */);   // sub_1406eca70
    SKD_METHOD void PackageDone(Actor* actor /* src: GUESS (medium) */, TESPackage* item /* src: GUESS (medium) */);   // sub_1406fd710
    SKD_METHOD void UpdateDetection(Actor* skipRef /* src: GUESS (medium) */);      // sub_1406ff780
    SKD_METHOD unsigned char ProcessGreet_High(Actor* actor /* src: GUESS (high) */, TESTopic* package /* src: GUESS (medium) */, TESTopicInfo* targetData /* src: GUESS (low) */, int unusedArg /* src: GUESS (low) */, char stateByte /* src: GUESS (low) */, char forceFlag /* src: GUESS (low) */, char clearState /* src: GUESS (medium) */);  // sub_14070a780
    SKD_METHOD void ProcessGuardWaitToAttack(Actor* actor /* src: GUESS (high) */, char* pkgRecord /* src: GUESS (medium) */); // sub_140716530
    SKD_METHOD void ProcessTravel_High(Actor* traveler /* src: GUESS (medium) */, unsigned char retryPath /* src: GUESS (medium) */, unsigned char advanceProcedure /* src: GUESS (medium) */, unsigned speedOverride /* src: GUESS (medium) */, unsigned char useSecondLocation /* src: GUESS (medium) */);    // sub_14070ae70
    SKD_METHOD bool ProcessActivate_High(Actor* actor, bool flag /* src: GUESS (low) (gates the notify-arrive call) */); // sub_14070dce0
    SKD_METHOD void LoadGame(Actor* actor /* src: GUESS (medium) */, BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */);           // sub_1406f9370
    SKD_METHOD float* GetCurrentDestinationCoordinate(float* outPos /* src: GUESS (low) */, Actor* subject /* src: GUESS (low) */, bool useInterrupt /* src: GUESS (low) */); // sub_1406e8920
    SKD_METHOD TESWorldSpace* GetCurrentDestinationWorldSpace(Actor* actor /* src: GUESS (low) */); // sub_1406e9020
    SKD_METHOD void SetTarget(Actor* apActor /* name src: FO4_PDB */, unsigned* ahRef /* name src: FO4_PDB */);       // sub_1406e9750
    SKD_METHOD ActorPackageData* GetInstanceDataThatIsRunning(); // sub_1406e9a20
    SKD_METHOD long long GetCurrentPackage_1406e9a50(); // sub_1406e9a50
    SKD_METHOD TESPackage* GetPackageThatIsRunning();     // sub_1406e9a80
    SKD_METHOD void SetProcedureIndexRunning(int index /* src: GUESS (low) */); // sub_1406e9ae0
    SKD_METHOD TESObjectREFR* GetLocationForPackage(TESObjectREFR* actorRef /* src: GUESS (medium) */, TESPackage* package /* src: GUESS (medium) */, char useAltPackage /* src: GUESS (low) */);     // sub_1406eb560
    SKD_METHOD void ProcessAmbushWait_Low(Actor* context /* src: GUESS (low) */);         // sub_1406ee410
    SKD_METHOD void ProcessCreateFollow_High(Actor* actor); // sub_140718980
    SKD_METHOD char SetCurrentTorch(InventoryEntryData* newObj /* src: GUESS (medium) */, char useSlotB /* src: GUESS (low) */); // sub_140720ba0
    SKD_METHOD void RemoveQueuedItem(TESBoundObject* key /* src: GUESS (low) */, void* key2 /* src: GUESS (low) */); // sub_140721110
    SKD_METHOD void ProcessGetUpOneHour(Actor* obj /* src: GUESS (medium) (object whose idle state is checked) */);             // sub_140722280
    SKD_METHOD void AlignToFurnitureAndAddPostAnimSitSleep(Actor* target /* src: GUESS (medium) */); // sub_140722b70
    SKD_METHOD unsigned GetCurrentFurnitureMarkerID();  // sub_1407252c0
    SKD_METHOD unsigned GetCurrentFurnitureMarkerID_1407253c0(); // sub_1407253c0
    SKD_METHOD void CalculateMountPosition(Actor* obj /* src: GUESS (medium) */, float x /* src: GUESS (low) */, float y /* src: GUESS (low) */, float z /* src: GUESS (low) */);     // sub_140725c00
    SKD_METHOD void UpdateAnimationTimers(Actor* actor /* src: GUESS (medium) */, float dt /* src: GUESS (high) */);     // sub_140725ef0
    SKD_METHOD void SetCommandingActor(unsigned* ownerHandle /* src: GUESS (high) */, Actor* ownerSource /* src: GUESS (low) */, ActiveEffect* unusedArg /* src: GUESS (low) */); // sub_140726ce0
    SKD_METHOD unsigned* GetCommandingActor(unsigned* out);       // sub_140726eb0
    SKD_METHOD float GetAlphaMult();                    // sub_1407270a0
    SKD_METHOD NiAVObject* GetFaceTargetSourceNode();   // sub_140728e30
    SKD_METHOD void FindBedChairs(TESObjectREFR* origin /* src: GUESS (medium) */, char flag /* src: GUESS (low) */, char* altRef /* src: GUESS (low) */);          // sub_14072b070
    SKD_METHOD void UpdateMiddleHigh(Actor* subjectActor /* src: GUESS (low) */, float frameTime /* src: GUESS (low) */);        // sub_14072c6b0
    SKD_METHOD int ProcessFollow_MiddleHigh(Actor* a2 /* src: GUESS (medium) actor */, bool advance /* src: GUESS (low) */, unsigned short moveMode /* src: GUESS (low) */); // sub_14072d040
    SKD_METHOD bool ProcessFollowOneHour_MiddleHigh(Actor* actor /* src: GUESS (low) */, bool advance /* src: GUESS (low) */); // sub_14072d370
    SKD_METHOD void ProcessSandBox_MiddleHigh(Actor* actor); // sub_1407300e0
    SKD_METHOD void ProcessMovementBlocked(Actor* arg); // sub_140730910
    SKD_METHOD char ProcessEscortOneHour_MiddleHigh(TESObjectREFR* reference); // sub_1407311a0
    SKD_METHOD void ProcessEat_MiddleHigh(char* actor, char* refArg /* src: GUESS (medium) */); // sub_1407319d0
    SKD_METHOD void CreateFollowforEscort(Actor* actor /* src: GUESS (medium) */, TESPackage* pkg /* src: GUESS (medium) */);      // sub_1406e9350
    SKD_METHOD void ProcessCustom(Actor* actor /* src: GUESS (high) */, bool force /* src: GUESS (medium) */, bool noAdvance /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */);       // sub_1406ee580
    SKD_METHOD void CleanUpAfterProcessUseWeapon(Actor* actor /* src: GUESS (medium) */); // sub_14071a170
    SKD_METHOD bool ProcessGetUp(Actor* actor /* src: GUESS (medium) */);           // sub_140722e10
    SKD_METHOD float QMaxAlpha();                       // sub_1407029b0
    SKD_METHOD long long SwapMiddleHighEntry(unsigned int idx, Struct_14072a2c0* record__p); // sub_14072a2c0
    SKD_METHOD char* SetTargetData(Actor* target /* src: GUESS (medium) */, TESPackage* package /* src: GUESS (medium) */, char* criteria /* src: GUESS (medium) */);        // sub_14072a6a0
    SKD_METHOD void StopSoundHandle(int aeType /* name src: FO4_PDB */);      // sub_1406f6c10
    SKD_METHOD TESPackage* GetCurrentPackage_140721f30(); // sub_140721f30
    SKD_METHOD bool LoadAnimationAndSetupCallbackOrPlayIdle(Actor* auxPtr /* src: GUESS (low) */, int mode /* src: GUESS (low) */, BGSActionData* actionData /* src: GUESS (medium) */, bool keepAlive /* src: GUESS (low) */); // sub_140703360
    SKD_METHOD unsigned long long GetProcedureIndexRunning();           // sub_1406e9ab0
    SKD_METHOD void UpdateMissedPackages(TESObjectREFR* actor /* src: GUESS (medium) */, char forceUpdate /* src: GUESS (low) */); // sub_1406e75c0
    SKD_METHOD void Update(Actor* actor);               // sub_1406e67c0
    SKD_METHOD void Update(Actor* target /* src: GUESS (low) */, float value /* src: GUESS (low) */);            // sub_1406e7560
    SKD_METHOD unsigned* GetCurrentPackageLocation(unsigned* outVec /* src: GUESS (medium) */, Actor* ctx /* src: GUESS (low) */, void* ctx2__p); // sub_1406e81d0
    SKD_METHOD float GetTimeDelta();                    // sub_1406e8300
    SKD_METHOD bool IsWandering();                      // sub_1406e83b0
    SKD_METHOD TESObjectCELL* GetCurrentDestinationCell(TESObjectREFR* refr /* src: GUESS (medium) */); // sub_1406e8e30
    SKD_METHOD void SetCurrentActionComplete(char flag /* src: GUESS (high) */); // sub_1406e96b0
    SKD_METHOD void SetCombatFlag(char flag /* src: GUESS (medium) */); // sub_1406e9860
    SKD_METHOD bool IsPackageDone();                    // sub_1406e98f0
    SKD_METHOD void ProcessFlee(Actor* apActor /* name src: FO4_PDB */); // sub_1406e9d20
    SKD_METHOD void UpdatePackageBit20Flag(Actor* actor /* src: GUESS (medium) */, TESPackage* package /* src: GUESS (medium) */); // sub_1406eaa30
    SKD_METHOD void SetEvaluatingPackageFlag(char on /* src: GUESS (medium) */); // sub_1406eaad0
    SKD_METHOD TESBoundObject* GetEquippedItem(BGSEquipSlot* key /* src: GUESS (medium) (passed to sub_14038f910 as the match key) */);        // sub_1406eaf60
    SKD_METHOD void SetIdleLingerFlag(char flag /* src: GUESS (medium) */); // sub_1406eb840
    SKD_METHOD bool ProcessActivate_Low(Actor* subjectActor /* src: GUESS (low) */, bool doActivate /* src: GUESS (low) */);           // sub_1406ed650
    SKD_METHOD void MoveToHigh();                       // sub_1406f0370
    SKD_METHOD void MoveToMiddleHigh();                 // sub_1406f04f0
    SKD_METHOD void MoveToMiddleLow();                  // sub_1406f0650
    SKD_METHOD void MoveToLow();                        // sub_1406f0750
    SKD_METHOD unsigned char PerformInstantInteractionAnimationIfQueued(Actor* target /* src: GUESS (medium) */, void* other__p); // sub_1406f2910
    SKD_METHOD bool IsWeaponAnimationChangeNecessary(bool skipIdCheck /* src: GUESS (low) */); // sub_1406f2b20
    SKD_METHOD bool RequestLoadAnimationsForWeaponChange(Actor* target /* src: GUESS (medium) */, unsigned char renderFlag /* src: GUESS (medium) */); // sub_1406f2c20
    SKD_METHOD void ClearUnusedWeaponAnimationSet(bool resetSlots /* src: GUESS (medium) */); // sub_1406f2ed0
    SKD_METHOD bool HasValidAnimatedHandIndex();        // sub_1406f30f0
    SKD_METHOD void QueueAnimationAction(unsigned* srcValue /* src: GUESS (high) */); // sub_1406f3110
    SKD_METHOD bool ComputeCanInitiateDialogueWithNPC(Actor* observer /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */, char requireDetection /* src: GUESS (low) */); // sub_1406f3610
    SKD_METHOD bool ComputeCanRespondToDialogueFromNPC(Actor* checkArg /* src: GUESS (low) */); // sub_1406f37c0
    SKD_METHOD bool IsActorInsideAmbushArea(Actor* apActor /* name src: FO4_PDB */, Actor* apTarget /* name src: FO4_PDB */); // sub_1406f3cc0
    SKD_METHOD char CheckIfThereSomeoneTalkWith(unsigned int* actorRef /* src: GUESS (low) */); // sub_1406f3d30
    SKD_METHOD unsigned long long* ClearGreetingInfoData();            // sub_1406f3e70
    SKD_METHOD void SetupNewPackage();                  // sub_1406f3ef0
    SKD_METHOD float GetHeadTrackChangeTimer();         // sub_1406f4510
    SKD_METHOD float GetComponentScalar();              // sub_1406f4560
    SKD_METHOD HighProcessData* CleanUpGreetingInfo();  // sub_1406f4720
    SKD_METHOD HighProcessData* QueueDeathDialogue(Actor* apActor /* name src: FO4_PDB */); // sub_1406f47b0
    SKD_METHOD volatile long** GetGreetingInfo(volatile long** outRef /* src: GUESS (medium) */); // sub_1406f4be0
    SKD_METHOD void ProcessObserveCombat(Actor* a2);    // sub_1406f4d10
    SKD_METHOD unsigned GetHighProcessUnk368();         // sub_1406f51c0
    __declspec(noinline) void ClearLastHitData();                 // sub_140727a40
    SKD_METHOD bool GetReactedToDeadBody(int* key /* src: GUESS (medium) */); // sub_140727bf0
    SKD_METHOD unsigned long long EnterCombat(Actor* actor /* src: GUESS (medium) */, Actor* target /* src: GUESS (medium) */, Struct_140818d00* combatTeam /* src: GUESS (low) */);       // sub_1406f5520
    SKD_METHOD void StartCombatFleePackage(TESObjectREFR* target /* src: GUESS (low) */, Actor* extra /* src: GUESS (low) */);         // sub_1406f5730
    SKD_METHOD unsigned int CalculateMoveMode(Actor* ref /* src: GUESS (low) */, float camDistance /* src: GUESS (low) */, float minDistance /* src: GUESS (low) */, float maxDistance /* src: GUESS (low) */, char forceFlag /* src: GUESS (medium) */, char groupFlag /* src: GUESS (low) */);        // sub_1406f59a0
    SKD_METHOD float GetProcedureEvalTimer();           // sub_1406f5e80
    SKD_METHOD void FinishDying(long long* apActor /* name src: FO4_PDB */); // sub_1406f5ec0
    SKD_METHOD unsigned char GetWaitingforLipFile();    // sub_1406f5f90
    SKD_METHOD unsigned char GetLipFileFailed();        // sub_1406f6030
    SKD_METHOD unsigned long long GetLipAnim();             // sub_1406f6070
    SKD_METHOD char* GetLipAnimHandle();                // sub_1406f60c0
    SKD_METHOD void SetLipAnim(long long* refSlot /* src: GUESS (medium) */);                        // sub_1406f60e0
    SKD_METHOD void ClearLipAnim(Actor* other);         // sub_1406f6130
    SKD_METHOD __int64 GetLocationOffsetByWaterLevel(TESObjectREFR* actor /* src: GUESS (medium) (passed to Actor::GetAdjustedPosition) */); // sub_1406f6420
    SKD_METHOD int GetAnimAction();                     // sub_1406f6470
    SKD_METHOD char IsTalking(Actor* target /* src: GUESS (medium) */);                 // sub_1406f70a0
    SKD_METHOD void FinishLoadGame(BGSLoadFormBuffer* loadBuffer /* src: GUESS (medium) */); // sub_1406fc370
    SKD_METHOD void ChangePackage(Actor* refSource /* src: GUESS (low) */, TESPackage* package /* src: GUESS (medium) */);          // sub_1406fd590
    SKD_METHOD void ProcessGuardWarn(Actor* target /* src: GUESS (low) */); // sub_1406fda00
    SKD_METHOD char* GetLeveledSpells(TESObjectREFR* ref /* src: GUESS (high) */, bool includeType1 /* src: GUESS (low) */); // sub_1406fdae0
    SKD_METHOD unsigned GetHighProcessField1FC();       // sub_1406fde30
    SKD_METHOD void NotifyGuardAboutActivation(Actor* actor /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (low) */, char* expectedRef /* src: GUESS (low) */, char scanBoth /* src: GUESS (low) */); // sub_1406fde70
    SKD_METHOD void FadeIn(Actor* unused /* src: GUESS (high) */, unsigned char fadeArg /* src: GUESS (low) */);       // sub_1406fe050
    SKD_METHOD bool FadeUpdate(Actor* apActor /* name src: FO4_PDB */, float afFadeDuration /* name src: FO4_PDB */); // sub_1406fe1f0
    SKD_METHOD void ClearScriptHeadTrackTarget(unsigned char flag /* src: GUESS (medium) */); // sub_1406fe7c0
    SKD_METHOD void ClearHeadtrackTarget(unsigned char flag /* src: GUESS (medium) */); // sub_1406fe8b0
    SKD_METHOD float GetDetectionModifierTimer();       // sub_1406fec60
    SKD_METHOD void ClearAllHeadTrackTargets();         // sub_1406fec80
    SKD_METHOD char IsTrackingIdle();                   // sub_1406fefa0
    SKD_METHOD unsigned* GetCurrentHeadTrackTarget(unsigned* out /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */); // sub_1406ff0a0
    SKD_METHOD unsigned GetCurrentHeadTrackType();      // sub_1406ff0e0
    SKD_METHOD HighProcessData* ResetEquippedHandIndices(); // sub_1406ffef0
    SKD_METHOD void FinishCurrentShout(char flag /* src: GUESS (medium) */); // sub_1406fff70
    SKD_METHOD unsigned GetHighProcessFirstDword();     // sub_140700020
    SKD_METHOD float GetDataBlockFloat();               // sub_140700100
    SKD_METHOD bool GetCachedMovementType(Struct_14071cc20* outParam /* src: GUESS (low) */); // sub_140701250
    SKD_METHOD float GetInnerFloat438();                // sub_140701420
    SKD_METHOD void ProcessGuard(Actor* actor /* src: GUESS (high) */);         // sub_1407016d0
    SKD_METHOD float GetActorHeight();                  // sub_140702370
    SKD_METHOD unsigned char GetFlag0x464();            // sub_140702630
    SKD_METHOD void ProcessLand_High(Actor* a2);        // sub_14070d5d0
    SKD_METHOD bool ProcessEscortOneHour_High(Actor* actor /* src: GUESS (high) */); // sub_140712de0
    SKD_METHOD char ProcessEatOneHour_High(Actor* apActor /* name src: FO4_PDB */); // sub_140714000
    SKD_METHOD void ProcessSurface_High(TESObjectREFR* ref /* src: GUESS (high) */);      // sub_140714f00
    SKD_METHOD void ProcessSurfaceOneHour_High(TESObjectREFR* apActor /* name src: FO4_PDB */); // sub_140715100
    SKD_METHOD void ProcessGreetDead_High(Actor* actor /* src: GUESS (low) */); // sub_140716360
    SKD_METHOD __int64 ProcessGuardInit(Actor* ctx /* src: GUESS (low) */, void* outData__p);      // sub_140716510
    SKD_METHOD void ProcessMountHorse_High(Actor* actor /* src: GUESS (high) */, Actor* form /* src: GUESS (medium) */); // sub_140716fb0
    SKD_METHOD void UpdateMountPathPackage(Actor* actor /* src: GUESS (high) */); // sub_1407170b0
    SKD_METHOD char ProcessSleepOneHour_High(Actor* target /* src: GUESS (low) */);   // sub_140719ee0
    SKD_METHOD void ClearData();                        // sub_14071a3b0
    SKD_METHOD InventoryEntryData* GetLinkedQword220(); // sub_140720700
    SKD_METHOD InventoryEntryData* GetChildPtr260();    // sub_140720720
    SKD_METHOD bool SetCurrentAmmo(InventoryEntryData* newRecord /* src: GUESS (medium) */); // sub_140720cd0
    SKD_METHOD void AddQueuedItem(Actor* ctx /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */, TESBoundObject* key /* src: GUESS (medium) */, ActorEquipCache* id /* src: GUESS (medium) */);         // sub_140720f80
    SKD_METHOD NiAVObject* GetQuiverBone(void** handle /* src: GUESS (low) */); // sub_140721520
    SKD_METHOD NiNode* GetRightHandMagicNode(void** pp /* src: GUESS (low) (double pointer whose target's +8 is passed on) */); // sub_140721640
    SKD_METHOD bool GetAnimationGraphManager(void* refSlot__p); // sub_1407217e0
    SKD_METHOD bool SetAnimationGraphManager(void* target__p);    // sub_140721850
    SKD_METHOD long long GetVariableCache();       // sub_1407219f0
    SKD_METHOD void ClearDefaultAndWeaponAnimationSets(); // sub_140721a30
    SKD_METHOD PackageProcedureNodeState* GetActorPackage();      // sub_1407220d0
    SKD_METHOD bhkCharacterController* GetCharController(); // sub_140722110
    SKD_METHOD bool GetRagdollPenetrationUtil(void* slot__p); // sub_140722210
    SKD_METHOD bool IsRunningRunOnce();                 // sub_1407231e0
    SKD_METHOD void UpdateSleepTimer(Actor* target);      // sub_140725e80
    SKD_METHOD BSShaderProperty* GetLightingShaderProperty();    // sub_140726150
    SKD_METHOD void SetLightingShaderProperty(BSLightingShaderProperty* newObj); // sub_140726200
    SKD_METHOD long long GetMiddleHighBoundData();      // sub_140727200
    SKD_METHOD long long GetEyeNode();                  // sub_140727460
    SKD_METHOD void* TryReserveProjectileClones();      // sub_140727550
    SKD_METHOD void DeferHideDismemberedLimb(int recordKind /* src: GUESS (low) */, void* refA__p, void* refB__p, char flag /* src: GUESS (low) */); // sub_1407276d0
    SKD_METHOD void SetLastHitData(void* ctorArg__p);          // sub_140727990
    SKD_METHOD void HandleExtraArrow3DUpdate(Actor* target /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */); // sub_140728030
    SKD_METHOD char GetPerkRank(Actor* container /* src: GUESS (medium) */, BGSPerk* perk /* src: GUESS (medium) */);              // sub_1407280c0
    SKD_METHOD MiddleHighProcessData* EndDeferredKill(char matchByte /* src: GUESS (medium) */, Actor* target /* src: GUESS (low) */); // sub_140728620
    SKD_METHOD long long EvaluateOrderAcquireList_MiddleHigh(void* targets__p); // sub_140729df0
    SKD_METHOD void ProcessNotify(Actor* apActor /* name src: FO4_PDB */); // sub_14072af70
    SKD_METHOD void UpdateAnimGraphEventTimeout(Actor* target /* src: GUESS (medium) */, float dt /* src: GUESS (medium) */); // sub_14072afc0
    SKD_METHOD void SetupCharacterControllerForSitSleep(TESObjectREFR* obj /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */); // sub_14072b3f0
    SKD_METHOD int ProcessAlarm_MiddleHigh(Actor* actor /* src: GUESS (high) */); // sub_14072fee0
    SKD_METHOD void ProcessBuyObject_MiddleHigh(Actor* actor /* src: GUESS (high) */); // sub_140731f20
    SKD_METHOD void ProcessDialogue_MiddleHigh(Actor* actor /* src: GUESS (medium) */);    // sub_140732460
    SKD_METHOD void ClearEquippedHandItems();           // sub_1406eb430
    SKD_METHOD void RemoveQueuedItemWithDeletedExtra(Actor* actor, void* extra__p); // sub_140721270
    SKD_METHOD NiNode* GetHeldItemNode(char** ref);     // sub_1407214c0
    SKD_METHOD void UpdateArmorWorn(Actor* source /* src: GUESS (low) */);              // sub_1407274c0
    SKD_METHOD char ProcessUseItem_Low_Generic(Actor* apActor /* name src: FO4_PDB */); // sub_1406edb00
    SKD_METHOD void ClearHolderArray();                 // sub_1406f3ad0
    SKD_METHOD NiNode* GetAttachmentNode(void** handleRef /* src: GUESS (low) */); // sub_140721400
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf);   // sub_1406f72c0
    SKD_METHOD long long * ClearCurrentDataforProcess(Actor* actor, long long, long long); // sub_140726820
    SKD_METHOD void ClearTarget_MiddleHigh();           // sub_140720580
    SKD_METHOD void CalculateLightValue(TESObjectREFR* actor /* src: GUESS (high) */, bool getPtr /* src: GUESS (low) */); // sub_140726250
    SKD_METHOD void CheckCachedValueFlags(Actor* actor /* src: GUESS (medium) */); // sub_140727b20
    SKD_METHOD TESObjectREFR* SetLocationForPackage(Actor* unkArg /* src: GUESS (low) */, unsigned char flag /* src: GUESS (medium) */); // sub_1406e84a0
    SKD_METHOD void UpdatePassByCameraEffects(Actor* target /* src: GUESS (low) */); // sub_140700e00
    SKD_METHOD bool SetCurrentPackageFromSchedule(Actor* obj); // sub_1406ebe40
    SKD_METHOD bool ShouldPickPackIdle(Actor* target /* src: GUESS (low) */); // sub_140732d60
    SKD_METHOD void* Construct_1406e66a0();             // sub_1406e66a0
    SKD_METHOD bool CheckforNewPackage(Actor* ctx /* src: GUESS (low) */, unsigned char force /* src: GUESS (medium) */); // sub_1406e8240
    SKD_METHOD void SetEscortingPlayer(unsigned char b); // sub_1406e97a0
    SKD_METHOD void SetItemBeingUsed(unsigned long long b); // sub_1406e9890
    SKD_METHOD void SetCurrentPackage(TESPackage* target /* src: GUESS (low) */, Actor* ctx /* src: GUESS (low) */); // sub_1406e9970
    SKD_METHOD unsigned int GetRunOnceProcedureIndex_1406e9a00(); // sub_1406e9a00
    SKD_METHOD void ProcessFollow(Actor* actor, bool useFallback /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, bool preferRun /* src: GUESS (medium) */); // sub_1406e9cd0
    SKD_METHOD void ProcessTravel(Actor* actor, bool a3, bool a4, unsigned long long flags /* src: GUESS (low) */, bool a6); // sub_1406e9fd0
    SKD_METHOD void ClearAcquireList();                 // sub_1406ea070
    SKD_METHOD void ClearObjectFromAcquireList(int formId /* src: GUESS (medium) */); // sub_1406ea1f0
    SKD_METHOD unsigned long long ClearObjectFromAcquireList_1406ea540(TESObjectREFR* key /* src: GUESS (medium) */); // sub_1406ea540
    SKD_METHOD void MoveRider(Actor* obj);              // sub_1406ea800
    SKD_METHOD void ClearCachedActorValues();           // sub_1406eaf40
    SKD_METHOD void SetEquippedItem(TESForm* entry /* src: GUESS (medium) */, BGSEquipSlot* equipSlot /* src: GUESS (medium) */); // sub_1406eb1a0
    SKD_METHOD void ClearEquippedItem(TESBoundObject* key /* src: GUESS (medium) */, BGSEquipSlot* typeForm /* src: GUESS (medium) */); // sub_1406eb260
    SKD_METHOD void SetEndAlarm(unsigned char b);       // sub_1406eb4f0
    SKD_METHOD unsigned char SetupPathFinding(Actor* obj, void* a, TESObjectCELL* b, TESWorldSpace* c); // sub_1406eb870
    SKD_METHOD void BuildMultiTargetObjectList(Actor* actor /* src: GUESS (medium) */, TESObjectREFR* container /* src: GUESS (medium) */, int itemType /* src: GUESS (medium) */); // sub_1406eb9f0
    SKD_METHOD void ProcessGuardStartTravelToLocation(Actor* actor /* src: GUESS (high) */, GuardActorPackageData* outReq /* src: GUESS (medium) */); // sub_1406eee60
    SKD_METHOD HighProcessData* SetPickNewIdle(char value /* src: GUESS (low) */); // sub_1406f1280
    SKD_METHOD char* GetLastSeenLocation();             // sub_1406f1390
    SKD_METHOD char ProcessActivateOneHour(Actor* actor /* src: GUESS (medium) */);  // sub_1406f13b0
    SKD_METHOD void RunQueuedAnimationActionAndAdjustments(Actor* actor /* src: GUESS (medium) */); // sub_1406f31a0
    SKD_METHOD float GetBreathTimer();                  // sub_1406f5220
    SKD_METHOD void SaveWeaponLastPos(bool first, void* v__p); // sub_1406f6690
    SKD_METHOD int* GetSoundHandle(int idx /* src: GUESS (high) */); // sub_1406f6ba0
    SKD_METHOD void SetSoundHandle(int idx /* src: GUESS (high) */, void* record__p); // sub_1406f6bd0
    SKD_METHOD void StartTorchSound(void** followTarget /* src: GUESS (medium) */); // sub_1406f6cd0
    SKD_METHOD void Revert(Struct_1406fc830* loadData /* src: GUESS (medium) */); // sub_1406fc830
    SKD_METHOD void RespondToSmallBump(Actor* actor, TESObjectREFR* reference); // sub_1406fdda0
    SKD_METHOD bool DoesFadeProhibitAction();           // sub_1406fe020
    SKD_METHOD void FadeAndDelete(Actor* actor /* src: GUESS (high) */); // sub_1406fe170
    SKD_METHOD void RemoveHeadTrackTarget(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_1406fee40
    SKD_METHOD uint32_t* GetDoorActivated(uint32_t* outHandle /* src: GUESS (high) */); // sub_1406ff1b0
    SKD_METHOD float GetDeathForce();                   // sub_1406ff1e0
    SKD_METHOD HighProcessData* ClearDeathForce();      // sub_1406ff230
    SKD_METHOD void ClearDetection();                   // sub_1406ffbe0
    SKD_METHOD unsigned char FindAttackData(TESObjectREFR* self /* src: GUESS (high) */, void* b__p, void** dst /* src: GUESS (medium) */); // sub_140700c80
    SKD_METHOD void ClearAttackData();                  // sub_140700d20
    SKD_METHOD bool ComputeMotionFeedbackSpeedAndDirection(float* motion /* src: GUESS (low) */, float dt /* src: GUESS (high) */, float* out /* src: GUESS (high) */); // sub_140700eb0
    SKD_METHOD void SetDialogueTarget(float amount /* src: GUESS (medium) */); // sub_140701440
    SKD_METHOD TESObjectREFR* GetReanimateCaster();     // sub_1407015e0
    SKD_METHOD SpellItem* GetReanimateSpell();          // sub_140701660
    SKD_METHOD void SetReanimateData(TESObjectREFR* key /* src: GUESS (low) */, MagicItem* payload /* src: GUESS (low) */); // sub_140701680
    SKD_METHOD void DetectDoorsForPathing(void* actor__p); // sub_1407029e0
    SKD_METHOD char GetCachedPathingLocation(TESObjectREFR* refr /* src: GUESS (high) */, void* outRec__p); // sub_140703070
    SKD_METHOD void ClearCachedPathingLocation();       // sub_140703260
    SKD_METHOD void EvaluateOrderAcquireList_High(void* found__p); // sub_1407035e0
    SKD_METHOD void CheckForGreetingIdleChatter(Actor* actor /* src: GUESS (medium) */); // sub_1407042a0
    SKD_METHOD char ComputeIsAggroRadiusViolated(TESObjectREFR* target /* src: GUESS (medium) */); // sub_140704aa0
    SKD_METHOD char ProcessUseItemAt_High(Actor* actor /* src: GUESS (medium) */);   // sub_14070f670
    SKD_METHOD void ProcessBuyObject_High(Actor* actor); // sub_140714090
    SKD_METHOD char CheckIfHasObject_High(Actor* target /* src: GUESS (low) */, int mode /* src: GUESS (low) */); // sub_140714c60
    SKD_METHOD void ProcessClearMountPosition_High(Actor* actor /* src: GUESS (high) */); // sub_1407152c0
    SKD_METHOD void ProcessAvoidArea_High(TESObjectREFR* subjectRef /* src: GUESS (medium) */); // sub_140715850
    SKD_METHOD void ProcessUseIdleMarker_High(Actor* actor /* src: GUESS (medium) */, TESObjectREFR* furnitureRef /* src: GUESS (medium) */); // sub_140716bf0
    SKD_METHOD void ProcessAccompany_High(TESObjectREFR* target /* src: GUESS (medium) */); // sub_140717eb0
    SKD_METHOD void ProcessWander_High(Actor* actor /* src: GUESS (medium) */, float* destination /* src: GUESS (medium) */, float searchRadius /* src: GUESS (medium) */); // sub_140718dd0
    SKD_METHOD void ProcessSleep_High(Actor* actor);    // sub_1407199e0
    SKD_METHOD char FireAtObject(Actor* ctx /* src: GUESS (low) */, char* state /* src: GUESS (low) */); // sub_14071a2d0
    SKD_METHOD void ProcessRemoveWorn(Actor* child /* src: GUESS (medium) */, unsigned char postHook /* src: GUESS (medium) */); // sub_1407202f0
    SKD_METHOD bool SetCurrentWeapon(long long* weaponEntry /* src: GUESS (high) */, bool isLeftHand /* src: GUESS (high) */, void* model__p); // sub_140720740
    SKD_METHOD void ResolveEquipmentQueue(Actor* actor /* src: GUESS (medium) */); // sub_140720d90
    SKD_METHOD void RemoveAllQueuedItems();             // sub_1407211e0
    SKD_METHOD bool GetAnimationEventResponse(void* smartPtr__p); // sub_140721710
    SKD_METHOD char SetAnimationEventResponse(void* newRef__p); // sub_140721780
    SKD_METHOD unsigned char RemoveQueuedAnimationGetupEvents(Actor* actor /* src: GUESS (medium) */); // sub_140722bf0
    SKD_METHOD float GetPitch();                        // sub_1407233d0
    SKD_METHOD void ClearKnockState(Actor* knockedActor /* src: GUESS (medium) */);         // sub_140723ff0
    SKD_METHOD unsigned long long GetAutomaticShotsToFire(Actor* target /* src: GUESS (medium) */); // sub_140724450
    SKD_METHOD void* GetActorMountEntryPosition();      // sub_140725be0
    SKD_METHOD void* GetLastBoundWeapon();              // sub_140726fc0
    SKD_METHOD char ShouldCheckFlare(void* list__p, int mask /* src: GUESS (medium) */); // sub_140727130
    SKD_METHOD void StoreDamageNodes(BSFadeNode* refr /* src: GUESS (low) */, BGSBodyPartData* source /* src: GUESS (low) */); // sub_1407272c0
    SKD_METHOD void StoreDismemberedLimbNode(int slotIndex /* src: GUESS (high) */, NiNode* limbNode /* src: GUESS (high) */); // sub_1407273d0
    SKD_METHOD NiNode* GetDamageNode(int index /* src: GUESS (high) */);           // sub_140727420
    SKD_METHOD void* UpdateDeferredHideDismemberedLimbs(Actor* ctx /* src: GUESS (low) */, float deltaTime /* src: GUESS (medium) */); // sub_1407277f0
    SKD_METHOD void* GetLastHitData();                  // sub_140727ae0
    SKD_METHOD __int64 AddActorToDeadBodyArray(unsigned int* value /* src: GUESS (medium) */); // sub_140727c70
    SKD_METHOD long long RemovePerkEntry(unsigned char* form /* src: GUESS (medium) */); // sub_1407282d0
    SKD_METHOD void ApplyPerksFromBase(TESObjectREFR* eventRef /* src: GUESS (low) */); // sub_140728490
    SKD_METHOD void SaveCharController(BGSSaveGameBuffer* saveBuffer /* src: GUESS (medium) */); // sub_1407287b0
    SKD_METHOD void UpdateTimers(Actor* self /* src: GUESS (high) */, float deltaTime /* src: GUESS (high) */); // sub_140728ec0
    SKD_METHOD void DispelCommandedActor(void* arCommandedActorData__p); // sub_14072a660
    SKD_METHOD void SetupAnimationForSitSleep(Actor* secondary /* src: GUESS (low) */, void* primary__p); // sub_14072b7b0
    SKD_METHOD void StartDeferredKillTimer();           // sub_14072b860
    SKD_METHOD void UpdateMountDismountTimer(Actor* actor /* src: GUESS (high) (passed to Actor::GetMount) */, float dt /* src: GUESS (medium) (subtracted from timer each call) */); // sub_14072b9f0
    SKD_METHOD void UpdateMiddleHigh_14072bb00(Actor* actor); // sub_14072bb00
    SKD_METHOD bool EnterCombat_MiddleHigh(Actor* actor /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (medium) */, Struct_140818d00* forceFlag /* src: GUESS (low) */); // sub_14072eb90
    SKD_METHOD void ProcessFleeNonCombat_MiddleHigh(Actor* actor /* src: GUESS (medium) */); // sub_14072f1c0
    SKD_METHOD void ProcessAcquire_MiddleHigh(TESObjectREFR* target /* src: GUESS (medium) */); // sub_14072fa90
    SKD_METHOD void ProcessEscort_MiddleHigh(TESObjectREFR* target /* src: GUESS (medium) */); // sub_1407309b0
    SKD_METHOD bool ProcessDialogueActivate_MiddleHigh(TESObjectREFR* actor /* src: GUESS (medium) */); // sub_140732710
    SKD_METHOD char CheckIfHasObject_LowOrMiddleHigh(Actor* ctx /* src: GUESS (low) */, int flags /* src: GUESS (low) */); // sub_140732930
    SKD_METHOD void GetUpFromKnock(Actor* obj /* src: GUESS (low) */); // sub_140724330
    SKD_METHOD void InitiateCombatInterruptOverridePackage_MiddleHigh(Actor* actor /* src: GUESS (high) */, TESPackage* package /* src: GUESS (high) */, TESObjectREFR* targetRef /* src: GUESS (medium) */); // sub_140732c80
    SKD_METHOD void ClearPendingIdleAnimationData();    // sub_1406f1190
    SKD_METHOD char ActivateLastDoor(Actor* target /* src: GUESS (low) */); // sub_1406f6e40
    SKD_METHOD void FadeOut(Actor* actor, TESObjectREFR* reference, bool open /* src: GUESS (medium) */); // sub_1406fe0b0
    SKD_METHOD void* GetDeathForceDirection();          // sub_1406ff250
    SKD_METHOD bool CheckforNewPackage_High(Actor* actor /* src: GUESS (medium) */, char force /* src: GUESS (medium) */); // sub_14070d050
    SKD_METHOD void ForceWeaponDrawnSheathed(char flag, void* ref__p, Actor* actor, unsigned arg); // sub_140721c50
    SKD_METHOD void LoadCharController(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_140728ae0
    SKD_METHOD bool CheckforNewPackage_MiddleHigh(Actor* obj, char flag); // sub_14072ef10
    SKD_METHOD unsigned char CalculateFurnitureEntryPointandAnimation(long long* targetRef /* src: GUESS (low) */); // sub_140725400
    SKD_METHOD void ProcessCannibal(Actor* actor /* src: GUESS (high) */); // sub_1406f1fd0
    SKD_METHOD bool LoadInstantInteractionAnimations(Actor* animSource /* src: GUESS (low) */, BGSActionData* actionData /* src: GUESS (medium) */); // sub_1406f2770
    SKD_METHOD bool ShouldWaitForEscortTarget(TESObjectREFR* guide /* src: GUESS (high) */, TESObjectREFR* follower /* src: GUESS (high) */, void* destination__p, float distance /* src: GUESS (medium) */, bool* isNearlyTooFar /* src: GUESS (medium) */, bool* isAnswered /* src: GUESS (high) */, float* guidesWay /* src: GUESS (high) */, float* followersWay /* src: GUESS (high) */); // sub_140700290
    SKD_METHOD void UpdateKnockState(Actor* actor /* src: GUESS (medium) */); // sub_140723b60
    SKD_METHOD void ComputeShouldUseTorch(Actor* actor /* src: GUESS (medium) */); // sub_1407265c0
    SKD_METHOD bool ProcessActivate_MiddleHigh(Actor* actor, bool advances); // sub_14072f420
    SKD_METHOD unsigned int GetIgnoringCombat();        // sub_1406e9330
    SKD_METHOD bool TestByte136Flag8();                 // sub_1406ea000
    SKD_METHOD bool TestLowProcessFlagsBit5();          // sub_1406eaab0
    SKD_METHOD float GetAwarePlayerTimer();             // sub_1406f35b0
    SKD_METHOD float GetGreetingTimer();                // sub_1406f6fa0
    SKD_METHOD HighProcessData* SetHighProcessTimeStamp(); // sub_1406fde50
    SKD_METHOD MuzzleFlashEntry* GetMuzzleFlash();      // sub_1406ff360
    SKD_METHOD float GetVoiceTimer();                   // sub_1407025a0
    SKD_METHOD BSFaceGenAnimationData* GetFaceGenAnimationData(); // sub_140720640
    SKD_METHOD InventoryEntryData* GetBothHands();      // sub_1407206a0
    SKD_METHOD void* GetWeaponBone();                   // sub_140721330
    SKD_METHOD float GetCurrentMovementSpeed();         // sub_140723330
    SKD_METHOD unsigned long long GetUpdate3DModelFlag(); // sub_140724680
    SKD_METHOD unsigned* GetOccupiedFurniture(unsigned* out /* src: GUESS (high) */); // sub_140725300
    SKD_METHOD void ResetMiddleHighHeadOffset();        // sub_140728710
    SKD_METHOD bool GetCurrentActionComplete();         // sub_1406e96e0
    SKD_METHOD void SetFollower(bool enable /* src: GUESS (medium) */); // sub_1406ea1c0
    SKD_METHOD unsigned int SetGenericLocation(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_1406ea970
    SKD_METHOD bool CheckforNewPackage_Priv(Actor* actor, bool isForced); // sub_1406ece20
    SKD_METHOD uint8_t IsSubObjectFlagSet();            // sub_1406f12b0
    SKD_METHOD void HandleDetectionActivation(Actor* obj /* src: GUESS (medium) */); // sub_1406f1f50
    SKD_METHOD IAIWorldLocation* GetSandboxLocation();  // sub_1406f2210
    SKD_METHOD HighProcessData* InitDialogueHighData(); // sub_1406f2750
    SKD_METHOD void* GetSubtitleItem();              // sub_1406f4030
    SKD_METHOD void* GetHighProcessUnk358();            // sub_1406f5140
    SKD_METHOD uint8_t fk03_GetParentByte472();         // sub_1406f63a0
    SKD_METHOD bool CanForceGreet(Actor* candidate /* src: GUESS (medium) */); // sub_1406f6560
    SKD_METHOD void* FaceGenKeyframe_GetSubBlockOrDefault(bool useAltBlock /* src: GUESS (high) */); // sub_1406f66f0
    SKD_METHOD unsigned* GetLastExtDoorActivated_f6de0(unsigned* out /* src: GUESS (medium) */); // sub_1406f6de0
    SKD_METHOD TESTopicInfo* GetDialogueSpeakerRef();   // sub_1406f6fe0
    SKD_METHOD float GetDialogueDistanceOrZero();       // sub_1406f7020
    SKD_METHOD float ActorProcessData_GetFloat3AC();    // sub_1406fd960
    SKD_METHOD void FadeAndDisable(Actor* actor, void* p3__p, void* p4__p); // sub_1406fe110
    SKD_METHOD TESForm* GetCurrentProcessIdle();        // sub_1406ff3e0
    SKD_METHOD HighProcessData* SetHighSlotIfUnset(int slotIndex /* src: GUESS (high) */, int16_t newIndex /* src: GUESS (high) */); // sub_1406ffeb0
    SKD_METHOD TESShout* GetCurrentShout();        // sub_140700060
    SKD_METHOD void fk03_SetSubObjectFloatByIndex(int index, float value); // sub_140700180
    SKD_METHOD void SetRegenDelay(int regenKind /* src: GUESS (high) */, float delaySeconds /* src: GUESS (high) */);    // sub_1407001c0
    SKD_METHOD void* GetAttackData();                   // sub_140700c60
    SKD_METHOD uint32_t GetPlayerActionReactionType();  // sub_140700e70
    SKD_METHOD void RefreshLockedState(Actor* arg /* src: GUESS (low) */); // sub_140701cf0
    SKD_METHOD void* GetMovementControllerOrDefault();  // sub_1407023c0
    SKD_METHOD void* GetHighProcessMovementData();      // sub_1407024d0
    SKD_METHOD bhkRefObject* GetHighProcessRefPtr();    // sub_140702650
    SKD_METHOD char* QPathingDesiredOrientation();      // sub_140703010
    SKD_METHOD float* QPathingDesiredMovementSpeed();   // sub_140703030
    SKD_METHOD void ClearCurrentIdleAnimationData();    // sub_140703bf0
    SKD_METHOD void StoreBonePointers(void* sourceObj__p, NiAVObject* keyObj /* src: GUESS (low) */); // sub_140721370
    SKD_METHOD TESPackage* GetRunOncePackage();         // sub_140721f50
    SKD_METHOD bool ShouldDisableCharController(TESObjectREFR* target /* src: GUESS (low) */, unsigned int slot /* src: GUESS (low) */); // sub_140722da0
    SKD_METHOD void* GetMovementRotation();             // sub_1407233b0
    SKD_METHOD void SetAttackSpeedMultiplier(bool enable /* src: GUESS (medium) */); // sub_140724430
    SKD_METHOD uint8_t IsChildFlagSet();                // sub_1407245c0
    SKD_METHOD void InvalidateCommandedActorEffect(ReanimateEffect* target /* src: GUESS (medium) */); // sub_140726ee0
    SKD_METHOD float GetScriptRefractionPower();        // sub_1407270f0
    SKD_METHOD float FK03_GetOwnerFloat2B0();           // sub_140727e10
    SKD_METHOD float GetMiddleHighUnk2B8();             // sub_140727e50
    SKD_METHOD uint32_t* GetBleedoutAttacker(uint32_t* out /* src: GUESS (high) (caller-supplied return buffer) */); // sub_140727eb0
    SKD_METHOD void ResetHeldFloatFromGlobal();         // sub_1407286d0
    SKD_METHOD void ResetMiddleHighTimer();             // sub_1407286f0
    SKD_METHOD char* GetFollowTarget(char* b);          // sub_1406e9720
    SKD_METHOD void ClearDialogTarget();                // sub_1406f21f0
    SKD_METHOD void SetSandboxLocation(char* b);        // sub_1406f2230
    SKD_METHOD void ResetSearchChatterTimer();          // sub_1406f2520
    SKD_METHOD void SetAvoidWaitTimer(float b);         // sub_1406f44a0
    SKD_METHOD unsigned char GetCommandState();         // sub_1406f5120
    SKD_METHOD void SetSoundDelay(float b);             // sub_1406f52b0
    SKD_METHOD void SetIdleTimer(float b);              // sub_1406f5500
    SKD_METHOD void SetProcedureEvalTimer(float b);     // sub_1406f5ea0
    SKD_METHOD void SetPlantedExplosive(char* b);       // sub_1406f6360
    SKD_METHOD void SetDualCasting(char* b);            // sub_1406f6400
    SKD_METHOD void ClearMovementStopped();             // sub_1406f6dc0
    SKD_METHOD void SetDoorActivated(char* b, char* c); // sub_1406f6e10
    SKD_METHOD void ForceDetectionUpdate();             // sub_1406f6f80
    SKD_METHOD void SetGreetingTimer(float b);          // sub_1406f6fc0
    SKD_METHOD void SetPackageEndTimerValue(float b);   // sub_1406f7240
    SKD_METHOD void SetStartedConversation(char* b);    // sub_1406f72a0
    SKD_METHOD void ModNumberGuardsArresting(char* b);  // sub_1406fd9c0
    SKD_METHOD void SetArrested(char* b);               // sub_1406fdd60
    SKD_METHOD void SetBumped(char* b);                 // sub_1406fde10
    SKD_METHOD void SetDeathForce(float b);             // sub_1406ff210
    SKD_METHOD void SetPathLookAtTarget(char* b);       // sub_1406ff4e0
    SKD_METHOD void SetCurrentVoiceState(char* b);      // sub_140700040
    SKD_METHOD void SetVoiceRecoveryTime(float b);      // sub_140700120
    SKD_METHOD void SetCrimeReaction(char* b);          // sub_140701320
    SKD_METHOD void FreezeGraphLocomotionEvents(char* b); // sub_1407013c0
    SKD_METHOD void SetFarGeometry(char* b);            // sub_140701e20
    SKD_METHOD void SetSkippedLastUpdate(char* b);      // sub_1407025e0
    SKD_METHOD void SetMaxAlpha(float b);               // sub_140702990
    SKD_METHOD void SetApproachingAutoTeleportDoor(char* b); // sub_140703340
    SKD_METHOD void SetAnimationActiveFlag(char* b);    // sub_1407035c0
    SKD_METHOD char* QKnowledgeArray();                 // sub_140704c50
    SKD_METHOD void SetRunOnceProcedureIndex(char* b);  // sub_140722050
    SKD_METHOD void AddToRunOnceProcedureIndex(char* b); // sub_140722090
    SKD_METHOD void SetPitch(float b);                  // sub_140723430
    SKD_METHOD void SetEating(char* b);                 // sub_1407235a0
    SKD_METHOD unsigned char GetEating();               // sub_1407235c0
    SKD_METHOD void SetFleeing(char* b);                // sub_1407235e0
    SKD_METHOD unsigned char GetFleeing();              // sub_140723600
    SKD_METHOD void ClearAll3DUpdateFlags();            // sub_140724640
    SKD_METHOD void SetTorchEvalTimer(float b);         // sub_140725e40
    SKD_METHOD void SetFurniture(char* b, char* c);     // sub_140726fe0
    SKD_METHOD void SetAlphaMult(float b);              // sub_1407270d0
    SKD_METHOD void SetForceNextUpdate(char* b);        // sub_140727240
    SKD_METHOD unsigned char GetForceNextUpdate();      // sub_140727260
    SKD_METHOD unsigned char GetIsSummonedCreature();   // sub_1407272a0
    SKD_METHOD unsigned char GetDyingFromBleedout();    // sub_140727ee0
    SKD_METHOD unsigned char GetKillQueued();           // sub_140727f20
    SKD_METHOD void SetKillQueued(char* b);             // sub_140727f40
};

static_assert(sizeof(AIProcess) == 0x140, "AIProcess layout");
static_assert(offsetof(AIProcess, middleLow) == 0x00, "AIProcess layout");
static_assert(offsetof(AIProcess, middleHigh) == 0x08, "AIProcess layout");
static_assert(offsetof(AIProcess, high) == 0x10, "AIProcess layout");
static_assert(offsetof(AIProcess, currentPackage) == 0x18, "AIProcess layout");
static_assert(offsetof(AIProcess, hourLastProcessed) == 0x48, "AIProcess layout");
static_assert(offsetof(AIProcess, dateLastProcessed) == 0x4C, "AIProcess layout");
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "AIProcess layout");
static_assert(offsetof(AIProcess, numberItemsActivate) == 0x58, "AIProcess layout");
static_assert(offsetof(AIProcess, pad05C) == 0x5C, "AIProcess layout");
static_assert(offsetof(AIProcess, objects) == 0x60, "AIProcess layout");
static_assert(offsetof(AIProcess, genericLocations) == 0x70, "AIProcess layout");
static_assert(offsetof(AIProcess, acquireObject) == 0x80, "AIProcess layout");
static_assert(offsetof(AIProcess, savedAcquireObject) == 0x88, "AIProcess layout");
static_assert(offsetof(AIProcess, essentialDownTimer) == 0x90, "AIProcess layout");
static_assert(offsetof(AIProcess, deathTime) == 0x94, "AIProcess layout");
static_assert(offsetof(AIProcess, trackedDamage) == 0x98, "AIProcess layout");
static_assert(offsetof(AIProcess, pad09C) == 0x9C, "AIProcess layout");
static_assert(offsetof(AIProcess, equippedForms) == 0xA0, "AIProcess layout");
static_assert(offsetof(AIProcess, modelHandles) == 0xB8, "AIProcess layout");
static_assert(offsetof(AIProcess, equippedObjects) == 0xF0, "AIProcess layout");
static_assert(offsetof(AIProcess, itemBeingUsed) == 0x100, "AIProcess layout");
static_assert(offsetof(AIProcess, combatDelayTimer) == 0x108, "AIProcess layout");
static_assert(offsetof(AIProcess, followTarget) == 0x110, "AIProcess layout");
static_assert(offsetof(AIProcess, target) == 0x114, "AIProcess layout");
static_assert(offsetof(AIProcess, arrestTarget) == 0x118, "AIProcess layout");
static_assert(offsetof(AIProcess, targetFormList) == 0x120, "AIProcess layout");
static_assert(offsetof(AIProcess, topicToSay) == 0x128, "AIProcess layout");
static_assert(offsetof(AIProcess, unk130) == 0x130, "AIProcess layout");
static_assert(offsetof(AIProcess, formListNumb) == 0x134, "AIProcess layout");
static_assert(offsetof(AIProcess, lowProcessFlags) == 0x136, "AIProcess layout");
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess layout");
static_assert(offsetof(AIProcess, skippedTimeStampForPathing) == 0x138, "AIProcess layout");
static_assert(offsetof(AIProcess, ignoringCombat) == 0x139, "AIProcess layout");
static_assert(offsetof(AIProcess, endAlarmOnActor) == 0x13A, "AIProcess layout");
static_assert(offsetof(AIProcess, escortingPlayer) == 0x13B, "AIProcess layout");
static_assert(offsetof(AIProcess, pad13C) == 0x13C, "AIProcess layout");
