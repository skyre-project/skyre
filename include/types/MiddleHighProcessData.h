// MiddleHighProcessData -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/MiddleHighProcessData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct IAnimationSetCallbackFunctor;
struct AIPerkData;
struct ActiveEffect;
struct AnimResponse;
struct BSAnimationGraphManager;
struct BSAnimationGraphVariableCache;
struct BSFaceGenAnimationData;
struct BSFaceGenNiNode;
struct BSLightingShaderProperty;
struct DeferredHideLimb;
struct HitData;
struct InventoryEntryData;
struct MagicItem;
struct NiAVObject;
struct NiNode;
struct QueuedFile;
struct QueuedItem;
struct TESIdleForm;
struct TESObjectREFR;
struct bhkCharacterController;
struct bhkRagdollPenetrationUtil;

struct MiddleHighProcessData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    clib::BSTEventSource inventoryEventSource; // 00  BSTEventSource<void*>  // src: FO4_PDB (confidence: medium) MiddleHighProcessData::InventoryEventSource (event source constructed first, before the run once package, in both constructors)
    clib::ActorPackage runOncePackage;        // 58  ActorPackage
    clib::BSTArray<uint32_t> deadDetectList;  // 88  BSTArray<ActorHandle>
    clib::BSSimpleList<TESObjectREFR*> refListChairBed; // A0  BSSimpleList<TESObjectREFR*>
    clib::NiPoint3 rotation;                  // B0  NiPoint3
    clib::NiPoint3 rotationSpeed;             // BC  NiPoint3
    clib::NiPoint3 actorMountPosition;        // C8  NiPoint3
    clib::NiPoint3 furniturePathPoint;        // D4  NiPoint3
    clib::NiPoint3 lastSeenPosition;          // E0  NiPoint3
    uint32_t bleedoutAttacker;                // EC  std::uint32_t
    uint32_t wardState;                       // F0  MagicSystem::WardState
    uint32_t pad0F4;                          // F4  std::uint32_t
    AnimResponse* animResponse;               // F8  BSTSmartPointer<AnimResponse>
    clib::BSTArray<void> commandedActors;     // 100  BSTArray<CommandedActorData>
    NiNode* damageRootNode[6];                // 118
    NiAVObject* weaponNode;                   // 148  // src: GUESS (confidence: medium) (node named WEAPON found in the model in SetModel; returned by GetWeaponBone)
    NiNode* weaponBone;                       // 150
    NiAVObject* headNode;                     // 158
    NiAVObject* torsoNode;                    // 160
    NiAVObject* faceTargetSourceNode;         // 168
    BSFaceGenNiNode* faceNodeSkinned;         // 170
    BSLightingShaderProperty* lightingProperty; // 178  NiPointer<BSLightingShaderProperty>
    uint64_t unk180;                          // 180  std::uint64_t
    QueuedItem* itemstoEquipUnequip;          // 188
    HitData* lastHitData;                     // 190
    DeferredHideLimb* headDeferredHideLimb;   // 198
    clib::BSSimpleList<ActiveEffect*>* activeEffects; // 1A0  BSSimpleList<ActiveEffect*>*
    BSAnimationGraphManager* animationGraphManager; // 1A8  BSTSmartPointer<BSAnimationGraphManager>
    BSAnimationGraphVariableCache* animationVariableCache; // 1B0
    clib::BSTArray<void*> subGraphHandles;    // 1B8  BSTArray<void*>  // src: FO4_PDB (confidence: medium) MiddleHighProcessData::SubGraphHandleA (array of 0x20 byte sets; weapon change code uses entries two and three in both)
    clib::BSTArray<void*> subGraphIdleManagerRootA; // 1D0  BSTArray<void*>  // src: FO4_PDB +0x1D0 (old: unk1D0)
    clib::BSSpinLock lock;                    // 1E8  mutable BSSpinLock  // src: GUESS (confidence: high) +0x1E8 (old: unk1E8)
    IAnimationSetCallbackFunctor* weaponAnimationCallback;  // 1F0  // src: GUESS (confidence: medium) (ref-counted callback made when requesting weapon-change animations, then released)  // type src: EXE (the code stores or reads this class here)
    uint16_t requestedLeftHandEquipType;      // 1F8  std::uint16_t  // src: GUESS (confidence: medium) (left hand equip type ID of the weapon animations requested, 0xFFFF none)
    uint16_t requestedRightHandEquipType;     // 1FA  std::uint16_t  // src: GUESS (confidence: medium) (right hand equip type ID of the weapon animations requested, 0xFFFF none)
    uint32_t weaponChangeClearTime;           // 1FC  std::uint32_t  // src: EXE +0x1FC (old: unk1FC)
    uint32_t idleChangeClearTime;             // 200  std::uint32_t  // src: EXE +0x200 (old: unk200)
    float headHeightOffset;                   // 204
    uint32_t occupiedFurniture;               // 208  ObjectRefHandle
    uint32_t unk20C;                          // 20C  std::uint32_t
    TESIdleForm* currentIdle;                 // 210  // src: FO4_PDB +0x210 (old: unk210)
    uint32_t commandingActor;                 // 218  ActorHandle
    uint32_t pad21C;                          // 21C  std::uint32_t
    InventoryEntryData* leftHand;             // 220
    TESIdleForm* furnitureIdle;               // 228
    void* instantInteractionCallback;         // 230  // src: GUESS (confidence: high) (set through the InstantInteractionCallback smart pointer when loading those animations)
    BSFaceGenAnimationData* faceAnimationData; // 238
    MagicItem* currentPackageSpell;           // 240
    uint64_t lastBoundWeapon;                 // 248  std::uint64_t  // src: FO4_PDB +0x248 (old: unk248)
    bhkCharacterController* charController;   // 250  NiPointer<bhkCharacterController>
    bhkRagdollPenetrationUtil* penetrationDetectUtil; // 258  BSTSmartPointer<bhkRagdollPenetrationUtil>
    InventoryEntryData* rightHand;            // 260
    InventoryEntryData* bothHands;            // 268
    QueuedFile* bodyPartPreload;              // 270  NiPointer<QueuedFile>
    void* projectileClones;                   // 278  // src: GUESS (confidence: medium) (object made from projectile model and pre-clone count in TryReserveProjectileClones)
    TESIdleForm* lastIdlePlayed;              // 280
    AIPerkData* perkData;                     // 288
    uint32_t pursueTimer;                     // 290  std::uint32_t  // src: FO4_PDB +0x290 (old: unk290)
    uint32_t currentFurnitureSubgraphID;      // 294  std::uint32_t
    float sitWaitTimer;                       // 298  // src: GUESS (confidence: medium) (seconds counted down before sitting, -1 when not waiting)
    float unk29C;                             // 29C
    float packageIdleTimer;                   // 2A0  // src: FO4_PDB +0x2A0 (old: unk2A0)
    float equippedWeight;                     // 2A4  // src: FO4_PDB +0x2A4 (old: unk2A4)
    float currentMovementSpeed;               // 2A8
    float animationSpeed;                     // 2AC  // src: FO4_PDB +0x2AC (old: unk2AC)
    float explosionKnockStateExplodeDownTime; // 2B0  // src: EXE +0x2B0 (old: unk2B0)
    float bleedoutRate;                       // 2B4
    float bleedoutMaxHealth;                  // 2B8  // src: FO4_PDB +0x2B8 (old: unk2B8)
    float maximumWardPower;                   // 2BC
    float animGraphEventTimeout;              // 2C0  // src: FO4_PDB +0x2C0 (old: unk2C0)
    float torchEvaluationTimer;               // 2C4
    float alphaMult;                          // 2C8
    float scriptRefractPower;                 // 2CC
    float sleepingTimer;                      // 2D0  // src: FO4_PDB +0x2D0 (old: unk2D0)
    float deferredKillTimer;                  // 2D4
    float killMoveTimer;                      // 2D8
    float staggerMaxDuration;                 // 2DC  // src: EXE +0x2DC (old: unk2DC)
    uint32_t packageIdleNumber;               // 2E0  std::uint32_t  // src: FO4_PDB +0x2E0 (old: unk2E0)
    uint32_t reservationSlot;                 // 2E4  std::uint32_t
    uint32_t currentFurnitureMarkerID;        // 2E8  std::uint32_t
    uint32_t occupiedFurnitureMarkerId;       // 2EC  std::uint32_t  // src: FO4_PDB +0x2EC (old: unk2EC)
    uint64_t nextExtraArrow3DUpdate;          // 2F0  std::uint64_t  // src: FO4_PDB (confidence: high) MiddleHighProcessData::uiNextExtraArrow3DUpdate (time of the next extra arrow 3D update; same place after furniture marker ids)
    uint32_t deferredKill;                    // 2F8  std::uint32_t  // src: FO4_PDB +0x2F8 (old: unk2F8)
    uint32_t unk2FC;                          // 2FC  std::uint32_t
    uint32_t useItem;                         // 300  std::uint32_t  // src: FO4_PDB (confidence: medium) MiddleHighProcessData::eUseItem (old: unk300)
    uint16_t loadedLeftHandEquipType;         // 304  std::uint16_t  // src: GUESS (confidence: medium) (left hand equip type ID, copied from the requested one once animations are swapped in)
    uint16_t loadedRightHandEquipType;        // 306  std::uint16_t  // src: GUESS (confidence: medium) (right hand equip type ID, copied from the requested one once animations are swapped in)
    uint64_t animActionSuccess;               // 308  std::uint64_t  // src: FO4_PDB (confidence: high) MiddleHighProcessData::iAnimActionSuccess (old: unk308)
    uint8_t unk310;                           // 310  std::uint8_t
    uint8_t update3DModel;                    // 311  REX::TEnumSet<RESET_3D_FLAGS, std::uint8_t>
    uint16_t aimingTarget;                    // 312  std::uint16_t  // src: FO4_PDB (confidence: medium) MiddleHighProcessData::bAimingTarget (old: unk312)
    uint16_t unk314;                          // 314  std::uint16_t
    bool forceWeaponDrawn;                    // 316  // src: GUESS (confidence: medium) (set to the flag argument of ForceWeaponDrawnSheathed)
    bool unk317;                              // 317
    bool pickPackIdle;                        // 318  // src: FO4_PDB +0x318 (old: unk318)
    bool doneOnce;                            // 319  // src: FO4_PDB +0x319 (old: unk319)
    bool refreshFlareFlags;                   // 31A  // src: FO4_PDB +0x31A (old: unk31A)
    bool pickPocketed;                        // 31B
    bool summonedCreature;                    // 31C
    bool forceNextUpdate;                     // 31D
    bool unk31E;                              // 31E
    bool playedBeginIdles;                    // 31F  // src: FO4_PDB +0x31F (old: unk31F)
    bool playedEndIdles;                      // 320  // src: FO4_PDB +0x320 (old: unk320)
    bool quickPlacement;                      // 321  // src: FO4_PDB +0x321 (old: unk321)
    bool beenAttacked;                        // 322
    bool alwaysHit;                           // 323
    bool doNoDamage;                          // 324
    bool soulTrapped;                         // 325
    bool lookAt;                              // 326  // src: FO4_PDB +0x326 (old: unk326)
    bool eating;                              // 327  // src: FO4_PDB +0x327 (old: unk327)
    bool calcLight;                           // 328  // src: FO4_PDB +0x328 (old: unk328)
    bool preventCombat;                       // 329
    bool dyingFromBleedout;                   // 32A  // src: FO4_PDB +0x32A (old: unk32A)
    bool isFleeing;                           // 32B
    bool instantGetOut;                       // 32C  // src: FO4_PDB +0x32C (old: unk32C)
    bool hostileGuard;                        // 32D
    bool hasWaitedBeforeSitting;              // 32E  // src: GUESS (confidence: medium) (set after a 2.5 s wait; SitOrSleep waits while it is false)
    bool isIdleClearTimerRunning;             // 32F  // src: GUESS (confidence: medium) (while true UpdateAnimationTimers counts down idleChangeClearTime)
    bool stopIdleFailed;                      // 330  // src: FO4_PDB +0x330 (old: unk330)
    bool killQueued;                          // 331
    bool inDeferredKill;                      // 332
    bool pad333;                              // 333
    uint32_t pad334;                          // 334  std::uint32_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct();                         // sub_140733340
    SKD_METHOD void ClearAnimationSets();                  // sub_1407338f0
    SKD_METHOD __int64 ClearNodeList();                 // sub_140733e40
    SKD_METHOD void ReleaseEntryTable();                // sub_140733f00
    SKD_METHOD MiddleHighProcessData* Construct_140732de0(); // sub_140732de0
    __declspec(noinline) void ClearThreeDynamicArrays() noexcept;          // sub_140735010
};

