// PlayerCamera -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/actors/PlayerCamera/PlayerCamera.cpp, src/game/actors/PlayerCamera/PlayerCamera_p2.cpp, src/game/actors/PlayerCamera/PlayerCamera_p3.cpp, src/game/actors/PlayerCamera/PlayerCamera_p4.cpp, src/game/actors/PlayerCamera/PlayerCamera_p5.cpp;
// keep it in step with the class file.
// REAL BASES: TESCamera at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at TESCamera=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/TESCamera.h"

struct NiNode;
struct TESCameraState;
struct bhkRigidBody;
struct PlayerCamera;

struct Actor;  // classhdr: method type
struct NiAVObject;  // classhdr: method type
struct BSFadeNode;  // classhdr: method type
struct TESObjectREFR;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct TESFurniture;  // classhdr: method type
struct PlayerCamera_vtbl {
    /* 000 */ void* (*__vecDelDtor)(PlayerCamera* self, unsigned int flags);
    /* 001 */ void* SetCameraRoot;
    /* 002 */ void (*Update)(PlayerCamera* self);
};
static_assert(sizeof(PlayerCamera_vtbl) == 0x18, "PlayerCamera vtable");

struct BGSSaveGameBuffer;  // classhdr: method type
struct PlayerCamera : public TESCamera {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PlayerCamera();                     // slot 000
    virtual SKD_METHOD void SetCameraRoot(NiNode* root /* src: COMMONLIB (SetCameraRoot a_root parameter) */) override; // slot 001  sub_1408f7cf0
    virtual SKD_METHOD void Update() override;          // slot 002  sub_1408f8680

    // flat union member was: const PlayerCamera_vtbl* vtbl;                // classhdr: vtable access

