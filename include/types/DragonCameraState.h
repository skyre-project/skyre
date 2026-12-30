// DragonCameraState -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/game/misc/DragonCameraState/DragonCameraState.cpp;
// keep it in step with the class file.
// REAL BASES: ThirdPersonState at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at ThirdPersonState=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/ThirdPersonState.h"

struct NiAVObject;
struct NiNode;
struct TESCamera;
struct DragonCameraState;

struct PlayerCamera;  // classhdr: method type
struct Opaque_14055c690_param3;  // classhdr: method type
struct Opaque_14055c7f0_extra;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct DragonCameraState_vtbl {
    /* 000 */ void* (*__vecDelDtor)(DragonCameraState* self, unsigned int flags);
    /* 001 */ void (*Begin)(DragonCameraState* self);
    /* 002 */ void (*End)(DragonCameraState* self);
    /* 003 */ void (*Update)(DragonCameraState* self, void* nextState);
    /* 004 */ void (*GetRotation)(DragonCameraState* self, void* rotation);
    /* 005 */ void (*GetTranslation)(DragonCameraState* self, void* translation);
    /* 006 */ void (*SaveGame)(DragonCameraState* self, void* buf);
    /* 007 */ void (*LoadGame)(DragonCameraState* self, void* buf);
    /* 008 */ void (*Revert)(DragonCameraState* self, void* buf);
    /* 009 */ void (*SetCameraHandle)(DragonCameraState* self, void* handle);
    /* 00A */ void* Init;  // src: FO4_PDB
    /* 00B */ void (*ProcessWeaponDrawnChange)(DragonCameraState* self, bool drawn);
    /* 00C */ bool (*GetFreeRotationMode)(DragonCameraState* self);
    /* 00D */ void (*SetFreeRotationMode)(DragonCameraState* self, bool weaponSheathed);
    /* 00E */ void (*UpdateRotation)(DragonCameraState* self);
    /* 00F */ void (*HandleLookInput)(DragonCameraState* self, void* input);
};
static_assert(sizeof(DragonCameraState_vtbl) == 0x80, "DragonCameraState vtable");

struct DragonCameraState : public ThirdPersonState {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~DragonCameraState();                // slot 000
    virtual SKD_METHOD void Begin() override;           // slot 001  sub_14055c740
    virtual SKD_METHOD void End() override;             // slot 002  sub_14055c770
    virtual SKD_METHOD void SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) override; // slot 006  sub_14055c8a0
    virtual void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */) override; // slot 007  retail: sub_14055c980
    virtual SKD_METHOD void Revert(BGSLoadGameBuffer* buf) override; // slot 008  sub_14055cab0
    virtual void SetCameraHandle(void* handle) override; // slot 009  retail: sub_14055cbb0
    virtual unsigned long long Init() override;         // slot 00A  retail: sub_14055cbc0
    virtual SKD_METHOD void ProcessWeaponDrawnChange(bool weaponDrawn /* src: GUESS (medium) */) override; // slot 00B  sub_14055cb50
    virtual bool GetFreeRotationMode() override;        // slot 00C  retail: sub_14055c7a0
    virtual __int64 SetFreeRotationMode(char enableFree /* src: GUESS (medium) */) override; // slot 00D  retail: sub_14055c7e0
    virtual long long UpdateRotation() override;        // slot 00E  retail: sub_14055cdf0
    virtual SKD_METHOD long long HandleLookInput(const clib::NiPoint2* input /* src: GUESS (medium) */) override; // slot 00F  sub_14055cc60

    // flat union member was: const DragonCameraState_vtbl* vtbl;           // classhdr: vtable access

    uint32_t dragonHandle;                    // E8  ObjectRefHandle
    float prevDragonYaw;                      // EC  // src: GUESS (confidence: high) (stored each update and compared with the dragon yaw on the next one)
    uint8_t isFreeYawClamped;                 // F0  std::uint8_t  // src: GUESS (confidence: high) (set when the free look yaw hits its limit, cleared otherwise and in End)
    unsigned char _pad_F1[0x3];
    uint32_t blendProgress;                   // F4  std::uint32_t  // src: GUESS (confidence: high) (0 to 1 factor advanced by time over the dolly time)
    bool lockedOnTarget;                      // F8
    uint8_t padF9[3];                         // F9  std::uint8_t [3]
    float blendStartYaw;                      // FC  // src: GUESS (confidence: high) (yaw interpolated from, copied from the target yaw when the lock changes)
    float blendStartPitch;                    // 100  // src: GUESS (confidence: high) (pitch interpolated from toward the target pitch)
    float unk104;                             // 104
    float targetPitch;                        // 108  // src: GUESS (confidence: high) (computed pitch the camera rotation blends toward)
    uint32_t targetLockHandle;                // 10C  ObjectRefHandle

    // ---- class methods (classhdr.py) ----
    SKD_METHOD DragonCameraState* Construct(PlayerCamera* playerCamera /* src: GUESS (low) */, Opaque_14055c690_param3* param3 /* src: GUESS (low) */);           // sub_14055c690
    SKD_METHOD void* ProcessButton(float* hitInfo /* src: GUESS (low) */, Opaque_14055c7f0_extra* extra /* src: GUESS (low) */);       // sub_14055c7f0
    SKD_METHOD int LoadGame_14055c980(BGSLoadGameBuffer* buf /* src: GUESS (high) */); // sub_14055c980
    SKD_METHOD void UpdateRotation_14055cdf0();         // sub_14055cdf0
    SKD_METHOD DragonCameraState* DeletingDtor(unsigned flags /* src: GUESS (medium) */);       // sub_14055d460
    SKD_METHOD void Init_14055cbc0();                   // sub_14055cbc0
};