static_assert(sizeof(MiddleHighProcessData) == 0x338, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, inventoryEventSource) == 0x00, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, runOncePackage) == 0x58, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, deadDetectList) == 0x88, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, refListChairBed) == 0xA0, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, rotation) == 0xB0, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, rotationSpeed) == 0xBC, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, actorMountPosition) == 0xC8, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, furniturePathPoint) == 0xD4, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, lastSeenPosition) == 0xE0, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, bleedoutAttacker) == 0xEC, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, wardState) == 0xF0, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, pad0F4) == 0xF4, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, animResponse) == 0xF8, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, commandedActors) == 0x100, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, damageRootNode) == 0x118, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, weaponNode) == 0x148, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, weaponBone) == 0x150, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, headNode) == 0x158, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, torsoNode) == 0x160, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, faceTargetSourceNode) == 0x168, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, faceNodeSkinned) == 0x170, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, lightingProperty) == 0x178, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, unk180) == 0x180, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, itemstoEquipUnequip) == 0x188, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, lastHitData) == 0x190, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, headDeferredHideLimb) == 0x198, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, activeEffects) == 0x1A0, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, animationGraphManager) == 0x1A8, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, animationVariableCache) == 0x1B0, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, subGraphHandles) == 0x1B8, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, subGraphIdleManagerRootA) == 0x1D0, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, lock) == 0x1E8, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, weaponAnimationCallback) == 0x1F0, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, requestedLeftHandEquipType) == 0x1F8, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, requestedRightHandEquipType) == 0x1FA, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, weaponChangeClearTime) == 0x1FC, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, idleChangeClearTime) == 0x200, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, headHeightOffset) == 0x204, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, occupiedFurniture) == 0x208, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, unk20C) == 0x20C, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, currentIdle) == 0x210, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, commandingActor) == 0x218, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, pad21C) == 0x21C, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, leftHand) == 0x220, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, furnitureIdle) == 0x228, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, instantInteractionCallback) == 0x230, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, faceAnimationData) == 0x238, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, currentPackageSpell) == 0x240, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, lastBoundWeapon) == 0x248, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, charController) == 0x250, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, penetrationDetectUtil) == 0x258, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, rightHand) == 0x260, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, bothHands) == 0x268, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, bodyPartPreload) == 0x270, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, projectileClones) == 0x278, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, lastIdlePlayed) == 0x280, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, perkData) == 0x288, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, pursueTimer) == 0x290, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, currentFurnitureSubgraphID) == 0x294, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, sitWaitTimer) == 0x298, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, unk29C) == 0x29C, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, packageIdleTimer) == 0x2A0, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, equippedWeight) == 0x2A4, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, currentMovementSpeed) == 0x2A8, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, animationSpeed) == 0x2AC, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, explosionKnockStateExplodeDownTime) == 0x2B0, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, bleedoutRate) == 0x2B4, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, bleedoutMaxHealth) == 0x2B8, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, maximumWardPower) == 0x2BC, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, animGraphEventTimeout) == 0x2C0, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, torchEvaluationTimer) == 0x2C4, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, alphaMult) == 0x2C8, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, scriptRefractPower) == 0x2CC, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, sleepingTimer) == 0x2D0, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, deferredKillTimer) == 0x2D4, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, killMoveTimer) == 0x2D8, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, staggerMaxDuration) == 0x2DC, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, packageIdleNumber) == 0x2E0, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, reservationSlot) == 0x2E4, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, currentFurnitureMarkerID) == 0x2E8, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, occupiedFurnitureMarkerId) == 0x2EC, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, nextExtraArrow3DUpdate) == 0x2F0, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, deferredKill) == 0x2F8, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, unk2FC) == 0x2FC, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, useItem) == 0x300, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, loadedLeftHandEquipType) == 0x304, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, loadedRightHandEquipType) == 0x306, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, animActionSuccess) == 0x308, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, unk310) == 0x310, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, update3DModel) == 0x311, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, aimingTarget) == 0x312, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, unk314) == 0x314, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, forceWeaponDrawn) == 0x316, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, unk317) == 0x317, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, pickPackIdle) == 0x318, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, doneOnce) == 0x319, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, refreshFlareFlags) == 0x31A, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, pickPocketed) == 0x31B, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, summonedCreature) == 0x31C, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, forceNextUpdate) == 0x31D, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, unk31E) == 0x31E, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, playedBeginIdles) == 0x31F, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, playedEndIdles) == 0x320, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, quickPlacement) == 0x321, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, beenAttacked) == 0x322, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, alwaysHit) == 0x323, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, doNoDamage) == 0x324, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, soulTrapped) == 0x325, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, lookAt) == 0x326, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, eating) == 0x327, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, calcLight) == 0x328, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, preventCombat) == 0x329, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, dyingFromBleedout) == 0x32A, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, isFleeing) == 0x32B, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, instantGetOut) == 0x32C, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, hostileGuard) == 0x32D, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, hasWaitedBeforeSitting) == 0x32E, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, isIdleClearTimerRunning) == 0x32F, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, stopIdleFailed) == 0x330, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, killQueued) == 0x331, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, inDeferredKill) == 0x332, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, pad333) == 0x333, "MiddleHighProcessData layout");
static_assert(offsetof(MiddleHighProcessData, pad334) == 0x334, "MiddleHighProcessData layout");