    unsigned char __vftable_BSTSingletonSDM_[0x1];    // 38  void*
    uint8_t pad039;                           // 39  std::uint8_t
    uint16_t pad03A;                          // 3A  std::uint16_t
    uint32_t cameraTarget;                    // 3C  ActorHandle
    clib::BV_PlayerCamera_tempReturnStates tempReturnStates; // 40  BSTSmallArray<TESCameraState*, CameraStates::kTotal> (view: our accesses)
    uint32_t tempReturnStatesSize;            // B0  std::uint32_t  // src: FO4_PDB (confidence: high) PlayerCamera::TempReturnStatesA.iSize (element count used in PopState and IsInFurnitureMode in both games)
    unsigned char _pad_B4[0x4];
    TESCameraState* cameraStates[13];         // B8  BSTSmartPointer<TESCameraState> [CameraStates::kTotal]
    void* cameraCaster;                       // 120  Unk120*  // src: GUESS (confidence: medium) (object made by InitCameraCaster and used by ApplyCameraCaster)
    bhkRigidBody* rigidBody;                  // 128  NiPointer<bhkRigidBody>
    uint32_t objectFadeHandle;                // 130  RefHandle
    clib::BSSpinLock lock;                    // 134  mutable BSSpinLock
    float worldFOV;                           // 13C
    float firstPersonFOV;                     // 140
    clib::NiPoint3 pos;                       // 144  NiPoint3
    float idleTimer;                          // 150
    float yaw;                                // 154
    uint32_t originalPitchToZero;             // 158  std::uint32_t  // src: FO4_PDB +0x158 (old: unk158)
    uint32_t originalPitch;                   // 15C  std::uint32_t  // src: GUESS (confidence: medium) (float pitch stored from the actor's X angle and blended back, saved)
    bool allowAutoVanityMode;                 // 160
    bool bowZoomedIn;                         // 161
    bool isWeapSheathed;                      // 162
    bool isProcessed;                         // 163
    uint8_t zeroOutPitch;                     // 164  std::uint8_t  // src: FO4_PDB (confidence: medium) PlayerCamera::bZeroOutPitch (old: unk164)
    uint8_t isStatePopPending;                // 165  std::uint8_t  // src: GUESS (confidence: medium) (when set, RefreshCameraState pops a state, applies it and clears it)
    uint16_t pad166;                          // 166  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void ReleaseMembers();                   // sub_1408f7b20
    SKD_METHOD void ForceFirstPerson();                 // sub_1408f8de0
    SKD_METHOD void ForceThirdPerson();                 // sub_1408f8f40
    SKD_METHOD char* ToggleFreeCameraMode(bool freeCameraMode /* src: GUESS (medium) */); // sub_1408f9330
    SKD_METHOD unsigned char IsInFurnitureMode();       // sub_1408f9500
    SKD_METHOD void ProcessStateTransition();           // sub_1408f9bb0
    SKD_METHOD void StartBleedoutMode();                // sub_1408f9e40
    SKD_METHOD char TryQueueFeedTarget(char* unusedArg /* src: GUESS (low) */, bool unusedFlag /* src: GUESS (low) */); // sub_1408fa1e0
    SKD_METHOD bool ApplyCameraCaster(float* cameraPos /* src: GUESS (low) */, bool allowFade /* src: GUESS (low) */); // sub_1408fa5d0
    SKD_METHOD __int64 UpdateThirdPerson(unsigned char arg /* src: GUESS (low) */); // sub_1408fb5a0
    SKD_METHOD PlayerCamera* DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */);       // sub_1408fc670
    SKD_METHOD long long PushState(unsigned stateIndex /* src: GUESS (medium) */);       // sub_1408fc920
    SKD_METHOD bool QFreeRotationMode();                // sub_1408f8ff0
    SKD_METHOD long long ModFreeRotation(float* delta /* src: GUESS (medium) */); // sub_1408f9070
    SKD_METHOD long long GetMountAwareCameraState(Actor* a2); // sub_1408f9100
    SKD_METHOD unsigned long long StopIronSightsMode();           // sub_1408f94c0
    SKD_METHOD char StopTweenMenuModeForced();          // sub_1408f9a50
    SKD_METHOD unsigned long long GetCameraPosition(float* focusPos /* src: GUESS (high) */, unsigned long long unusedParam3 /* src: GUESS (low) */, unsigned long long unusedParam4 /* src: GUESS (low) */); // sub_1408f89b0
    SKD_METHOD void GetCameraPosition(unsigned* out /* src: GUESS (high) */); // sub_1408f8c10
    SKD_METHOD void UpdateCameraHeading();              // sub_1408f8ca0
    SKD_METHOD void ResetToFirstPersonState();          // sub_1408f8d80
    SKD_METHOD NiAVObject* InitFirstPersonState(BSFadeNode* node /* src: GUESS (low) */); // sub_1408f8e30
    SKD_METHOD char TryEnterGatedState();               // sub_1408f8ed0
    SKD_METHOD NiAVObject* Init3rdPersonCamera3D(BSFadeNode* arg /* src: GUESS (low) */); // sub_1408f8fa0
    SKD_METHOD void StartVATSMode();                    // sub_1408f9190
    SKD_METHOD void StopVATSMode();                     // sub_1408f9290
    SKD_METHOD unsigned EnsureRigidBody();              // sub_1408fad00
    SKD_METHOD int UpdateCameraRigidBodyPos();          // sub_1408fb0c0
    SKD_METHOD void SetCameraTarget(TESObjectREFR* ref /* src: GUESS (medium) */); // sub_1408fb250
    SKD_METHOD void UpdateTargetLooking();              // sub_1408fb2e0
    SKD_METHOD void SetZeroOutPitch(char flag /* src: GUESS (medium) */);    // sub_1408fb6c0
    SKD_METHOD void RestoreCollidedActorFade();         // sub_1408fb750
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream); // sub_1408fbbf0
    SKD_METHOD void Revert(BGSLoadGameBuffer* loadBuffer /* src: GUESS (medium) */);     // sub_1408fbf00
    SKD_METHOD char StartAutoVanityMode();              // sub_1408fc170
    SKD_METHOD TESCameraState* GetAutoVanityState();    // sub_1408fc1c0
    SKD_METHOD TESCameraState* PopState();              // sub_1408fc8a0
    SKD_METHOD void ForceVATSMode();                    // sub_1408f9250
    SKD_METHOD bool IsReferenceStateActive();           // sub_1408fc810
    SKD_METHOD void StartFurnitureMode(TESFurniture* source /* src: GUESS (medium) */);         // sub_1408f95b0
    SKD_METHOD void StopFurnitureMode(bool force /* src: GUESS (high) */);    // sub_1408f9710
    SKD_METHOD long long StartTweenMenuMode();          // sub_1408f9910
    SKD_METHOD char StopTweenMenuMode();                // sub_1408f9a00
    SKD_METHOD void StartHorseMode(TESObjectREFR** targetRefPtr /* src: GUESS (low) */); // sub_1408f9aa0
    SKD_METHOD void StopAnimatedMode();                 // sub_1408fa160
    SKD_METHOD void RefreshCameraState_1408fa270();     // sub_1408fa270
    SKD_METHOD float* ApplyCameraShake(float* out /* src: GUESS (high) */, float* rot /* src: GUESS (high) */); // sub_1408fa2b0
    SKD_METHOD void* InitCameraCaster(int initValue /* src: GUESS (low) */); // sub_1408fa4a0
    SKD_METHOD void StopBleedoutMode(unsigned char flag /* src: GUESS (medium) */);    // sub_1408f9eb0
    SKD_METHOD void Clear1stPersonCamera3D();           // sub_1408f8e70
    SKD_METHOD void StartIronSightsMode();              // sub_1408f9450
    SKD_METHOD void StartAnimatedMode(void* const* boneName /* src: GUESS (low) */, bool instantMode /* src: GUESS (low) */); // sub_1408f9fd0
    SKD_METHOD float GetAdjusted1stPersonFOV();         // sub_1408fb1e0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf);   // sub_1408fb7d0
    SKD_METHOD void* GetTargetPosition(void* out__p);   // sub_1408fc120
    SKD_METHOD void SetSittingRotation(float b);        // sub_1408f8eb0
};

static_assert(sizeof(PlayerCamera) == 0x168, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, rotationInput) == 0x08, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, translationInput) == 0x10, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, zoomInput) == 0x1C, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, cameraRoot) == 0x20, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, currentState) == 0x28, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, enabled) == 0x30, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, pad31) == 0x31, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, pad32) == 0x32, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, pad34) == 0x34, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, __vftable_BSTSingletonSDM_) == 0x38, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, pad039) == 0x39, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, pad03A) == 0x3A, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, cameraTarget) == 0x3C, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, tempReturnStates) == 0x40, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, tempReturnStatesSize) == 0xB0, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, cameraCaster) == 0x120, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, rigidBody) == 0x128, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, objectFadeHandle) == 0x130, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, lock) == 0x134, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, worldFOV) == 0x13C, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, firstPersonFOV) == 0x140, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, pos) == 0x144, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, idleTimer) == 0x150, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, yaw) == 0x154, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, originalPitchToZero) == 0x158, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, originalPitch) == 0x15C, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, allowAutoVanityMode) == 0x160, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, bowZoomedIn) == 0x161, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, isWeapSheathed) == 0x162, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, isProcessed) == 0x163, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, zeroOutPitch) == 0x164, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, isStatePopPending) == 0x165, "PlayerCamera layout");
static_assert(offsetof(PlayerCamera, pad166) == 0x166, "PlayerCamera layout");
