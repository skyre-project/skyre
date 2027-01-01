// HighProcessData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/actors/HighProcessData/HighProcessData.cpp, src/game/actors/HighProcessData/HighProcessData_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSNavmesh;
struct BGSAttackData;
struct Crime;
struct DetectionEvent;
struct DialogueItem;
struct IAnimationSetCallbackFunctor;
struct MagicItem;
struct MuzzleFlashEntry;
struct NiBillboardNode;
struct NiRefObject;
struct PathingRequestFlee;
struct SpellItem;
struct Struct_1406f5f90;
struct TESIdleForm;
struct TESObjectREFR;
struct TESShout;
struct TESTopicInfo;

struct Actor;  // classhdr: method type
struct BSFaceGenAnimationData;  // classhdr: method type
struct IAIWorldLocation;
struct HighProcessData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    uint32_t voiceState;                      // 00  REX::TEnumSet<VOICE_STATE, std::uint32_t>
    uint32_t pad004;                          // 04  std::uint32_t
    TESShout* currentShout;                   // 08
    uint32_t currentShoutVariation;           // 10  TESShout::VariationID
    float voiceTimeElapsed;                   // 14
    float voiceRecoveryTime;                  // 18
    float healthRegenDelay;                   // 1C
    float staminaRegenDelay;                  // 20
    float magickaRegenDelay;                  // 24
    IAIWorldLocation* sandboxLocation;        // 28  src: FO4_PDB (HighProcessData::pSandBoxLocation)
    clib::BSTArray<uint32_t> lastSpokenToArray; // 30  BSTArray<ActorHandle>
    uint64_t lastSpokenToLock;                // 48  std::uint64_t  // src: GUESS (confidence: high) (spin lock held around every change of lastSpokenToArray)
    clib::BGSAnimationSequencer animSequencer; // 50  BGSAnimationSequencer
    clib::NiPoint3 pathingCurrentMovementSpeed; // 88  NiPoint3
    clib::NiPoint3 pathingCurrentRotationSpeed; // 94  NiPoint3
    clib::NiPoint3 pathingDesiredPosition;    // A0  NiPoint3
    clib::NiPoint3 pathingDesiredOrientation; // AC  NiPoint3
    clib::NiPoint3 pathingDesiredMovementSpeed; // B8  NiPoint3
    clib::NiPoint3 pathingDesiredRotationSpeed; // C4  NiPoint3
    uint32_t motionFeedbackTimer;             // D0  std::uint32_t  // src: FO4_PDB +0xD0 (old: unk0D0)
    float lastBumpDirection;                  // D4
    uint32_t lastExtDoorActivated;            // D8  ObjectRefHandle
    float activationHeight;                   // DC
    uint32_t reanimateCaster;                 // E0  ActorHandle
    uint32_t pad0E4;                          // E4  std::uint32_t
    MagicItem* reanimateSpell;                // E8
    clib::Movement__TypeData currentMovementType; // F0  Movement::TypeData
    uint32_t fadeState;                       // 130  REX::TEnumSet<FADE_STATE, std::uint32_t>
    float fadeAlpha;                          // 134
    TESObjectREFR* fadeTrigger;               // 138
    uint32_t headTrackTarget[6];              // 140  ObjectRefHandle [HEAD_TRACK_TYPE::kTotal]
    bool headTracked[6];                      // 158
    uint16_t unk15E;                          // 15E  std::uint16_t
    float headTrackTargetTimer;               // 160
    clib::NiPoint3 headTrackTargetOffset;     // 164  NiPoint3
    float headTrackHoldOffsetHoldTimer;       // 170
    float headTrackTargetOffsetTimer;         // 174
    uint32_t lastTarget;                      // 178  ObjectRefHandle
    uint32_t pathLookAtTarget;                // 17C  ObjectRefHandle
    void* unk180;                             // 180
    void* unk188;                             // 188
    void* unk190;                             // 190  BSTSmartPointer<Data190>
    void* unk198;                             // 198  BSTSmartPointer<Data190>
    float cachedPathingLocation;              // 1A0  // src: FO4_PDB (confidence: high) HighProcessData::CachedPathingLocation (the cached pathing location in the matching get and clear functions)
    float cachedPathingLocationLocationY;     // 1A4  // src: FO4_PDB (confidence: high) HighProcessData::CachedPathingLocation.Location.y (compared with the actor's y before reusing the cached location)
    float cachedPathingLocationLocationZ;     // 1A8  // src: FO4_PDB (confidence: high) HighProcessData::CachedPathingLocation.Location.z (compared with the actor's z, same 8 unit limit, before reusing the cache)
    uint32_t unk1AC;                          // 1AC  std::uint32_t
    BSNavmesh* cachedPathingLocationNavMesh;  // 1B0  // src: FO4_PDB (confidence: high) HighProcessData::CachedPathingLocation.pNavMesh (null check, then its mesh is compared with the saved one, as in Fallout 4)  // type src: FO4_PDB
    uint64_t unk1B8;                          // 1B8  std::uint64_t
    uint64_t unk1C0;                          // 1C0  std::uint64_t
    uint64_t unk1C8;                          // 1C8  std::uint64_t
    uint64_t cachedPathingLocationNavmesh;    // 1D0  std::uint64_t  // src: FO4_PDB (confidence: high) HighProcessData::pCachedPathingLocationNavmesh (cleared after the cached location; compared with its navmesh's mesh)
    uint64_t cachedPathingLocationLock;       // 1D8  std::uint64_t  // src: FO4_PDB +0x1D8 (old: unk1D8)
    float prevTailPitchChange;                // 1E0  // src: FO4_PDB +0x1E0 (old: unk1E0)
    float cachedActorHeight;                  // 1E4
    NiRefObject* phantom;                     // 1E8  NiPointer<NiRefObject>  // src: GUESS (confidence: high) (shape phantom made by SetupPhantom only when empty, released in destructor)
    uint32_t iniDetectDoorsForPathingTime;    // 1F0  std::uint32_t  // src: EXE +0x1F0 (old: unk1F0)
    clib::AITimeStamp bumpTimer;              // 1F4  AITimeStamp
    clib::AITimeStamp bumpReactionSmallWaitTimer; // 1F8  AITimeStamp  // src: EXE +0x1F8 (old: unk1F8)
    uint32_t bumpedState;                     // 1FC  BUMP_TYPE
    float takeBackTimer;                      // 200
    uint32_t pad204;                          // 204  std::uint32_t
    void* avoidAreas;                         // 208  Data208*  // src: FO4_PDB +0x208 (old: unk208)
    float avoidWaitTimer;                     // 210
    uint32_t playerActionReaction;            // 214  PLAYER_ACTION
    clib::BSFixedString voiceSubtitle;        // 218  BSFixedString
    clib::BSTArray<void> knowledgeArray;      // 220  BSTArray<BSTTuple<FormID, NiPointer<ActorKnowledge>>>
    clib::BSReadWriteLock knowledgeLock;      // 238  mutable BSReadWriteLock
    clib::BSTArray<void*> queueofGreetings;   // 240  BSTArray<QueuedDialogueType*>
    BGSAttackData* attackData;                // 258  NiPointer<BGSAttackData>
    clib::NiPoint3 locationOffsetByWaterPoint; // 260  NiPoint3
    uint32_t unk26C;                          // 26C  std::uint32_t
    uint64_t dialogueTopic;                   // 270  std::uint64_t  // src: GUESS (confidence: high) +0x270 (old: unk270)
    float distanceSqFromPlayer;               // 278  // src: FO4_PDB +0x278 (old: unk278)
    clib::NiPoint3 deathForceDirection;       // 27C  NiPoint3
    float deathForce;                         // 288
    float lastAngleToCamera;                  // 28C  // src: FO4_PDB +0x28C (old: unk28C)
    float aiTalkToNPCTimer;                   // 290  // src: EXE +0x290 (old: unk290)
    float detectListTimer;                    // 294  // src: FO4_PDB +0x294 (old: unk294)
    float idleChatterTimer;                   // 298  // src: FO4_PDB +0x298 (old: unk298)
    float clearTalkToListTimer;               // 29C
    float maxAlpha;                           // 2A0
    float evaluatePackageTimer;               // 2A4  // src: EXE +0x2A4 (old: unk2A4)
    float actionDelayTimer;                   // 2A8  // src: GUESS (confidence: medium) (float counted down in use-item and use-weapon; the next attack waits until it is 0)
    float procedureEvalTimer;                 // 2AC  // src: FO4_PDB (confidence: medium) HighProcessData::fProcedureEvalTimer (same place in a run of timers that agree)
    float checkToTalkTimer;                   // 2B0
    uint32_t randomEventID;                   // 2B4  std::uint32_t  // src: FO4_PDB +0x2B4 (old: unk2B4)
    uint64_t unk2B8;                          // 2B8  std::uint64_t
    uint64_t unk2C0;                          // 2C0  std::uint64_t
    uint32_t unk2C8;                          // 2C8
    float evaluateAcquireTimer;               // 2CC  // src: GUESS (confidence: medium) (timer that the acquire evaluation counts down)
    uint64_t unk2D0;                          // 2D0  std::uint64_t
    uint32_t animAction;                      // 2D8  std::uint32_t
    clib::NiPoint3 leftWeaponLastPos;         // 2DC  NiPoint3
    clib::NiPoint3 rightWeaponLastPos;        // 2E8  NiPoint3
    uint32_t greetActor;                      // 2F4  ObjectRefHandle
    float soundDelay;                         // 2F8
    clib::BSSoundHandle soundHandles[2];      // 2FC  BSSoundHandle [2]
    float greetingTimer;                      // 314
    float exclusiveTimer;                     // 318
    float idleTimer;                          // 31C
    float detectGreetTimer;                   // 320
    float breathTimer;                        // 324
    float voiceTimer;                         // 328
    float dyingTimer;                         // 32C
    TESTopicInfo* lastGreeting;               // 330
    uint64_t unk338;                          // 338  std::uint64_t
    float awarePlayerTimer;                   // 340
    uint32_t unk344;                          // 344  std::uint32_t
    TESIdleForm* currentProcessIdle;          // 348
    uint32_t currentIdleRefHandle;            // 350  RefHandle  // src: GUESS (confidence: medium) (reference handle saved with currentProcessIdle and passed to SetupSpecialIdle)
    uint32_t idleTargetHandle;                // 354  std::uint32_t  // src: FO4_PDB +0x354 (old: unk354)
    uint64_t commandPackage;                  // 358  std::uint64_t  // src: FO4_PDB +0x358 (old: unk358)
    DialogueItem* greetTopic;                 // 360  BSTSmartPointer<DialogueItem>
    uint32_t expressionOverride;              // 368  std::uint32_t  // src: GUESS (confidence: medium) (when non-zero ProcessEmotions maps it to a face expression before the scene's)
    uint32_t refHandle;                       // 36C  RefHandle  // src: GUESS (confidence: high) +0x36C (old: unk36C)
    clib::ModelDBHandle faceGenGeomHandle;    // 370  ModelDBHandle
    uint64_t packageTimeLimit;                // 378  std::uint64_t  // src: GUESS (confidence: medium) (UpdateHigh compares game time spent in the package with it; 0 means none)
    NiBillboardNode* healthBarNode;           // 380  NiPointer<NiBillboardNode>
    float actorHealthPercentage;              // 388  // src: FO4_PDB +0x388 (old: unk388)
    uint32_t healthBarEmittanceValue;         // 38C  std::uint32_t  // src: FO4_PDB +0x38C (old: unk38C)
    uint32_t numberGuardsPursuing;            // 390  std::uint32_t
    float reEquipArmorTimer;                  // 394
    clib::BSSimpleList<SpellItem*>* leveledSpellList; // 398  BSSimpleList<SpellItem*>*
    float detectionModifier;                  // 3A0
    float detectionModifierTimer;             // 3A4
    float lightLevel;                         // 3A8
    float sceneHeadTrackTimer;                // 3AC
    float pCapVoiceFailsafeTimer;             // 3B0
    uint32_t pad3B4;                          // 3B4  std::uint32_t
    Struct_1406f5f90* lipSynchAnimHandle;     // 3B8  (retail code: Struct_1406f5f90)  // src: FO4_PDB +0x3B8 (old: unk3B8)
    uint64_t lipAnimTime;                     // 3C0  std::uint64_t  // src: GUESS (confidence: high) (zeroed by SetLipAnim, advanced by frame time, times 30 gives the lip frame)
    MuzzleFlashEntry* muzzleFlash;            // 3C8  MuzzleFlash*  (retail code: MuzzleFlashEntry)
    uint32_t detectionCounter;                // 3D0  std::uint32_t  // src: FNV_XBOX_PDB
    uint32_t pad3D4;                          // 3D4  std::uint32_t
    DetectionEvent* actorsGeneratedDetectionEvent; // 3D8
    void* detectionListener;                  // 3E0  NiPointer<StandardDetectionListener>
    uint64_t updateDetectionTimer;            // 3E8  std::uint64_t  // src: FO4_PDB +0x3E8 (old: unk3E8)
    PathingRequestFlee* request;              // 3F0  (retail code: PathingRequestFlee)  // src: FO4_PDB +0x3F0 (old: unk3F0)
    int16_t replacedItemTypes[4];             // 3F8  // src: GUESS (confidence: high) (16-bit hand item types set by StoreReplacedItemType, read by GetReplacedItemType)
    clib::BSTSmallArray<8> queuedAnimationActions; // 400  BSTSmallArray<std::uint64_t>  // src: GUESS (confidence: high) (action ids appended here are run and cleared by RunQueuedAnimationActionAndAdjustments)
    clib::NiPoint3 animationDelta;            // 418  NiPoint3
    clib::NiPoint3 animationAngleMod;         // 424  NiPoint3
    IAnimationSetCallbackFunctor* animationSetCallbackFunctor; // 430  BSTSmartPointer<IAnimationSetCallbackFunctor>  // src: GUESS (confidence: medium) +0x430 (old: unk430)
    float absorbTimer;                        // 438
    float tryTalkIdleTimer;                   // 43C  // src: FO4_PDB +0x43C (old: unk43C)
    Crime* crimeToReactTo;                    // 440
    int16_t procedureUseCount;                // 448  // src: GUESS (confidence: medium) (counts uses or shots in the current procedure; compared with volley size, then zeroed)
    int16_t shotsToFire;                      // 44A  // src: GUESS (confidence: medium) (the use count is compared with this number)
    int16_t volleyCount;                      // 44C  // src: GUESS (confidence: medium) (volleys fired in the current procedure)
    int16_t unk44E;                           // 44E
    bool processGreetSayTo;                   // 450  // src: FO4_PDB +0x450 (old: unk450)
    uint8_t checkDeadTalk;                    // 451  std::uint8_t  // src: FO4_PDB +0x451 (old: unk451)
    uint8_t skippedUpdate;                    // 452  std::uint8_t  // src: FO4_PDB +0x452 (old: unk452)
    uint8_t automaticFireAtLeastOne;          // 453  std::uint8_t  // src: FO4_PDB +0x453 (old: unk453)
    bool greetingPlayer;                      // 454
    uint8_t pickNewIdle;                      // 455  std::uint8_t  // src: FO4_PDB +0x455 (old: unk455)
    uint8_t skipVoiceEndIdleStop;             // 456  std::uint8_t  // src: FO4_PDB +0x456 (old: unk456)
    bool detectAlert;                         // 457
    bool talkingToPC;                         // 458
    bool inCommandState;                      // 459
    uint8_t activateAnim;                     // 45A  std::uint8_t  // src: FO4_PDB +0x45A (old: unk45A)
    uint8_t stop;                             // 45B  std::uint8_t  // src: FO4_PDB +0x45B (old: unk45B)
    uint8_t unequippedArmorToSwim;            // 45C  std::uint8_t  // src: FO4_PDB +0x45C (old: unk45C)
    uint8_t allowForceReadyWeapon;            // 45D  std::uint8_t  // src: FO4_PDB +0x45D (old: unk45D)
    uint8_t activateReady;                    // 45E  std::uint8_t  // src: FO4_PDB +0x45E (old: unk45E)
    bool isDualCasting;                       // 45F
    bool getPlantedExplosive;                 // 460
    bool approachingAutoTeleportDoor;         // 461
    bool arrested;                            // 462
    bool forceGreeting;                       // 463  // src: FO4_PDB (confidence: high) HighProcessData::bForceGreeting (same order in Revert and load, just before queued activation)
    bool queuedActivation;                    // 464  // src: FO4_PDB +0x464 (old: unk464)
    bool isDoingSayTo;                        // 465  // src: FO4_PDB +0x465 (old: unk465)
    bool hiding;                              // 466  // src: FO4_PDB +0x466 (old: unk466)
    bool stopShoutAudioManually;              // 467  // src: FO4_PDB +0x467 (old: unk467)
    bool farGeometry;                         // 468
    bool procedureDoesEquip;                  // 469  // src: FO4_PDB +0x469 (old: unk469)
    bool forceRotate;                         // 46A  // src: FO4_PDB +0x46A (old: unk46A)
    bool deathDialogue;                       // 46B
    bool fistsDrawn;                          // 46C
    bool freezeGraphLocomotionChannels;       // 46D  // src: FO4_PDB +0x46D (old: unk46D)
    bool freezeGraphLocomotionEvents;         // 46E  // src: FO4_PDB +0x46E (old: unk46E)
    bool allowRotation;                       // 46F
    bool doorActivated;                       // 470
    bool startedDialogue;                     // 471  // src: FO4_PDB +0x471 (old: unk471)
    bool aggroRadiusStarted;                  // 472
    uint8_t pad473;                           // 473  std::uint8_t
    uint32_t pad474;                          // 474  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ClearHeadtrackTarget(int idx /* src: GUESS (high) */, char flag /* src: GUESS (medium) */); // sub_14071dcf0
    SKD_METHOD void SetHeadtrackTarget(int idx /* src: GUESS (medium) */, TESObjectREFR* target /* src: GUESS (high) */); // sub_14071fa50
    SKD_METHOD void ValidateTrackTargetHandles();       // sub_14071fc90
    SKD_METHOD void SendCombatEvent(void* handleA__p, void* handleB__p, int flags /* src: GUESS (low) */); // sub_1405651c0
    SKD_METHOD void UpdateActorState(void* a2__p, Actor* a3, BSFaceGenAnimationData* a4); // sub_14071eb00
    SKD_METHOD void StartSpeech(void* soundInfo__p, Actor* actor /* src: GUESS (medium) (boolBits written) */, Actor* sndArg4 /* src: GUESS (low) */, long long sndArg5 /* src: GUESS (low) */, bool flag6 /* src: GUESS (low) */); // sub_14071edf0
    SKD_METHOD void RefreshHeadTrackTarget();           // sub_14071ea00
    SKD_METHOD void SetHeadTrackTarget(int idx /* src: GUESS (medium) */, TESObjectREFR* obj /* src: GUESS (medium) */); // sub_14071f9c0
    SKD_METHOD void* Construct();                       // sub_14071b5f0
    SKD_METHOD void Destruct();                         // sub_14071c490
};