static_assert(sizeof(DragonCameraState) == 0x110, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, _refCount) == 0x08, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, pad0C) == 0x0C, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, camera) == 0x10, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, id) == 0x18, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, pad1C) == 0x1C, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, __vftable_PlayerInputHandler_) == 0x20, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, inputEventHandlingEnabled) == 0x28, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, pad09) == 0x29, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, pad0A) == 0x2A, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, pad0C_2C) == 0x2C, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, thirdPersonCameraObj) == 0x30, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, thirdPersonFOVControl) == 0x38, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, translation) == 0x40, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, rotation) == 0x4C, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, posOffsetExpected) == 0x5C, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, posOffsetActual) == 0x68, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, targetZoomOffset) == 0x74, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, currentZoomOffset) == 0x78, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, targetYaw) == 0x7C, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, currentYaw) == 0x80, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, savedZoomOffset) == 0x84, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, pitchZoomOffset) == 0x88, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, zoomTravel) == 0x8C, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, collisionPos) == 0x90, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, collisionPosValid) == 0x9C, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, animatedBoneNode) == 0xA0, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, animatedBoneName) == 0xA8, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, animationRotation) == 0xB0, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, animationTranslationX) == 0xC0, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, animationTranslationZ) == 0xC8, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, animationBlend) == 0xCC, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, animationBlendRate) == 0xD0, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, freeRotation) == 0xD4, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, freeRotationEnabled) == 0xDC, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, stateNotActive) == 0xDD, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, show3rdPersonModel) == 0xDE, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, preserveRotation) == 0xDF, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, toggleAnimCam) == 0xE0, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, applyOffsets) == 0xE1, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, unkE2) == 0xE2, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, unkE4) == 0xE4, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, dragonHandle) == 0xE8, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, prevDragonYaw) == 0xEC, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, isFreeYawClamped) == 0xF0, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, blendProgress) == 0xF4, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, lockedOnTarget) == 0xF8, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, padF9) == 0xF9, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, blendStartYaw) == 0xFC, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, blendStartPitch) == 0x100, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, unk104) == 0x104, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, targetPitch) == 0x108, "DragonCameraState layout");
static_assert(offsetof(DragonCameraState, targetLockHandle) == 0x10C, "DragonCameraState layout");