static_assert(sizeof(HighProcessData) == 0x478, "HighProcessData layout");
static_assert(offsetof(HighProcessData, voiceState) == 0x00, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pad004) == 0x04, "HighProcessData layout");
static_assert(offsetof(HighProcessData, currentShout) == 0x08, "HighProcessData layout");
static_assert(offsetof(HighProcessData, currentShoutVariation) == 0x10, "HighProcessData layout");
static_assert(offsetof(HighProcessData, voiceTimeElapsed) == 0x14, "HighProcessData layout");
static_assert(offsetof(HighProcessData, voiceRecoveryTime) == 0x18, "HighProcessData layout");
static_assert(offsetof(HighProcessData, healthRegenDelay) == 0x1C, "HighProcessData layout");
static_assert(offsetof(HighProcessData, staminaRegenDelay) == 0x20, "HighProcessData layout");
static_assert(offsetof(HighProcessData, magickaRegenDelay) == 0x24, "HighProcessData layout");
static_assert(offsetof(HighProcessData, sandboxLocation) == 0x28, "HighProcessData layout");
static_assert(offsetof(HighProcessData, lastSpokenToArray) == 0x30, "HighProcessData layout");
static_assert(offsetof(HighProcessData, lastSpokenToLock) == 0x48, "HighProcessData layout");
static_assert(offsetof(HighProcessData, animSequencer) == 0x50, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pathingCurrentMovementSpeed) == 0x88, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pathingCurrentRotationSpeed) == 0x94, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pathingDesiredPosition) == 0xA0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pathingDesiredOrientation) == 0xAC, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pathingDesiredMovementSpeed) == 0xB8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pathingDesiredRotationSpeed) == 0xC4, "HighProcessData layout");
static_assert(offsetof(HighProcessData, motionFeedbackTimer) == 0xD0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, lastBumpDirection) == 0xD4, "HighProcessData layout");
static_assert(offsetof(HighProcessData, lastExtDoorActivated) == 0xD8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, activationHeight) == 0xDC, "HighProcessData layout");
static_assert(offsetof(HighProcessData, reanimateCaster) == 0xE0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pad0E4) == 0xE4, "HighProcessData layout");
static_assert(offsetof(HighProcessData, reanimateSpell) == 0xE8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, currentMovementType) == 0xF0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, fadeState) == 0x130, "HighProcessData layout");
static_assert(offsetof(HighProcessData, fadeAlpha) == 0x134, "HighProcessData layout");
static_assert(offsetof(HighProcessData, fadeTrigger) == 0x138, "HighProcessData layout");
static_assert(offsetof(HighProcessData, headTrackTarget) == 0x140, "HighProcessData layout");
static_assert(offsetof(HighProcessData, headTracked) == 0x158, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk15E) == 0x15E, "HighProcessData layout");
static_assert(offsetof(HighProcessData, headTrackTargetTimer) == 0x160, "HighProcessData layout");
static_assert(offsetof(HighProcessData, headTrackTargetOffset) == 0x164, "HighProcessData layout");
static_assert(offsetof(HighProcessData, headTrackHoldOffsetHoldTimer) == 0x170, "HighProcessData layout");
static_assert(offsetof(HighProcessData, headTrackTargetOffsetTimer) == 0x174, "HighProcessData layout");
static_assert(offsetof(HighProcessData, lastTarget) == 0x178, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pathLookAtTarget) == 0x17C, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk180) == 0x180, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk188) == 0x188, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk190) == 0x190, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk198) == 0x198, "HighProcessData layout");
static_assert(offsetof(HighProcessData, cachedPathingLocation) == 0x1A0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, cachedPathingLocationLocationY) == 0x1A4, "HighProcessData layout");
static_assert(offsetof(HighProcessData, cachedPathingLocationLocationZ) == 0x1A8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk1AC) == 0x1AC, "HighProcessData layout");
static_assert(offsetof(HighProcessData, cachedPathingLocationNavMesh) == 0x1B0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk1B8) == 0x1B8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk1C0) == 0x1C0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk1C8) == 0x1C8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, cachedPathingLocationNavmesh) == 0x1D0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, cachedPathingLocationLock) == 0x1D8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, prevTailPitchChange) == 0x1E0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, cachedActorHeight) == 0x1E4, "HighProcessData layout");
static_assert(offsetof(HighProcessData, phantom) == 0x1E8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, iniDetectDoorsForPathingTime) == 0x1F0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, bumpTimer) == 0x1F4, "HighProcessData layout");
static_assert(offsetof(HighProcessData, bumpReactionSmallWaitTimer) == 0x1F8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, bumpedState) == 0x1FC, "HighProcessData layout");
static_assert(offsetof(HighProcessData, takeBackTimer) == 0x200, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pad204) == 0x204, "HighProcessData layout");
static_assert(offsetof(HighProcessData, avoidAreas) == 0x208, "HighProcessData layout");
static_assert(offsetof(HighProcessData, avoidWaitTimer) == 0x210, "HighProcessData layout");
static_assert(offsetof(HighProcessData, playerActionReaction) == 0x214, "HighProcessData layout");
static_assert(offsetof(HighProcessData, voiceSubtitle) == 0x218, "HighProcessData layout");
static_assert(offsetof(HighProcessData, knowledgeArray) == 0x220, "HighProcessData layout");
static_assert(offsetof(HighProcessData, knowledgeLock) == 0x238, "HighProcessData layout");
static_assert(offsetof(HighProcessData, queueofGreetings) == 0x240, "HighProcessData layout");
static_assert(offsetof(HighProcessData, attackData) == 0x258, "HighProcessData layout");
static_assert(offsetof(HighProcessData, locationOffsetByWaterPoint) == 0x260, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk26C) == 0x26C, "HighProcessData layout");
static_assert(offsetof(HighProcessData, dialogueTopic) == 0x270, "HighProcessData layout");
static_assert(offsetof(HighProcessData, distanceSqFromPlayer) == 0x278, "HighProcessData layout");
static_assert(offsetof(HighProcessData, deathForceDirection) == 0x27C, "HighProcessData layout");
static_assert(offsetof(HighProcessData, deathForce) == 0x288, "HighProcessData layout");
static_assert(offsetof(HighProcessData, lastAngleToCamera) == 0x28C, "HighProcessData layout");
static_assert(offsetof(HighProcessData, aiTalkToNPCTimer) == 0x290, "HighProcessData layout");
static_assert(offsetof(HighProcessData, detectListTimer) == 0x294, "HighProcessData layout");
static_assert(offsetof(HighProcessData, idleChatterTimer) == 0x298, "HighProcessData layout");
static_assert(offsetof(HighProcessData, clearTalkToListTimer) == 0x29C, "HighProcessData layout");
static_assert(offsetof(HighProcessData, maxAlpha) == 0x2A0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, evaluatePackageTimer) == 0x2A4, "HighProcessData layout");
static_assert(offsetof(HighProcessData, actionDelayTimer) == 0x2A8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, procedureEvalTimer) == 0x2AC, "HighProcessData layout");
static_assert(offsetof(HighProcessData, checkToTalkTimer) == 0x2B0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, randomEventID) == 0x2B4, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk2B8) == 0x2B8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk2C0) == 0x2C0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk2C8) == 0x2C8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, evaluateAcquireTimer) == 0x2CC, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk2D0) == 0x2D0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, animAction) == 0x2D8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, leftWeaponLastPos) == 0x2DC, "HighProcessData layout");
static_assert(offsetof(HighProcessData, rightWeaponLastPos) == 0x2E8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, greetActor) == 0x2F4, "HighProcessData layout");
static_assert(offsetof(HighProcessData, soundDelay) == 0x2F8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, soundHandles) == 0x2FC, "HighProcessData layout");
static_assert(offsetof(HighProcessData, greetingTimer) == 0x314, "HighProcessData layout");
static_assert(offsetof(HighProcessData, exclusiveTimer) == 0x318, "HighProcessData layout");
static_assert(offsetof(HighProcessData, idleTimer) == 0x31C, "HighProcessData layout");
static_assert(offsetof(HighProcessData, detectGreetTimer) == 0x320, "HighProcessData layout");
static_assert(offsetof(HighProcessData, breathTimer) == 0x324, "HighProcessData layout");
static_assert(offsetof(HighProcessData, voiceTimer) == 0x328, "HighProcessData layout");
static_assert(offsetof(HighProcessData, dyingTimer) == 0x32C, "HighProcessData layout");
static_assert(offsetof(HighProcessData, lastGreeting) == 0x330, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk338) == 0x338, "HighProcessData layout");
static_assert(offsetof(HighProcessData, awarePlayerTimer) == 0x340, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk344) == 0x344, "HighProcessData layout");
static_assert(offsetof(HighProcessData, currentProcessIdle) == 0x348, "HighProcessData layout");
static_assert(offsetof(HighProcessData, currentIdleRefHandle) == 0x350, "HighProcessData layout");
static_assert(offsetof(HighProcessData, idleTargetHandle) == 0x354, "HighProcessData layout");
static_assert(offsetof(HighProcessData, commandPackage) == 0x358, "HighProcessData layout");
static_assert(offsetof(HighProcessData, greetTopic) == 0x360, "HighProcessData layout");
static_assert(offsetof(HighProcessData, expressionOverride) == 0x368, "HighProcessData layout");
static_assert(offsetof(HighProcessData, refHandle) == 0x36C, "HighProcessData layout");
static_assert(offsetof(HighProcessData, faceGenGeomHandle) == 0x370, "HighProcessData layout");
static_assert(offsetof(HighProcessData, packageTimeLimit) == 0x378, "HighProcessData layout");
static_assert(offsetof(HighProcessData, healthBarNode) == 0x380, "HighProcessData layout");
static_assert(offsetof(HighProcessData, actorHealthPercentage) == 0x388, "HighProcessData layout");
static_assert(offsetof(HighProcessData, healthBarEmittanceValue) == 0x38C, "HighProcessData layout");
static_assert(offsetof(HighProcessData, numberGuardsPursuing) == 0x390, "HighProcessData layout");
static_assert(offsetof(HighProcessData, reEquipArmorTimer) == 0x394, "HighProcessData layout");
static_assert(offsetof(HighProcessData, leveledSpellList) == 0x398, "HighProcessData layout");
static_assert(offsetof(HighProcessData, detectionModifier) == 0x3A0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, detectionModifierTimer) == 0x3A4, "HighProcessData layout");
static_assert(offsetof(HighProcessData, lightLevel) == 0x3A8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, sceneHeadTrackTimer) == 0x3AC, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pCapVoiceFailsafeTimer) == 0x3B0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pad3B4) == 0x3B4, "HighProcessData layout");
static_assert(offsetof(HighProcessData, lipSynchAnimHandle) == 0x3B8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, lipAnimTime) == 0x3C0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, muzzleFlash) == 0x3C8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, detectionCounter) == 0x3D0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pad3D4) == 0x3D4, "HighProcessData layout");
static_assert(offsetof(HighProcessData, actorsGeneratedDetectionEvent) == 0x3D8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, detectionListener) == 0x3E0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, updateDetectionTimer) == 0x3E8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, request) == 0x3F0, "HighProcessData layout");
static_assert(offsetof(HighProcessData, replacedItemTypes) == 0x3F8, "HighProcessData layout");
static_assert(offsetof(HighProcessData, queuedAnimationActions) == 0x400, "HighProcessData layout");
static_assert(offsetof(HighProcessData, animationDelta) == 0x418, "HighProcessData layout");
static_assert(offsetof(HighProcessData, animationAngleMod) == 0x424, "HighProcessData layout");
static_assert(offsetof(HighProcessData, animationSetCallbackFunctor) == 0x430, "HighProcessData layout");
static_assert(offsetof(HighProcessData, absorbTimer) == 0x438, "HighProcessData layout");
static_assert(offsetof(HighProcessData, tryTalkIdleTimer) == 0x43C, "HighProcessData layout");
static_assert(offsetof(HighProcessData, crimeToReactTo) == 0x440, "HighProcessData layout");
static_assert(offsetof(HighProcessData, procedureUseCount) == 0x448, "HighProcessData layout");
static_assert(offsetof(HighProcessData, shotsToFire) == 0x44A, "HighProcessData layout");
static_assert(offsetof(HighProcessData, volleyCount) == 0x44C, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unk44E) == 0x44E, "HighProcessData layout");
static_assert(offsetof(HighProcessData, processGreetSayTo) == 0x450, "HighProcessData layout");
static_assert(offsetof(HighProcessData, checkDeadTalk) == 0x451, "HighProcessData layout");
static_assert(offsetof(HighProcessData, skippedUpdate) == 0x452, "HighProcessData layout");
static_assert(offsetof(HighProcessData, automaticFireAtLeastOne) == 0x453, "HighProcessData layout");
static_assert(offsetof(HighProcessData, greetingPlayer) == 0x454, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pickNewIdle) == 0x455, "HighProcessData layout");
static_assert(offsetof(HighProcessData, skipVoiceEndIdleStop) == 0x456, "HighProcessData layout");
static_assert(offsetof(HighProcessData, detectAlert) == 0x457, "HighProcessData layout");
static_assert(offsetof(HighProcessData, talkingToPC) == 0x458, "HighProcessData layout");
static_assert(offsetof(HighProcessData, inCommandState) == 0x459, "HighProcessData layout");
static_assert(offsetof(HighProcessData, activateAnim) == 0x45A, "HighProcessData layout");
static_assert(offsetof(HighProcessData, stop) == 0x45B, "HighProcessData layout");
static_assert(offsetof(HighProcessData, unequippedArmorToSwim) == 0x45C, "HighProcessData layout");
static_assert(offsetof(HighProcessData, allowForceReadyWeapon) == 0x45D, "HighProcessData layout");
static_assert(offsetof(HighProcessData, activateReady) == 0x45E, "HighProcessData layout");
static_assert(offsetof(HighProcessData, isDualCasting) == 0x45F, "HighProcessData layout");
static_assert(offsetof(HighProcessData, getPlantedExplosive) == 0x460, "HighProcessData layout");
static_assert(offsetof(HighProcessData, approachingAutoTeleportDoor) == 0x461, "HighProcessData layout");
static_assert(offsetof(HighProcessData, arrested) == 0x462, "HighProcessData layout");
static_assert(offsetof(HighProcessData, forceGreeting) == 0x463, "HighProcessData layout");
static_assert(offsetof(HighProcessData, queuedActivation) == 0x464, "HighProcessData layout");
static_assert(offsetof(HighProcessData, isDoingSayTo) == 0x465, "HighProcessData layout");
static_assert(offsetof(HighProcessData, hiding) == 0x466, "HighProcessData layout");
static_assert(offsetof(HighProcessData, stopShoutAudioManually) == 0x467, "HighProcessData layout");
static_assert(offsetof(HighProcessData, farGeometry) == 0x468, "HighProcessData layout");
static_assert(offsetof(HighProcessData, procedureDoesEquip) == 0x469, "HighProcessData layout");
static_assert(offsetof(HighProcessData, forceRotate) == 0x46A, "HighProcessData layout");
static_assert(offsetof(HighProcessData, deathDialogue) == 0x46B, "HighProcessData layout");
static_assert(offsetof(HighProcessData, fistsDrawn) == 0x46C, "HighProcessData layout");
static_assert(offsetof(HighProcessData, freezeGraphLocomotionChannels) == 0x46D, "HighProcessData layout");
static_assert(offsetof(HighProcessData, freezeGraphLocomotionEvents) == 0x46E, "HighProcessData layout");
static_assert(offsetof(HighProcessData, allowRotation) == 0x46F, "HighProcessData layout");
static_assert(offsetof(HighProcessData, doorActivated) == 0x470, "HighProcessData layout");
static_assert(offsetof(HighProcessData, startedDialogue) == 0x471, "HighProcessData layout");
static_assert(offsetof(HighProcessData, aggroRadiusStarted) == 0x472, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pad473) == 0x473, "HighProcessData layout");
static_assert(offsetof(HighProcessData, pad474) == 0x474, "HighProcessData layout");
